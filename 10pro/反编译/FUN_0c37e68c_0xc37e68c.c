// FUN_0c37e68c @ 0xc37e68c  (thumb)

void FUN_0c37e68c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xe) == '\0') {
    return;
  }
  FUN_0c130d20(6,0x2cb73460,0x2cb7450c,param_2,param_4);
  FUN_0c371f00(param_1,param_1 + 0x18);
  FUN_0c371f00(param_1,param_1 + 0x48);
  FUN_0c371f00(param_1,param_1 + 0x78);
  iVar1 = FUN_0c37e54c(param_1,0);
  if ((iVar1 != 0) && (-1 < *(int *)(param_1 + 0x10))) {
    FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa8,uRam2cdc30ac);
  }
  *(undefined1 *)(param_1 + 0xe) = 0;
  return;
}


