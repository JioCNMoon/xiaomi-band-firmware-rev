// FUN_0c20bdec @ 0xc20bdec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20bdec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 in_r3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  while( true ) {
    *(undefined4 *)(unaff_r4 + 4) = in_r3;
    iVar1 = FGh();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (*(int *)(unaff_r4 + 0x10) != -0x7e) {
      uVar2 = FUN_0c202220();
      return uVar2;
    }
    piVar6 = *(int **)(unaff_r4 + 0x20);
    uVar5 = *(uint *)(unaff_r4 + 0x24);
    puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
    uVar2 = unaff_r8[1];
    uVar3 = unaff_r8[2];
    uVar4 = unaff_r8[3];
    *puVar7 = *unaff_r8;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    uVar2 = unaff_r8[5];
    uVar3 = unaff_r8[6];
    uVar4 = unaff_r8[7];
    iVar1 = *(int *)(unaff_r4 + 0x18);
    puVar7[4] = unaff_r8[4];
    puVar7[5] = uVar2;
    puVar7[6] = uVar3;
    puVar7[7] = uVar4;
    *(int *)(unaff_r7 + 0x20) = iVar1 + 1;
    if (0xfffffff4 < uVar5) {
      *piVar6 = *piVar6 + 1;
    }
    iVar1 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),uVar2,*(undefined4 *)(unaff_r7 + 0xc),
                         *(undefined4 *)(unaff_r7 + 8));
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    uVar8 = FUN_0c204de4();
    if ((int)uVar8 != 0) {
      *(undefined8 *)(unaff_r7 + 0x38) = unaff_d8;
    }
    uVar8 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),(int)((ulonglong)uVar8 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
    if ((int)uVar8 < 0) {
      return 0xffffffff;
    }
    if (*(int *)(unaff_r4 + 0x28) == 0x60) {
      uVar2 = *(undefined4 *)(unaff_r7 + 0x1c);
      piVar6 = *(int **)(unaff_r7 + 4);
      FUN_0c1db8e4(uVar2,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(unaff_r7 + 0xc),
                   *(undefined4 *)(unaff_r7 + 8));
      FUN_0c1db8e4(uVar2,extraout_r1,*(undefined4 *)(unaff_r7 + 0x14),
                   *(undefined4 *)(unaff_r7 + 0x10));
      *piVar6 = unaff_r6 + 2;
      uVar2 = FUN_0c20305c();
      return uVar2;
    }
    iVar1 = FUN_0c20305c();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c20b77c();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    if (*(int *)(unaff_r4 + 0x10) != 0x7d) break;
    FUN_0c1b952c();
    in_r3 = *(undefined4 *)(unaff_r4 + 0x14);
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
    unaff_r6 = unaff_r6 + 1;
  }
  uVar2 = FUN_0c202220();
  return uVar2;
}


