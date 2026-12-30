// FUN_0c377000 @ 0xc377000  (thumb)

void FUN_0c377000(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  uint *puStack_38;
  uint *puStack_34;
  uint *puStack_30;
  
  puStack_38 = (uint *)0x0;
  puStack_34 = (uint *)0x0;
  puStack_30 = (uint *)0x0;
  puVar1 = (uint *)FUN_0c689664(0xc);
  puVar10 = puVar1 + 3;
  puVar8 = puVar1;
  if (puVar1 == (uint *)0x0) {
LAB_0c37703a:
    puVar9 = puStack_38;
    puVar13 = puStack_34;
    if (puStack_34 == puStack_38) goto LAB_0c377132;
LAB_0c377048:
    do {
      puVar11 = puStack_30;
      puVar9 = puStack_38;
      puVar12 = puVar13 + -3;
      uVar5 = *puVar12;
      uVar6 = puVar13[-2];
      uVar7 = puVar13[-1];
      puVar13[-3] = 0;
      puVar8[-3] = uVar5;
      puVar8[-2] = uVar6;
      puVar8[-1] = uVar7;
      puVar13[-2] = 0;
      puVar13[-1] = 0;
      puVar8 = puVar8 + -3;
      puVar13 = puVar12;
    } while (puStack_38 != puVar12);
    iVar3 = -0xc - (int)puStack_38;
    bVar15 = puStack_38 == puStack_34;
    puVar8 = puStack_34;
    puStack_38 = puVar1 + ((((uint)((int)puStack_34 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                          -3;
    puVar1 = puVar1 + ((((uint)((int)puStack_34 + iVar3) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    puStack_34 = puVar10;
    if (bVar15) goto LAB_0c377132;
    do {
      while (puStack_30 = puVar10, puVar1 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
        puVar8 = puVar1;
        puVar10 = puStack_30;
        if (puVar1 == puVar9) goto LAB_0c3770a2;
      }
      FUN_0c688864(puVar8[-1],*puVar1 & 0xfffffffe);
      puVar8 = puVar1;
      puVar10 = puStack_30;
    } while (puVar1 != puVar9);
  }
  else {
    if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) {
      uVar5 = param_2[1];
      uVar6 = param_2[2];
      *puVar1 = *param_2;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      goto LAB_0c37703a;
    }
    uVar5 = param_2[1];
    uVar6 = param_2[2];
    if (uVar5 < 0xb) {
      pbVar2 = (byte *)((int)puVar1 + 1);
      *(byte *)puVar1 = (byte)(uVar5 << 1);
    }
    else {
      if (0xffffffef < uVar5) {
        uVar14 = 0xc37715d;
        uVar16 = heapcheck();
        iVar3 = (int)uVar16;
        if (*(char *)((int)((ulonglong)uVar16 >> 0x20) + 0xa0) == '\0') {
          puStack_48 = param_2;
          puStack_44 = puVar1;
          puStack_40 = (undefined1 *)&puStack_38;
          uStack_3c = uVar14;
          if (*(int *)(iVar3 + 0x3c) != 0) {
            puStack_40 = (undefined1 *)&puStack_38;
            state_off(iVar3,*(int *)(iVar3 + 0x3c),&stack0x00000274);
            hh_mode_state(iVar3,*(undefined4 *)(iVar3 + 0x3c));
            *(undefined4 *)(iVar3 + 0x3c) = 0;
          }
          FUN_0c130d20(7,0x2cb72eb8,0x2cb72c78,*(undefined4 *)(iVar3 + 0x34));
          if ((*(int *)(iVar3 + 0x34) << 0x1e < 0) && (cRam2010a1e4 != '\0')) {
            *(undefined4 *)(iVar3 + 0x34) = 0;
            uStack_54 = 0;
            uStack_50 = 0;
            uStack_4c = 0;
            iVar4 = FUN_0c376e00(iVar3,&uStack_54);
            if (iVar4 < 0) {
              FUN_0c130d20(3,0x2cb72ed4,0x2cb72c78);
            }
            else {
              if (cRam2010a704 != '\0') {
                FUN_0c130d20(6,0x2cb72ee8,0x2cb72c78);
                FUN_0c377000(iVar3,&uStack_54);
              }
              if (*(char *)(iVar3 + 0x39) == '\x01') {
                *(undefined1 *)(iVar3 + 0x39) = 0;
              }
            }
            if ((int)(uStack_54 << 0x1f) < 0) {
              FUN_0c688864(uStack_4c,uStack_54 & 0xfffffffe);
            }
          }
        }
        return;
      }
      uVar7 = uVar5 + 0x10 & 0xfffffff0;
      pbVar2 = (byte *)FUN_0c689664(uVar7);
      *puVar1 = uVar7 | 1;
      puVar1[1] = uVar5;
      puVar1[2] = (uint)pbVar2;
    }
    func_0x0c4c7d80(pbVar2,uVar6,uVar5 + 1);
    puVar9 = puStack_38;
    puVar13 = puStack_34;
    if (puStack_34 != puStack_38) goto LAB_0c377048;
LAB_0c377132:
    puStack_38 = puVar1;
    puVar11 = puStack_30;
    puStack_34 = puVar10;
    puStack_30 = puVar10;
    if (puVar9 == (uint *)0x0) goto LAB_0c3770ac;
  }
LAB_0c3770a2:
  FUN_0c688864(puVar9,(int)puVar11 - (int)puVar9);
LAB_0c3770ac:
  FUN_0c37094c(param_1,&puStack_38);
  puVar10 = puStack_38;
  puVar8 = puStack_34;
  puVar1 = puStack_34;
  if (puStack_38 != (uint *)0x0) {
    while (puVar10 != puVar8) {
      while (puVar9 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
        puVar1 = puStack_38;
        puVar8 = puVar9;
        if (puVar10 == puVar9) goto LAB_0c3770cc;
      }
      FUN_0c688864(puVar8[-1],*puVar9 & 0xfffffffe);
      puVar8 = puVar9;
      puVar1 = puStack_38;
    }
LAB_0c3770cc:
    puStack_34 = puVar10;
    FUN_0c688864(puVar1,(int)puStack_30 - (int)puVar1);
  }
  return;
}


