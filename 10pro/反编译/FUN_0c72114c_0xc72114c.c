// FUN_0c72114c @ 0xc72114c  (thumb)

undefined4 FUN_0c72114c(undefined1 *param_1,undefined4 param_2,int param_3,int *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  byte *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined1 *puVar7;
  short *unaff_r9;
  int unaff_r10;
  int in_r12;
  undefined1 *in_stack_000000c8;
  
  if (unaff_r10 < unaff_r5 + in_r12) {
    func_0x0c4c8db0(*param_4 + param_3,param_2,unaff_r10 - in_r12);
    *(short *)(unaff_r4 + 10) = (*(short *)(unaff_r4 + 10) - *unaff_r9) + (short)unaff_r10;
    *unaff_r9 = (short)unaff_r10;
    return 7;
  }
  func_0x0c4c8db0(*param_4 + param_3);
  uVar1 = *(ushort *)(unaff_r4 + 10);
  *(short *)(unaff_r4 + 10) = (short)((uint)uVar1 + unaff_r5);
  *(undefined1 *)(**(int **)(unaff_r4 + 4) + ((uint)uVar1 + unaff_r5 & 0xffff)) = 0;
  puVar7 = param_1 + -0x34;
  *unaff_r9 = (short)unaff_r5 + *unaff_r9;
  uVar3 = FUN_0c714708(0x2cc274c4);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc27690,*unaff_r4,*(undefined2 *)(unaff_r4 + 10));
  }
  bVar6 = *unaff_r4;
  if (bVar6 == 0) {
    if (*(short *)(unaff_r4 + 10) == 0) {
      *unaff_r4 = 1;
      if (1 < unaff_r4[1]) {
        return 3;
      }
      goto LAB_0c72127c;
    }
    uVar3 = FUN_0c714708(0x2cc274c4);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc276b4,**(undefined4 **)(unaff_r4 + 4));
    }
    bVar6 = *unaff_r4;
  }
  bVar6 = bVar6 + 1;
  *unaff_r4 = bVar6;
  if ((uint)bVar6 < (uint)unaff_r4[1]) {
    if (*(char *)(bVar6 + 0x2cd9ebcc) != -0x10) {
      return 3;
    }
    iVar4 = FUN_0c7221d8(puVar7,*(undefined4 *)(unaff_r6 + 8),unaff_r6 + 0x1c);
    if (iVar4 != 0) {
      uVar3 = FUN_0c714708(0x2cc274c4);
      if (3 < uVar3) {
        iVar4 = *(int *)(unaff_r6 + 0x1c);
        if (iVar4 == 0) {
          iVar4 = 0x2cb88ea8;
        }
        FUN_0c6427d0(0x2cc276d0,*(undefined4 *)(unaff_r6 + 8),iVar4);
      }
      *(undefined1 *)(unaff_r6 + 4) = *param_1;
      *(undefined1 *)(unaff_r6 + 5) = param_1[2];
      *in_stack_000000c8 = 2;
      return 0;
    }
    iVar4 = *(int *)(unaff_r6 + 8);
    uVar2 = *(undefined2 *)(param_1 + 8);
    if ((iVar4 == 0) || (uVar3 = func_0x0c4c85b0(iVar4), uVar3 < 0x9c)) {
      FUN_0c7149c8(&stack0x00000001,iVar4,0x9f);
      iVar5 = func_0x0c4c85b0(iVar4);
      (&stack0x00000002)[iVar5] = 0;
      func_0x0c4c85b0(iVar4);
      FUN_0c64ea80(uVar2);
    }
    else {
      uVar3 = FUN_0c714708(0x2cc274c4);
      if (1 < uVar3) {
        FUN_0c6427d0(0x2cc276f8,0x2cd9eab4,iVar4);
      }
    }
    return 1;
  }
LAB_0c72127c:
  *(undefined1 *)(unaff_r6 + 4) = *param_1;
  *(undefined1 *)(unaff_r6 + 5) = param_1[2];
  FUN_0c722174(puVar7,*(undefined4 *)(unaff_r6 + 8),*(undefined4 *)(unaff_r6 + 0x1c));
  FUN_0c722280(puVar7);
  *in_stack_000000c8 = 2;
  return 0;
}


