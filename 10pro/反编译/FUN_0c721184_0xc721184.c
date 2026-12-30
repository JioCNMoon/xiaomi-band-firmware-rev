// FUN_0c721184 @ 0xc721184  (thumb)

undefined4 FUN_0c721184(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  byte *unaff_r4;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *in_stack_000000c8;
  
  if (3 < param_1) {
    FUN_0c6427d0(0x2cc27690,*unaff_r4,*(undefined2 *)(unaff_r4 + 10));
  }
  bVar5 = *unaff_r4;
  if (bVar5 == 0) {
    if (*(short *)(unaff_r4 + 10) == 0) {
      *unaff_r4 = 1;
      if (1 < unaff_r4[1]) {
        return 3;
      }
      goto LAB_0c72127c;
    }
    uVar2 = FUN_0c714708(0x2cc274c4);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc276b4,**(undefined4 **)(unaff_r4 + 4));
    }
    bVar5 = *unaff_r4;
  }
  bVar5 = bVar5 + 1;
  *unaff_r4 = bVar5;
  if ((uint)bVar5 < (uint)unaff_r4[1]) {
    if (*(char *)(bVar5 + 0x2cd9ebcc) != -0x10) {
      return 3;
    }
    iVar3 = FUN_0c7221d8();
    if (iVar3 != 0) {
      uVar2 = FUN_0c714708(0x2cc274c4);
      if (3 < uVar2) {
        iVar3 = *(int *)(unaff_r6 + 0x1c);
        if (iVar3 == 0) {
          iVar3 = 0x2cb88ea8;
        }
        FUN_0c6427d0(0x2cc276d0,*(undefined4 *)(unaff_r6 + 8),iVar3);
      }
      *(undefined1 *)(unaff_r6 + 4) = *unaff_r7;
      *(undefined1 *)(unaff_r6 + 5) = unaff_r7[2];
      *in_stack_000000c8 = 2;
      return 0;
    }
    iVar3 = *(int *)(unaff_r6 + 8);
    uVar1 = *(undefined2 *)(unaff_r7 + 8);
    if ((iVar3 == 0) || (uVar2 = func_0x0c4c85b0(iVar3), uVar2 < 0x9c)) {
      FUN_0c7149c8(&stack0x00000001,iVar3,0x9f);
      iVar4 = func_0x0c4c85b0(iVar3);
      (&stack0x00000002)[iVar4] = 0;
      func_0x0c4c85b0(iVar3);
      FUN_0c64ea80(uVar1);
    }
    else {
      uVar2 = FUN_0c714708(0x2cc274c4);
      if (1 < uVar2) {
        FUN_0c6427d0(0x2cc276f8,0x2cd9eab4,iVar3);
      }
    }
    return 1;
  }
LAB_0c72127c:
  *(undefined1 *)(unaff_r6 + 4) = *unaff_r7;
  *(undefined1 *)(unaff_r6 + 5) = unaff_r7[2];
  FUN_0c722174();
  FUN_0c722280();
  *in_stack_000000c8 = 2;
  return 0;
}


