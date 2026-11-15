//  @ 0xc323034  (thumb)

void FUN_0c323034(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 *puVar1;
  undefined2 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined1 unaff_r10;
  
  *(int *)(unaff_r7 + 4) = param_4;
  func_0x0c434b28(param_1 + param_4);
  puVar1 = *(undefined1 **)(unaff_r7 + 4);
  puVar1[1] = 9;
  *puVar1 = unaff_r10;
  func_0x0c4349f0(puVar1 + 2);
  if (unaff_r9 == unaff_r6) {
    *(undefined2 *)(unaff_r9 + 0x12) = unaff_r4;
  }
  else {
    func_0x0c30e990(*puRam200d4eac);
    func_0x0c30ea04(*puRam200d4eac);
    func_0x0c070790(unaff_r6 + -4);
  }
  FUN_0c322c28(1);
  return;
}


