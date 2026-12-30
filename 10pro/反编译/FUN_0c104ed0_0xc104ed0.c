// FUN_0c104ed0 @ 0xc104ed0  (thumb)

int FUN_0c104ed0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_34;
  undefined1 auStack_30 [32];
  
  uStack_34 = param_2;
  iVar1 = FUN_0c100340(param_1,auStack_30,&uStack_34,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0ff86c(param_1,auStack_30,(uint)(iVar1 << 0xc) >> 0x16,param_3);
  }
  return iVar1;
}


