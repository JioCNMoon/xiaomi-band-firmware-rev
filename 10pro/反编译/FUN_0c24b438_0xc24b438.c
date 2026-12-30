// FUN_0c24b438 @ 0xc24b438  (thumb)

undefined4 FUN_0c24b438(void)

{
  int iVar1;
  uint in_r3;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int unaff_r4;
  undefined4 unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint *unaff_r10;
  int *piVar7;
  
  *(uint *)(unaff_r7 + 4) = in_r3;
  uVar2 = *(uint *)(unaff_r7 + 0x14);
  if (uVar2 <= in_r3) {
    in_r3 = uVar2;
  }
  *(uint *)(unaff_r7 + 8) = uVar2 - in_r3;
  FUN_0c23f6cc();
  if (*(int *)(unaff_r7 + 8) != 0) {
    FUN_0c23f6cc();
  }
  uVar2 = *(uint *)(unaff_r7 + 0x14);
  uVar3 = *unaff_r10;
  *unaff_r10 = uVar3 + uVar2;
  unaff_r10[1] = unaff_r10[1] + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  if (unaff_r6 == (int *)0x0) {
    if (uVar2 != unaff_r8) {
      return 0x37;
    }
  }
  else {
    uVar3 = *(uint *)(unaff_r4 + 0xa0);
    uVar2 = *(uint *)(unaff_r7 + 8);
    *(uint *)(unaff_r4 + 0xa0) = uVar2 + uVar3;
    *(uint *)(unaff_r4 + 0xa4) = *(int *)(unaff_r4 + 0xa4) + (uint)CARRY4(uVar2,uVar3);
    FUN_0c25b0f8();
    uVar2 = *(uint *)(unaff_r7 + 0x14);
    if (uVar2 != unaff_r8) {
      piVar7 = *(int **)(unaff_r7 + 0xc);
      iVar1 = FUN_0c240e68(piVar7);
      iVar4 = *(int *)(unaff_r7 + 4);
      unaff_r6[4] = *(int *)(unaff_r4 + 0xc08);
      iVar5 = *(int *)(unaff_r7 + 0x14);
      iVar6 = *(int *)(unaff_r4 + 0xc0c);
      *(undefined8 *)(unaff_r6 + 8) = *(undefined8 *)unaff_r6;
      unaff_r6[5] = iVar6;
      unaff_r6[10] = unaff_r4;
      unaff_r6[6] = unaff_r6[2];
      *(int **)(unaff_r4 + 0xc0c) = unaff_r6;
      *(undefined **)(unaff_r4 + 0xc08) = &UNK_0c30a43d;
      *unaff_r6 = unaff_r8 - uVar2;
      unaff_r6[1] = 0;
      unaff_r6[2] = iVar1 + iVar5;
      *(uint *)(unaff_r4 + 0xa8) = iVar4 - in_r3;
      *(undefined4 *)(unaff_r4 + 0xac) = 0;
      iVar1 = piVar7[1];
      iVar4 = piVar7[2];
      iVar5 = piVar7[3];
      unaff_r6[0xf] = *piVar7;
      unaff_r6[0x10] = iVar1;
      unaff_r6[0x11] = iVar4;
      unaff_r6[0x12] = iVar5;
      *(undefined1 *)(unaff_r6 + 0xc) = 1;
      return unaff_r5;
    }
    *(undefined1 *)(unaff_r6 + 0xc) = 2;
  }
  FUN_0c240c54(*(undefined4 *)(unaff_r7 + 0xc));
  *(undefined4 *)(unaff_r4 + 0xa8) = 0;
  *(undefined4 *)(unaff_r4 + 0xac) = 0;
  return unaff_r5;
}


