// FUN_0ca6a424 @ 0xca6a424  (thumb)

int FUN_0ca6a424(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_34 [28];
  
  FUN_0ca46768(auStack_34);
  FUN_0ca46808(auStack_34,param_4);
  FUN_0ca46850(auStack_34,param_3);
  FUN_0ca46824(auStack_34,param_2);
  iVar1 = FUN_0ca58054(0x108);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x4c) = 0x2002;
    iVar2 = FUN_0ca6a53c(iVar1,param_1,param_5,0,auStack_34,param_6,0);
    FUN_0ca46840(auStack_34);
    if (iVar2 < 0) {
      FUN_0ca57f88(iVar1);
      return iVar2;
    }
    iVar1 = *(int *)(iVar1 + 0x34);
    FUN_0ca6aae8();
  }
  return iVar1;
}


