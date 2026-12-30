// FUN_0c20bd2c @ 0xc20bd2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20bd2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r10;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  int iStack00000000;
  
  iStack00000000 = param_2;
  iVar1 = FUN_0c1d0e88();
  if ((0xfffffff4 < unaff_r5) && (iVar4 = *unaff_r8, *unaff_r8 = iVar4 + -1, iVar4 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(*(int *)(unaff_r7 + 0x1c) + 0x10),*(int *)(unaff_r7 + 0x1c),
                 *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
  }
  if (iVar1 == 0) {
    iVar4 = *(int *)(unaff_r7 + 0x1c);
    **(int **)(iVar4 + 0x24) = **(int **)(iVar4 + 0x24) + 1;
    uVar9 = FUN_0c1f02fc(iVar4);
    iVar1 = (int)((ulonglong)uVar9 >> 0x20);
    *(int *)(unaff_r7 + 0xc) = (int)uVar9;
    *(int *)(unaff_r7 + 8) = iVar1;
    if (iVar1 != 6) {
      iStack00000000 = 0x72;
      iVar1 = FUN_0c1c8f68(iVar4,iVar1,*(undefined4 *)(unaff_r7 + 0x14),
                           *(undefined4 *)(unaff_r7 + 0x10));
      if (-1 < iVar1) {
        if (*(int *)(unaff_r4 + 0x10) == -0x7e) {
          *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x28;
          *(undefined4 *)(unaff_r7 + 4) = unaff_r10;
          iVar1 = 0;
          do {
            piVar7 = *(int **)(unaff_r4 + 0x20);
            uVar6 = *(uint *)(unaff_r4 + 0x24);
            puVar8 = *(undefined4 **)(unaff_r7 + 0x18);
            uVar2 = *(undefined4 *)(unaff_r4 + 0x14);
            uVar3 = *(undefined4 *)(unaff_r4 + 0x18);
            uVar5 = *(undefined4 *)(unaff_r4 + 0x1c);
            *puVar8 = *(undefined4 *)(unaff_r4 + 0x10);
            puVar8[1] = uVar2;
            puVar8[2] = uVar3;
            puVar8[3] = uVar5;
            uVar2 = *(undefined4 *)(unaff_r4 + 0x24);
            uVar3 = *(undefined4 *)(unaff_r4 + 0x28);
            uVar5 = *(undefined4 *)(unaff_r4 + 0x2c);
            iVar4 = *(int *)(unaff_r4 + 0x18);
            puVar8[4] = *(undefined4 *)(unaff_r4 + 0x20);
            puVar8[5] = uVar2;
            puVar8[6] = uVar3;
            puVar8[7] = uVar5;
            *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
            if (0xfffffff4 < uVar6) {
              *piVar7 = *piVar7 + 1;
            }
            iStack00000000 = iVar1;
            iVar4 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),uVar2,
                                 *(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8));
            if (iVar4 < 0) {
              return 0xffffffff;
            }
            iStack00000000 = unaff_r7 + 0x20;
            uVar9 = FUN_0c204de4();
            if ((int)uVar9 != 0) {
              *(undefined8 *)(unaff_r7 + 0x38) = 0x300000000;
            }
            iStack00000000 = iVar1;
            uVar9 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),(int)((ulonglong)uVar9 >> 0x20),
                                 *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
            if ((int)uVar9 < 0) {
              return 0xffffffff;
            }
            if (*(int *)(unaff_r4 + 0x28) == 0x60) {
              uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
              piVar7 = *(int **)(unaff_r7 + 4);
              FUN_0c1db8e4(uVar2,(int)((ulonglong)uVar9 >> 0x20),*(undefined4 *)(unaff_r7 + 0xc),
                           *(undefined4 *)(unaff_r7 + 8));
              FUN_0c1db8e4(uVar2,extraout_r1,*(undefined4 *)(unaff_r7 + 0x14),
                           *(undefined4 *)(unaff_r7 + 0x10));
              *piVar7 = iVar1 + 1;
              uVar2 = FUN_0c20305c();
              return uVar2;
            }
            iVar4 = FUN_0c20305c();
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar4 = FUN_0c20b77c();
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            if (*(int *)(unaff_r4 + 0x10) != 0x7d) {
              uVar2 = FUN_0c202220();
              return uVar2;
            }
            FUN_0c1b952c();
            *(undefined4 *)(unaff_r4 + 0x30) = 0;
            *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r4 + 0x14);
            iVar4 = FGh();
            if (iVar4 != 0) {
              return 0xffffffff;
            }
            iVar1 = iVar1 + 1;
          } while (*(int *)(unaff_r4 + 0x10) == -0x7e);
        }
        uVar2 = FUN_0c202220();
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}


