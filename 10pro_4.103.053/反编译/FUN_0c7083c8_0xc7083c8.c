// FUN_0c7083c8 @ 0xc7083c8  (thumb)

int FUN_0c7083c8(int param_1,int param_2,undefined4 param_3)

{
  if (cRam20109d30 == '\0') {
    func_0x0c5960a0(0x20109d24);
    func_0x0c597088(0x20109d24,0x19);
    func_0x0c596de0(0x20109d24,0xffffff);
    func_0x0c597218(0x20109d24,0);
    func_0x0c597358(0x20109d24,0x28);
    func_0x0c5968a0(0x20109d24,0);
    func_0x0c5977d8(0x20109d24,0);
    func_0x0c595e90(0x20109d24,0);
    func_0x0c596448(0x20109d24,0);
    func_0x0c5970a0(0x20109d24,0);
    func_0x0c596990(0x20109d24,0);
    cRam20109d30 = '\x01';
  }
  func_0x0c596930(param_1,0x20109d24,0);
  FUN_0c90cda8(param_1);
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(int *)(param_1 + 0x54) = param_2;
  FUN_0c707c70(param_1,param_2,param_3);
  FUN_0c707fd4(param_1,param_2);
  if ((*(char **)(param_2 + 8) != (char *)0x0) && (**(char **)(param_2 + 8) != '\0')) {
    FUN_0c70814c(param_1,param_2);
  }
  FUN_0c70803c(param_1);
  func_0x0c596cf0(param_1,2);
  func_0x0c5964b8(param_1,0x10);
  return param_1;
}


