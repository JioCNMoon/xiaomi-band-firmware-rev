// read_custom_timer @ 0xc1087e0  (thumb)

int read_custom_timer(undefined4 param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 2) {
    iVar2 = FUN_0c0ffd04();
    iVar2 = iVar2 - param_3;
  }
  else {
    uVar1 = FUN_0c108770(param_1,0,param_3,param_4,param_4);
    FUN_0c0ffe22(uVar1,0xfffffffe);
    iVar2 = 2;
  }
  return iVar2;
}


