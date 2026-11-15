//  @ 0xc26d732  (thumb)

void FUN_0c26d732(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  func_0x0c1c2f4a(param_1,param_3);
  if (**(char **)(param_2 + 0x20) == '\0') {
    func_0x0c06b0e8(3,0x2c6b819b,0x2c6bf31a,0x2c6b92b5);
  }
  else {
    uVar1 = func_0x0c3be8b4(param_1);
    uRam200cd8fc = uVar1;
    func_0x0c3b4944(uVar1,0xf0004,&UNK_0c2ee2c1,param_2);
    func_0x0c1c2f4a(uVar1,0);
    func_0x0c1bafe2(uVar1,1,0);
    func_0x0c3bea8c(uVar1,1);
    FUN_0c26d43c(uVar1,param_2,0);
  }
  return;
}


