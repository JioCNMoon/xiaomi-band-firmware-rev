//  @ 0xc24bca4  (thumb)

void FUN_0c24bca4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char cVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69a1fe,0x2c6923b3,0x2c6adb25);
  }
  else {
    uVar1 = func_0x0c0645e0(*(undefined4 *)(iRam200ccaf8 + param_3 * 0x1c + 4));
    cVar2 = *(char *)(iRam200ccaf8 + param_3 * 0x1c + 0x10);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    func_0x0c1f6ae4(param_2,0,uVar1,0,0,cVar2);
    *(undefined2 *)(param_2 + 0x58) = 200;
    func_0x0c1f67f8(param_2,2);
    func_0x0c1c11e4(param_2,&UNK_0c2cbe7d);
    func_0x0c1c1158(param_2,&UNK_0c2cbe7d,7,param_3);
  }
  return;
}


