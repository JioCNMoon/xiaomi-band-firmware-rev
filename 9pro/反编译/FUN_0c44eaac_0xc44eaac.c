//  @ 0xc44eaac  (thumb)

int FUN_0c44eaac(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c0ffc94();
  iVar2 = func_0x0c0ffdda(param_1,uVar1,0x2c64c83b);
  if (iVar2 != 0) {
    func_0x0c0ffe22(param_1,uVar1);
    func_0x0c0fa1a0(param_1,*(int *)(param_1 + 0xc) + -0x20,1);
    iVar2 = 1;
  }
  return iVar2;
}


