// FUN_0c3d8e84 @ 0xc3d8e84  (thumb)

int FUN_0c3d8e84(int param_1,char *param_2)

{
  int iVar1;
  
  if (*param_2 == '\0') {
    func_0x0c1bba44(param_1,0x4000);
    iVar1 = func_0x0c3d1788(param_1,*(undefined4 *)(param_2 + 0x10));
    if (iVar1 != 0) {
      iVar1 = FUN_0c3d8c40(param_1,*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x28),
                           *(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x48),
                           *(undefined4 *)(param_2 + 0x10),*(undefined1 *)(param_1 + 0x58));
    }
  }
  else {
    func_0x0c1bba44(param_1,0x4000);
    iVar1 = func_0x0c3db8cc(param_1,(uint)(*(int *)(param_2 + 0x10) << 0x18) >> 0x1c);
    func_0x0c46d848(iVar1,*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 4));
    func_0x0c3dcf68(iVar1,1);
    func_0x0c3dd1dc(iVar1);
    func_0x0c3dcf68(iVar1,0);
    func_0x0c3dd044(iVar1,*(undefined2 *)(param_1 + 0x44));
  }
  return iVar1;
}


