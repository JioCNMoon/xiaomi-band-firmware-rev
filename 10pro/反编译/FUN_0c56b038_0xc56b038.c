// FUN_0c56b038 @ 0xc56b038  (thumb)

void FUN_0c56b038(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_r4;
  int unaff_r7;
  
  *unaff_r4 = param_2;
  FUN_0c130d20(param_1,0x2cbda078,0x2cbda5b4);
  FUN_0c566bc0(unaff_r7 + 3,1,0x2cbd9b50);
  func_0x0c4c8980(unaff_r7 + 4,0,0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0x40001;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0ca461f1;
  *(undefined **)(unaff_r7 + 0x24) = &UNK_0ca4621d;
  (*pcRam200eb6e4)(unaff_r7 + 4);
  return;
}


