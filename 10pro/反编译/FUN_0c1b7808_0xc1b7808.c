// FUN_0c1b7808 @ 0xc1b7808  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1b7808(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  undefined1 *puStack_70;
  undefined1 auStack_68 [68];
  undefined1 *puVar12;
  
  puVar8 = (undefined4 *)param_2[4];
  FUN_0c130d20(6,0x2cb3a420,param_2,*param_2);
  if (puVar8 != (undefined4 *)0x0) {
    FUN_0c130d20(6,0x2cb3a508,*puVar8,*(undefined1 *)(*(byte *)(puVar8 + 4) + 0x2cb3cd68),
                 puVar8[0xb]);
    uVar4 = FUN_0c1b4970(param_1,auStack_68,
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_2 + 6) * 0x18 + 4
                          ));
    FUN_0c130d20(6,0x2cb3a514,uVar4);
    if ((*(byte *)((int)param_2 + 5) & 0xc) == 0xc) {
      FUN_0c130d20(6,0x2cb3a588);
      uVar4 = extraout_r1_03;
      if (param_2[10] != 0) goto LAB_0c1b7a34;
      FUN_0c130d20(6,0x2cb3a52c);
    }
    goto LAB_0c1b7874;
  }
  FUN_0c130d20(6,0x2cb3a520,0x2cbc09d8);
  uVar4 = FUN_0c1b4970(param_1,auStack_68,
                       *(undefined4 *)
                        (*(int *)(param_1 + 0x44) + (uint)*(ushort *)((int)param_2 + 6) * 0x18 + 4))
  ;
  FUN_0c130d20(6,0x2cb3a514,uVar4);
  if ((*(byte *)((int)param_2 + 5) & 0xc) == 0xc) {
    FUN_0c130d20(6,0x2cb3a588);
    uVar4 = extraout_r1_02;
    if (param_2[10] != 0) {
LAB_0c1b7a34:
      uVar3 = _FUN_0c1b7b18;
      iVar5 = 0;
      do {
        uVar6 = (uint)*(ushort *)((int)param_2 + 6);
        if (uVar6 == 8) {
LAB_0c1b7a94:
          puVar7 = (undefined4 *)(param_2[9] + iVar5 * 8);
          FUN_0c1b75e8(param_1,uVar4,*puVar7,puVar7[1]);
          if ((uint)param_2[10] <= iVar5 + 1U) goto LAB_0c1b7aac;
        }
        else {
          if (uVar6 < 9) {
            if (uVar6 == 2) goto LAB_0c1b7a94;
          }
          else if (uVar6 - 0x15 < 9) {
            iVar13 = 1 << *(sbyte *)(uVar6 + 0x2cce9e6b);
            puVar10 = (undefined1 *)(param_2[9] + (iVar5 << *(sbyte *)(uVar6 + 0x2cce9e6b)));
            if (0 < iVar13) {
              puVar12 = puVar10;
              do {
                puVar11 = puVar12 + 1;
                FUN_0c130d20(6,uVar3,*puVar12);
                puVar12 = puVar11;
              } while (puVar11 != puVar10 + iVar13);
            }
          }
          if ((uint)param_2[10] <= iVar5 + 1U) goto LAB_0c1b7aac;
        }
        iVar5 = iVar5 + 1;
        FUN_0c130d20(6,0x2cc0f1cc);
        uVar4 = extraout_r1_04;
      } while( true );
    }
    FUN_0c130d20(6,0x2cb3a52c);
  }
  goto LAB_0c1b7900;
LAB_0c1b7aac:
  FUN_0c130d20(6,0x2cb3a52c);
  if (puVar8 != (undefined4 *)0x0) {
LAB_0c1b7874:
    puStack_70 = auStack_68;
    FUN_0c130d20(6,0x2cb3a51c);
    uVar6 = puVar8[8];
    puVar7 = puVar8 + 0xc;
    if (uVar6 != 0) {
      bVar2 = true;
      uVar9 = 0;
      do {
        iVar5 = puVar7[1];
        if (iVar5 != 0) {
          iVar13 = param_2[5];
          iVar16 = uVar9 * 8;
          puVar15 = (undefined4 *)(iVar13 + uVar9 * 8);
          if (!bVar2) {
            FUN_0c130d20(6,0x2cc0f1cc);
            iVar5 = puVar7[1];
          }
          uVar4 = FUN_0c1b4970(param_1,puStack_70,iVar5);
          FUN_0c130d20(6,0x2cb3a534,uVar4);
          uVar6 = ((uint)*(byte *)((int)puVar7 + 3) << 0x18) >> 0x1a & 0x30;
          if (uVar6 == 0x10) {
            FUN_0c130d20(6,0x2cb3a53c,*(undefined4 *)(iVar13 + iVar16),puVar15[1]);
            bVar2 = false;
            uVar6 = puVar8[8];
          }
          else if (uVar6 == 0x20) {
            FUN_0c130d20(6,0x2cb3a54c,*(undefined4 *)(iVar13 + iVar16));
            bVar2 = false;
            uVar6 = puVar8[8];
          }
          else if (uVar6 == 0x30) {
            FUN_0c130d20(6,0x2cb3a558,*(uint *)(iVar13 + iVar16) & 0xfffffffc,
                         *(uint *)(iVar13 + iVar16) & 3,puVar15[1]);
            bVar2 = false;
            uVar6 = puVar8[8];
          }
          else {
            FUN_0c1b75e8(param_1,extraout_r1,*puVar15,puVar15[1]);
            bVar2 = false;
            uVar6 = puVar8[8];
          }
        }
        uVar9 = uVar9 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar9 < uVar6);
    }
    FUN_0c130d20(6,0x2cb3a530);
  }
LAB_0c1b7900:
  uVar1 = *(ushort *)((int)param_2 + 6);
  if (uVar1 != 0x2d) {
    if (uVar1 < 0x2e) {
      if ((uVar1 != 0xd) && (uVar1 != 0x10)) goto LAB_0c1b7910;
    }
    else if (uVar1 != 0x31) goto LAB_0c1b7910;
  }
  iVar5 = param_2[8];
  if (*(int *)(iVar5 + 0x3c) != 0) {
    iVar13 = param_2[9];
    FUN_0c130d20(6,0x2cb3a56c);
    if (*(int *)(iVar5 + 0x3c) != 0) {
      uVar6 = 0;
      piVar14 = (int *)(iVar13 + -4);
      do {
        FUN_0c130d20(6,0x2cc124d0);
        piVar14 = piVar14 + 1;
        FUN_0c1b75e8(param_1,extraout_r1_00,*(undefined4 *)(*piVar14 + 0x18),
                     *(undefined4 *)(*piVar14 + 0x1c));
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(iVar5 + 0x3c));
    }
    if (param_2[10] != 0) {
      FUN_0c130d20(6,0x2cb3a578);
      FUN_0c1b75e8(param_1,extraout_r1_01,param_2[10],0xffffffff);
    }
  }
LAB_0c1b7910:
  FUN_0c130d20(6,0x2cb32300);
  return;
}


