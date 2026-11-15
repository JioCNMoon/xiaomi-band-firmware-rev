//  @ 0xc2bca8c  (thumb)

void FUN_0c2bca8c(void)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int in_r3;
  int unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r6;
  char in_ZR;
  undefined4 in_stack_00000004;
  
  uVar4 = *(undefined4 *)(unaff_r4 + 0x78);
  if (in_ZR == '\0') {
    if (in_r3 == 2) {
      sVar1 = *(short *)(unaff_r4 + 0x8a);
      sVar3 = sVar1;
      if (sVar1 < 100) {
        sVar3 = sVar1 + 1;
      }
      if (sVar1 < 100) {
        *(short *)(unaff_r4 + 0x8a) = sVar3;
      }
      iVar2 = func_0x0c1bae24(uVar4,0);
      if (*(short *)(unaff_r4 + 8) != iVar2) {
        return;
      }
      if (*(short *)(unaff_r4 + 0x8a) < 100) {
        return;
      }
      if (*(char *)(unaff_r4 + 0x81) != '\0') {
        return;
      }
      *(undefined1 *)(unaff_r4 + 0x81) = 1;
      func_0x0c1d9218(&stack0x00000004);
      in_stack_00000004 = uVar4;
      func_0x0c1bbcd8(uVar4);
    }
    else {
      if (in_r3 != 7) {
        return;
      }
      if (0 < *(short *)(unaff_r4 + 0x8a)) {
        func_0x0c1d9218(&stack0x00000004);
        func_0x0c1dbb58(&stack0x00000004);
      }
      func_0x0c1bae32();
      func_0x0c1d9218(&stack0x00000004);
      in_stack_00000004 = unaff_r6;
    }
    func_0x0c1dbb58(&stack0x00000004);
  }
  else {
    *(undefined2 *)(unaff_r4 + 0x8a) = 0;
  }
  return;
}


