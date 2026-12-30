// LaMRK @ 0xc3d8e84  (thumb)

int LaMRK(int param_1,char *param_2)

{
  int iVar1;
  
  if (*param_2 == '\0') {
    FUN_0c1bba44(param_1,0x4000);
    iVar1 = FUN_0c3d1788(param_1,*(undefined4 *)(param_2 + 0x10));
    if (iVar1 != 0) {
      iVar1 = FUN_0c3d8c40(param_1,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x28),
                           *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x48),
                           *(undefined4 *)(param_2 + 0x10),*(undefined1 *)(param_1 + 0x58));
    }
  }
  else {
    FUN_0c1bba44(param_1,0x4000);
    iVar1 = FUN_0c3db8cc(param_1,(uint)(*(int *)(param_2 + 0x10) << 0x18) >> 0x1c);
    FUN_0c46d848(iVar1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    FUN_0c3dcf68(iVar1,1);
    FUN_0c3dd1dc(iVar1);
    FUN_0c3dcf68(iVar1,0);
    FUN_0c3dd044(iVar1,*(undefined2 *)(param_1 + 0x44));
  }
  return iVar1;
}


