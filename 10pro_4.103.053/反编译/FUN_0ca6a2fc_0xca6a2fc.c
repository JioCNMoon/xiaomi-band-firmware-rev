// FUN_0ca6a2fc @ 0xca6a2fc  (thumb)

int FUN_0ca6a2fc(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_34 [28];
  
  FUN_0ca46768(auStack_34);
  FUN_0ca46808(auStack_34,param_5);
  FUN_0ca46850(auStack_34,param_4);
  FUN_0ca46824(auStack_34,param_3);
  iVar1 = FUN_0ca58054(0x108);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(uint *)(iVar1 + 0x4c) = param_2 | 0x2000;
    iVar2 = FUN_0ca6a53c(iVar1,param_1,param_6,0,auStack_34,param_7,param_8);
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


