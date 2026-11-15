//  @ 0xc433b5c  (thumb)

void FUN_0c433b5c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    func_0x0c1b913a(param_1,0x6e);
    uVar1 = func_0x0c2f3b20(0x200cb7ac);
    func_0x0c1c305a(param_1,uVar1,0);
    *(undefined2 *)(param_1 + 0x2dc) = 10;
    *(undefined2 *)(param_1 + 0x2d8) = 3;
    func_0x0c3b4a54(param_1,0,param_2,1);
    func_0x0c3b49f0(param_1,0);
    func_0x0c1c1158(param_1,&UNK_0c294a95,0);
  }
  return;
}


