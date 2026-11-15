//  @ 0xc3e466c  (thumb)

undefined4 FUN_0c3e466c(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c0ffd04();
  iVar1 = iVar1 - param_2;
  func_0x0c10a8ce(param_1,&UNK_0c46c619,0);
  func_0x0c0ffd9e(param_1,iVar1,1);
  uVar2 = func_0x0c109dcc(param_1,param_2,param_3,iVar1,0,0);
  func_0x0c0ffd9e(param_1,iVar1,0xffffffff);
  func_0x0c0ffd16(param_1,0xfffffffe);
  return uVar2;
}


