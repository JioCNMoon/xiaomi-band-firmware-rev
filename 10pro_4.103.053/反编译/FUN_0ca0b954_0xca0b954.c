// FUN_0ca0b954 @ 0xca0b954  (thumb)

uint FUN_0ca0b954(int *param_1,int param_2,uint param_3,int *param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  undefined8 uVar13;
  int aiStack_2c [2];
  
  *param_4 = 0;
  uVar4 = FUN_0ca078a0(param_1,aiStack_2c);
  if ((uVar4 == 0) && (uVar4 = (uint)*(byte *)((int)param_1 + 0x31), uVar4 == 0)) {
    bVar1 = *(byte *)(param_1 + 0xc);
    if ((bVar1 & 1) == 0) {
      uVar4 = 7;
    }
    else {
      uVar9 = param_1[0xe];
      iVar11 = param_1[0xf];
      uVar7 = param_1[4] - uVar9;
      uVar6 = (uint)((uint)param_1[4] < uVar9);
      if (param_1[5] - iVar11 == uVar6 && (uint)(param_3 <= uVar7) <= (param_1[5] - iVar11) - uVar6)
      {
        param_3 = uVar7;
      }
      for (; param_3 != 0; param_3 = param_3 - uVar7) {
        uVar7 = (uint)*(ushort *)(aiStack_2c[0] + 0xc);
        iVar8 = 0;
        uVar6 = uVar7;
        uVar5 = FUN_0ca9dd58(uVar9,iVar11);
        if (iVar8 == 0 && uVar6 == 0) {
          uVar5 = *(ushort *)(aiStack_2c[0] + 10) - 1 & uVar5;
          if (uVar5 == 0) {
            if (uVar9 == 0 && iVar11 == 0) {
              uVar6 = param_1[2];
            }
            else {
              iVar8 = param_1[0x17];
              if (iVar8 == 0) {
                uVar6 = FUN_0ca07d14(param_1,param_1[0x10]);
              }
              else {
                iVar10 = *param_1;
                uVar13 = FUN_0ca9dd58(uVar9,iVar11,*(undefined2 *)(iVar10 + 0xc));
                uVar6 = FUN_0ca9dd58((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),
                                     *(undefined2 *)(iVar10 + 10),0);
                uVar9 = *(uint *)(iVar8 + 4);
                puVar12 = (uint *)(iVar8 + 4);
                while( true ) {
                  if (uVar9 == 0) goto LAB_0ca0bab8;
                  if (uVar6 < uVar9) break;
                  uVar6 = uVar6 - uVar9;
                  puVar12 = puVar12 + 2;
                  uVar9 = *puVar12;
                }
                uVar6 = uVar6 + puVar12[1];
              }
            }
            if (uVar6 < 2) goto LAB_0ca0bab8;
            if (uVar6 == 0xffffffff) goto LAB_0ca0bb4a;
            param_1[0x10] = uVar6;
            uVar6 = uVar6 - 2;
            if (*(int *)(aiStack_2c[0] + 0x20) - 2U <= uVar6) goto LAB_0ca0bab8;
          }
          else {
            uVar6 = param_1[0x10] - 2;
            if (*(int *)(aiStack_2c[0] + 0x20) - 2U <= uVar6) goto LAB_0ca0bab8;
          }
          uVar9 = (uint)*(ushort *)(aiStack_2c[0] + 10);
          lVar2 = (ulonglong)uVar6 * (ulonglong)uVar9 + *(longlong *)(aiStack_2c[0] + 0x40);
          if (lVar2 == 0) {
LAB_0ca0bab8:
            *(undefined1 *)((int)param_1 + 0x31) = 2;
            return 2;
          }
          lVar2 = lVar2 + (ulonglong)uVar5;
          uVar6 = (uint)lVar2;
          iVar11 = (int)((ulonglong)lVar2 >> 0x20);
          if (param_3 < *(ushort *)(aiStack_2c[0] + 0xc)) {
            if (lVar2 != *(longlong *)(param_1 + 0x12)) {
              uVar3 = *(undefined1 *)(aiStack_2c[0] + 1);
              if ((char)param_1[0xc] < '\0') {
                iVar8 = FUN_0ca076d0(uVar3,param_1 + 0x18,(int)*(longlong *)(param_1 + 0x12),
                                     param_1[0x13],1);
                if (iVar8 != 0) goto LAB_0ca0bb4a;
                *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) & 0x7f;
                uVar3 = *(undefined1 *)(aiStack_2c[0] + 1);
              }
              iVar11 = FUN_0ca07658(uVar3,param_1 + 0x18,uVar6,iVar11,1);
              if (iVar11 != 0) goto LAB_0ca0bb4a;
            }
            *(longlong *)(param_1 + 0x12) = lVar2;
            uVar9 = param_1[0xe];
            uVar7 = (uint)*(ushort *)(aiStack_2c[0] + 0xc);
            uVar6 = uVar7;
            FUN_0ca9dd58(uVar9,param_1[0xf],uVar7,0);
            goto LAB_0ca0b9d0;
          }
          uVar7 = param_3 / *(ushort *)(aiStack_2c[0] + 0xc);
          if (uVar9 < uVar5 + uVar7) {
            uVar7 = uVar9 - uVar5;
          }
          iVar8 = FUN_0ca07658(*(undefined1 *)(aiStack_2c[0] + 1),param_2,uVar6,iVar11,uVar7);
          if (iVar8 != 0) {
LAB_0ca0bb4a:
            *(undefined1 *)((int)param_1 + 0x31) = 1;
            return bVar1 & 1;
          }
          if (((char)param_1[0xc] < '\0') &&
             (uVar9 = param_1[0x12] - uVar6, uVar6 = (uint)((uint)param_1[0x12] < uVar6),
             param_1[0x13] - iVar11 == uVar6 &&
             (uint)(uVar7 <= uVar9) <= (param_1[0x13] - iVar11) - uVar6)) {
            func_0x0cbbb388(uVar9 * *(ushort *)(aiStack_2c[0] + 0xc) + param_2,param_1 + 0x18);
          }
          uVar7 = uVar7 * *(ushort *)(aiStack_2c[0] + 0xc);
        }
        else {
LAB_0ca0b9d0:
          uVar7 = uVar7 - (uVar9 - uVar7 * (uVar9 / uVar7));
          if (param_3 <= uVar7) {
            uVar7 = param_3;
          }
          func_0x0cbbb388(param_2,(int)param_1 + uVar6 + 0x60,uVar7);
        }
        param_2 = param_2 + uVar7;
        *param_4 = *param_4 + uVar7;
        uVar9 = uVar7 + param_1[0xe];
        iVar11 = param_1[0xf] + (uint)CARRY4(uVar7,param_1[0xe]);
        param_1[0xe] = uVar9;
        param_1[0xf] = iVar11;
      }
    }
  }
  return uVar4;
}


