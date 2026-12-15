// FUN_0c7597d4 @ 0xc7597d4  (thumb)

void FUN_0c7597d4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1c;
  
  uVar1 = uRam2010d718;
  if (iRam2010d71c != 0) {
    uRam2010d714 = param_1;
    uVar2 = FUN_0ca41974();
    func_0x0c595c20(uVar1,uVar2);
    iVar3 = func_0x0c596490(uRam2010d718,1);
    if (iVar3 == 0) {
      func_0x0c596cf0(*(undefined4 *)(iRam2010d71c + 0x20),1);
    }
    uStack_1c = 0xaaaaaa;
    iVar3 = func_0x0c597140(param_1,uRam2cdc3d74);
    if (iVar3 == 0) {
      uStack_1c = 0xf22424;
    }
    (*(code *)0x2c5bb5)(uRam2010d718,uStack_1c,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddae80,0x2cc89be4,0x2cc52434);
  return;
}


