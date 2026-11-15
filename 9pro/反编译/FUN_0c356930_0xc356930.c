//  @ 0xc356930  (thumb)

void FUN_0c356930(undefined4 param_1,int param_2)

{
  int extraout_r1;
  int iVar1;
  
  iVar1 = param_2;
  if (param_2 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a8fa,0x197,0x2c70a94a,0x2c70a912,0x2c5e8ede,0x2c70a906);
    func_0x0c064b8a(0x2c70a95b,0x197,0);
    iVar1 = extraout_r1;
  }
  if (*(int *)(iVar1 + 0x6c) != 0) {
    FUN_0c352f6c(*(int *)(iVar1 + 0x6c) + 0x20);
    func_0x0c070790(*(undefined4 *)(param_2 + 0x6c));
  }
  if (*(int *)(param_2 + 0x68) != 0) {
    func_0x0c070790();
  }
  func_0x0c070790(*(undefined4 *)(param_2 + 100));
  func_0x0c070790(*(undefined4 *)(param_2 + 0x60));
  func_0x0c14ad54(param_1,param_2);
  return;
}


