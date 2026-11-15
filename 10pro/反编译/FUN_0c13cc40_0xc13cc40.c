// FUN_0c13cc40 @ 0xc13cc40  (FUN_0c3a2658)

undefined4 FUN_0c13cc40(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_3 & 3) != 1) {
    func_0x0c130d20(3,0x2cb248b0,0x2ccc0cb4,param_4,param_4);
    return 0xfffffff3;
  }
  iVar1 = FUN_0c1306d8(param_2);
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cb2af24,0x2ccc0cb4);
  }
  else {
    func_0x0c1252e8();
    iVar2 = func_0x0c13c6e4();
    ssh(iVar1);
    if (iVar2 == 0) {
      func_0x0c130d20(3,0x2cb262f0,0x2ccc0cb4,param_2,param_4);
      return 0xfffffffe;
    }
    iVar1 = screen_init(0x5c);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = iVar2;
      *(undefined1 *)(iVar1 + 0xb) = 0;
      *(int *)(param_1 + 0x14) = iVar1;
      return 0;
    }
    func_0x0c130d20(3,0x2cb248d4,0x2ccc0cb4);
  }
  return 0xfffffff4;
}


