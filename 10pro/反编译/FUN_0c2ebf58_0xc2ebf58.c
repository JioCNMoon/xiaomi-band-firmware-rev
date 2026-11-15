// FUN_0c2ebf58 @ 0xc2ebf58  (FUN_0c3a2658)

undefined4 FUN_0c2ebf58(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  
  if (*param_4 == param_3) {
    iVar1 = param_4[0xf];
    (**(code **)(*(int *)(iVar1 + 4) + 4))
              (iVar1,(char)param_4[0x11],*(undefined1 *)((int)param_4 + 0x45));
    if (*(char *)((int)param_4 + 0x45) != '\0') {
      ssh(iVar1);
    }
  }
  else {
    if (*param_4 != 0x118) {
      return 7;
    }
    iVar1 = param_4[0x13];
    (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,(char)param_4[0x15]);
    ssh(iVar1);
  }
  return 0;
}


