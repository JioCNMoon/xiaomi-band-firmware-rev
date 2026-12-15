// FUN_0c73b520 @ 0xc73b520  (thumb)

void FUN_0c73b520(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c597210(param_1,0);
  if (*(char *)(param_2 + 0x2010cb6c) == '\0') {
    if (iVar1 != 0) {
      func_0x0c596868(iVar1,0xff);
      uVar2 = FUN_0ca41974(0x2cc85bdc);
      func_0x0c5973b8(iVar1,uVar2);
    }
    uStack_1c = CONCAT13(uStack_1c._3_1_,0x330000);
    uStack_1c = CONCAT22(uStack_1c._2_2_,0x3333);
    func_0x0c5964d0(param_1,uStack_1c,0);
    uVar2 = 0xc73b3c9;
  }
  else {
    if (iVar1 != 0) {
      func_0x0c596868(iVar1,0xff,0);
      uVar2 = FUN_0ca41974(0x2cc89fd8);
      func_0x0c5973b8(iVar1,uVar2);
    }
    uStack_20 = CONCAT13(uStack_20._3_1_,0x270000);
    uStack_20 = CONCAT22(uStack_20._2_2_,0x7af7);
    func_0x0c5964d0(param_1,uStack_20,0);
    uVar2 = 0xc73b34d;
  }
  (*(code *)0x2c6c0d)(param_1,uVar2,4,param_2);
  return;
}


