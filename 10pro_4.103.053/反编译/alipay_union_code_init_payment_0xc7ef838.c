// alipay_union_code_init_payment @ 0xc7ef838  (thumb)

void alipay_union_code_init_payment(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_12c [5];
  undefined1 uStack_127;
  undefined1 uStack_126;
  undefined4 uStack_30;
  
  for (iVar1 = func_0x0c597308(0x200e7af4); iVar1 != 0; iVar1 = func_0x0c597628(0x200e7af4,iVar1)) {
    iVar2 = (**(code **)(iRam200eb21c + 0xc))(iVar1);
    if (iVar2 != 0) {
      uVar3 = FUN_0c20010c();
      uVar4 = FUN_0ca9d318(*(undefined2 *)(iVar2 + 0x14));
      FUN_0c1ffaf8(uVar4,uVar3,0x2cd15bb4);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c258,uVar3);
      FUN_0c1feff0(uVar3);
      (*pcRam200eb22c)(iVar2);
    }
  }
  iRam2011339c = FUN_0c8f7330(0x11,&UNK_0c7f00e9,0);
  if (iRam2011339c == 0) {
    uStack_30 = 0x2cde8fa8;
    FUN_0ca4ef40(3,0,0x2cca5944,0x2cc85440);
  }
  FUN_0c8f7330(0xb,&UNK_0c7efe6d,0);
  FUN_0c8f7330(0x19,&UNK_0c7efe19,0);
  FUN_0c8f7330(0x14,&UNK_0c7efdfd,0);
  FUN_0c8f7330(0x29,&UNK_0c7efdd5,0);
  FUN_0c8f7330(0x160014,&UNK_0c7efd79,0);
  FUN_0c8f7330(0x1e,&UNK_0c7efea1,0);
  FUN_0c8f7330(0x20,0xc7ef825,0);
  FUN_0c8f7330(0x21,0xc7ef811,0);
  FUN_0c7f57ac();
  FUN_0c8ee5dc(0x17,0x37,&UNK_0c7f7329,0);
  func_0x0c596e18(auStack_12c,0,0x114);
  uStack_127 = 0x17;
  uStack_126 = 0x38;
  FUN_0c8ee16c(auStack_12c,0,&UNK_0c7f7329,0);
  return;
}


