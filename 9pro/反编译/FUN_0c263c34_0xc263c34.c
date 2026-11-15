//  @ 0xc263c34  (thumb)

void FUN_0c263c34(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *param_2 * 0x12 + 5;
  if (param_4 == 0) {
    FUN_0c263bf4(param_1,param_2,iVar1);
  }
  else {
    func_0x0c06b0e8(4,0x2c6b584c,0x2c6bf31a,0x2c6b6cc0);
    *(undefined1 *)(param_2 + 1) = 1;
    FUN_0c263bf4(param_1,param_2,iVar1);
    func_0x0c3b466c(0xf0002,param_3,0);
  }
  return;
}


