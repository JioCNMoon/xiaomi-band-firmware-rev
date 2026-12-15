// FUN_0c282708 @ 0xc282708  (thumb)

undefined4 FUN_0c282708(byte *param_1,uint param_2,undefined1 *param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  
  if (param_2 == 0) {
    *param_5 = 0;
LAB_0ca71460:
    uVar7 = 0;
  }
  else {
    uVar13 = ((uint)((ulonglong)param_2 * 0xaaaaaaab >> 0x20) & 0xfffffffe) + param_2 / 3;
    iVar8 = param_2 - uVar13;
    if (iVar8 != 0) {
      iVar8 = 1;
    }
    uVar9 = iVar8 + param_2 / 3;
    if (uVar9 < 0x40000000) {
      uVar9 = uVar9 * 4 + 1;
      if ((uVar9 <= param_4) && (param_3 != (undefined1 *)0x0)) {
        if (param_2 < 3) {
          uVar9 = 1;
          puVar11 = param_3;
LAB_0ca7146e:
          cVar12 = (*param_1 & 3) * '\x10';
          bVar1 = *param_1 >> 2;
          if (uVar9 < param_2) {
            bVar2 = param_1[1];
            uVar5 = FUN_0ca78e10(bVar1);
            *puVar11 = uVar5;
            uVar5 = FUN_0ca78e10(cVar12 + (bVar2 >> 4));
            puVar11[1] = uVar5;
            uVar5 = FUN_0ca78e10((bVar2 & 0xf) << 2);
          }
          else {
            uVar5 = FUN_0ca78e10(bVar1);
            *puVar11 = uVar5;
            uVar6 = FUN_0ca78e10(cVar12);
            uVar5 = 0x3d;
            puVar11[1] = uVar6;
          }
          puVar11[2] = uVar5;
          puVar10 = puVar11 + 4;
          puVar11[3] = 0x3d;
        }
        else {
          pbVar4 = param_1 + 3;
          uVar14 = 0;
          puVar11 = param_3;
          do {
            uVar9 = uVar14;
            param_1 = pbVar4;
            puVar10 = puVar11 + 4;
            bVar1 = param_1[-3];
            bVar2 = param_1[-2];
            bVar3 = param_1[-1];
            uVar5 = FUN_0ca78e10(bVar1 >> 2);
            *puVar11 = uVar5;
            uVar5 = FUN_0ca78e10((bVar1 & 3) * '\x10' + (bVar2 >> 4));
            puVar11[1] = uVar5;
            uVar5 = FUN_0ca78e10((bVar2 & 0xf) * '\x04' + (bVar3 >> 6));
            puVar11[2] = uVar5;
            uVar5 = FUN_0ca78e10(bVar3 & 0x3f);
            uVar14 = uVar9 + 3;
            puVar11[3] = uVar5;
            pbVar4 = param_1 + 3;
            puVar11 = puVar10;
          } while (uVar14 < uVar13);
          if (uVar14 < param_2) {
            uVar9 = uVar9 + 4;
            goto LAB_0ca7146e;
          }
        }
        *param_5 = (int)puVar10 - (int)param_3;
        *puVar10 = 0;
        goto LAB_0ca71460;
      }
    }
    else {
      uVar9 = 0xffffffff;
    }
    uVar7 = 0xffffffd6;
    *param_5 = uVar9;
  }
  return uVar7;
}


