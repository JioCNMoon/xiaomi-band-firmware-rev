// FUN_0c7fc514 @ 0xc7fc514  (thumb)

void FUN_0c7fc514(undefined4 param_1,undefined4 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == '\x01') {
    cRam20113f08 = param_3;
    func_0x0c595e50(param_2,&UNK_0c7fc76d,7,0);
    uVar2 = FUN_0c87f110(param_2);
    FUN_0c87f144(uVar2,0x70);
    FUN_0c87f12c(uVar2,0x2cc49d10);
    func_0x0c597290(uVar2,2,0,0x7c);
    uVar1 = func_0x0c597170(param_2);
    func_0x0c596248(uVar1,0x144,0x200007d1);
    FUN_0c909364(uVar1,0x20119f8c,0xff,0);
    func_0x0c5966a0(uVar1,0xffffff,0);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c596ac8(uVar1,uVar2,0xe,0,0x18);
    uVar2 = 0x2cca8e40;
  }
  else {
    if (param_3 != '\x02') {
      func_0x0c595e50(param_2,&UNK_0c7fc76d,7,0);
      uVar1 = FUN_0c87f110(param_2);
      FUN_0c87f144(uVar1,0x70);
      FUN_0c87f12c(uVar1,0x2cc49d10);
      func_0x0c597290(uVar1,2,0,0x7c);
      uVar2 = func_0x0c597170(param_2);
      func_0x0c596248(uVar2,0x144,0x200007d1);
      FUN_0c909364(uVar2,0x20119f8c,0xff,0);
      func_0x0c5966a0(uVar2,0xffffff,0);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c596ac8(uVar2,uVar1,0xe,0,0x18);
      return;
    }
    uRam20113f07 = 1;
    func_0x0c595e50(param_2,&UNK_0c7fc76d,7,0);
    uVar2 = FUN_0c87f110(param_2);
    FUN_0c87f144(uVar2,0x70);
    FUN_0c87f12c(uVar2,0x2cc49d10);
    func_0x0c597290(uVar2,2,0,0x7c);
    uVar1 = func_0x0c597170(param_2);
    func_0x0c596248(uVar1,0x144,0x200007d1);
    FUN_0c909364(uVar1,0x20119f8c,0xff,0);
    func_0x0c5966a0(uVar1,0xffffff,0);
    func_0x0c595b38(uVar1,2,0);
    func_0x0c596ac8(uVar1,uVar2,0xe,0,0x18);
    uVar2 = 0x2cca8e60;
  }
  uVar2 = FUN_0ca41974(uVar2);
  (*(code *)0x1c075625)(uVar1,uVar2);
  return;
}


