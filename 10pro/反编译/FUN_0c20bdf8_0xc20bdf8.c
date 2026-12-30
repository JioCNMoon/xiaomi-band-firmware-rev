// FUN_0c20bdf8 @ 0xc20bdf8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20bdf8(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  int in_r3;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  
  while( true ) {
    if (in_r3 != -0x7e) {
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    piVar6 = *(int **)(unaff_r4 + 0x20);
    uVar5 = *(uint *)(unaff_r4 + 0x24);
    puVar7 = *(undefined4 **)(unaff_r7 + 0x18);
    uVar1 = unaff_r8[1];
    uVar2 = unaff_r8[2];
    uVar3 = unaff_r8[3];
    *puVar7 = *unaff_r8;
    puVar7[1] = uVar1;
    puVar7[2] = uVar2;
    puVar7[3] = uVar3;
    uVar1 = unaff_r8[5];
    uVar2 = unaff_r8[6];
    uVar3 = unaff_r8[7];
    iVar4 = *(int *)(unaff_r4 + 0x18);
    puVar7[4] = unaff_r8[4];
    puVar7[5] = uVar1;
    puVar7[6] = uVar2;
    puVar7[7] = uVar3;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    if (0xfffffff4 < uVar5) {
      *piVar6 = *piVar6 + 1;
    }
    iVar4 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),uVar1,*(undefined4 *)(unaff_r7 + 0xc),
                         *(undefined4 *)(unaff_r7 + 8));
    if (iVar4 < 0) {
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
      uVar1 = *(undefined4 *)(unaff_r7 + 0x1c);
      piVar6 = *(int **)(unaff_r7 + 4);
      FUN_0c1db8e4(uVar1,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(unaff_r7 + 0xc),
                   *(undefined4 *)(unaff_r7 + 8));
      FUN_0c1db8e4(uVar1,extraout_r1,*(undefined4 *)(unaff_r7 + 0x14),
                   *(undefined4 *)(unaff_r7 + 0x10));
      *piVar6 = unaff_r6 + 2;
      uVar1 = FUN_0c20305c();
      return uVar1;
    }
    iVar4 = FUN_0c20305c();
    if (iVar4 != 0) break;
    iVar4 = FUN_0c20b77c();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    if (*(int *)(unaff_r4 + 0x10) != 0x7d) {
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    FUN_0c1b952c();
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
    *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r4 + 0x14);
    iVar4 = FGh();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    in_r3 = *(int *)(unaff_r4 + 0x10);
    unaff_r6 = unaff_r6 + 1;
  }
  return 0xffffffff;
}


