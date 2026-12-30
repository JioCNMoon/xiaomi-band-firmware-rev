// FUN_0c20be08 @ 0xc20be08  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c20be08(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int iVar4;
  uint unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int *piVar5;
  int *unaff_r11;
  undefined4 *puVar6;
  bool bVar7;
  undefined8 unaff_d8;
  undefined8 uVar8;
  uint uStack00000000;
  int iStack00000004;
  int *piStack00000008;
  uint uStack0000000c;
  undefined4 uStack00000010;
  
  while( true ) {
    puVar6 = *(undefined4 **)(unaff_r7 + 0x18);
    uVar1 = unaff_r8[1];
    uVar2 = unaff_r8[2];
    uVar3 = unaff_r8[3];
    *puVar6 = *unaff_r8;
    puVar6[1] = uVar1;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    uVar1 = unaff_r8[5];
    uVar2 = unaff_r8[6];
    uVar3 = unaff_r8[7];
    iVar4 = *(int *)(unaff_r4 + 0x18);
    puVar6[4] = unaff_r8[4];
    puVar6[5] = uVar1;
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
    *(int *)(unaff_r7 + 0x20) = iVar4 + 1;
    if (0xfffffff4 < unaff_r10) {
      *unaff_r11 = *unaff_r11 + 1;
    }
    uStack00000010 = 0x4004;
    uStack00000000 = unaff_r6;
    iStack00000004 = unaff_r9;
    piStack00000008 = unaff_r11;
    uStack0000000c = unaff_r10;
    iVar4 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),uVar1,*(undefined4 *)(unaff_r7 + 0xc),
                         *(undefined4 *)(unaff_r7 + 8));
    if (iVar4 < 0) {
      return 0xffffffff;
    }
    uStack00000000 = unaff_r7 + 0x20;
    uVar8 = FUN_0c204de4();
    if ((int)uVar8 == 0) {
      piStack00000008 = *(int **)(unaff_r7 + 0x38);
      uStack0000000c = *(undefined4 *)(unaff_r7 + 0x3c);
    }
    else {
      *(undefined8 *)(unaff_r7 + 0x38) = unaff_d8;
      piStack00000008 = (int *)0x0;
      uStack0000000c = 3;
    }
    uStack00000010 = 0x4004;
    uStack00000000 = unaff_r6;
    iStack00000004 = unaff_r9;
    uVar8 = FUN_0c1c9408(*(undefined4 *)(unaff_r7 + 0x1c),(int)((ulonglong)uVar8 >> 0x20),
                         *(undefined4 *)(unaff_r7 + 0x14),*(undefined4 *)(unaff_r7 + 0x10));
    if ((int)uVar8 < 0) {
      return 0xffffffff;
    }
    if (*(int *)(unaff_r4 + 0x28) == 0x60) {
      uVar1 = *(undefined4 *)(unaff_r7 + 0x1c);
      piVar5 = *(int **)(unaff_r7 + 4);
      FUN_0c1db8e4(uVar1,(int)((ulonglong)uVar8 >> 0x20),*(undefined4 *)(unaff_r7 + 0xc),
                   *(undefined4 *)(unaff_r7 + 8));
      FUN_0c1db8e4(uVar1,extraout_r1,*(undefined4 *)(unaff_r7 + 0x14),
                   *(undefined4 *)(unaff_r7 + 0x10));
      *piVar5 = unaff_r6 + 1;
      uVar1 = FUN_0c20305c();
      return uVar1;
    }
    iVar4 = FUN_0c20305c();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0c20b77c();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    if (*(int *)(unaff_r4 + 0x10) != 0x7d) break;
    FUN_0c1b952c();
    *(undefined4 *)(unaff_r4 + 0x30) = 0;
    *(undefined4 *)(unaff_r4 + 4) = *(undefined4 *)(unaff_r4 + 0x14);
    iVar4 = FGh();
    if (iVar4 != 0) {
      return 0xffffffff;
    }
    bVar7 = 0xfffffffe < unaff_r6;
    unaff_r6 = unaff_r6 + 1;
    unaff_r9 = unaff_r9 + (uint)bVar7;
    if (*(int *)(unaff_r4 + 0x10) != -0x7e) {
      uVar1 = FUN_0c202220();
      return uVar1;
    }
    unaff_r11 = *(int **)(unaff_r4 + 0x20);
    unaff_r10 = *(uint *)(unaff_r4 + 0x24);
  }
  uVar1 = FUN_0c202220();
  return uVar1;
}


