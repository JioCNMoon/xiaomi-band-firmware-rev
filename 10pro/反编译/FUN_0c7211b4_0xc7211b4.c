// FUN_0c7211b4 @ 0xc7211b4  (thumb)

undefined4 FUN_0c7211b4(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *unaff_r4;
  int unaff_r6;
  undefined1 *unaff_r7;
  undefined1 *in_stack_000000c8;
  
  *unaff_r4 = (char)param_4;
  if (param_4 < param_3) {
    if (*(char *)(param_4 + 0x2cd9ebcc) != -0x10) {
      return 3;
    }
    iVar2 = FUN_0c7221d8();
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_r6 + 8);
      uVar1 = *(undefined2 *)(unaff_r7 + 8);
      if ((iVar2 == 0) || (uVar3 = func_0x0c4c85b0(iVar2), uVar3 < 0x9c)) {
        FUN_0c7149c8(&stack0x00000001,iVar2,0x9f);
        iVar4 = func_0x0c4c85b0(iVar2);
        (&stack0x00000002)[iVar4] = 0;
        func_0x0c4c85b0(iVar2);
        FUN_0c64ea80(uVar1);
      }
      else {
        uVar3 = FUN_0c714708(0x2cc274c4);
        if (1 < uVar3) {
          FUN_0c6427d0(0x2cc276f8,0x2cd9eab4,iVar2);
        }
      }
      return 1;
    }
    uVar3 = FUN_0c714708(0x2cc274c4);
    if (3 < uVar3) {
      iVar2 = *(int *)(unaff_r6 + 0x1c);
      if (iVar2 == 0) {
        iVar2 = 0x2cb88ea8;
      }
      FUN_0c6427d0(0x2cc276d0,*(undefined4 *)(unaff_r6 + 8),iVar2);
    }
    *(undefined1 *)(unaff_r6 + 4) = *unaff_r7;
    *(undefined1 *)(unaff_r6 + 5) = unaff_r7[2];
    *in_stack_000000c8 = 2;
  }
  else {
    *(undefined1 *)(unaff_r6 + 4) = *unaff_r7;
    *(undefined1 *)(unaff_r6 + 5) = unaff_r7[2];
    FUN_0c722174();
    FUN_0c722280();
    *in_stack_000000c8 = 2;
  }
  return 0;
}


