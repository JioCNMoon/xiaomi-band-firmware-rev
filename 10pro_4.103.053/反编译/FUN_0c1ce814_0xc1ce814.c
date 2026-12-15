// FUN_0c1ce814 @ 0xc1ce814  (thumb)

void FUN_0c1ce814(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 auStack_11c [264];
  
  iVar1 = FUN_0ca4ea60(param_1,0x2cbc6668);
  iVar2 = func_0x0c5975d8(param_1);
  if (iVar1 == iVar2 + -3 + param_1) {
    FUN_0ca46938(auStack_11c,0x101,0x2cbc666c,param_1);
    iVar1 = FUN_0ca46f2c(auStack_11c,0x2cbc1f2c);
    if (iVar1 != 0) {
      FUN_0c4c10e4(&uStack_124);
      FUN_0c4c1664(uStack_124,0,&UNK_0c1ce94d);
      FUN_0c1ce2a8(uStack_120,iVar1,param_1,param_2[1],*param_2,*(undefined1 *)(param_2 + 2),1,
                   param_2[3]);
      FUN_0ca47014(iVar1);
      FUN_0c4c1134(&uStack_124);
      return;
    }
    FUN_0ca4688c(0x2cbc667c,0x2cbc6670,auStack_11c);
  }
  return;
}


