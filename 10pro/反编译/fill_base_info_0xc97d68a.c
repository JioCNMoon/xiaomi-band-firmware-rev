// fill_base_info @ 0xc97d68a  (FUN_0c3a2658)

undefined4 fill_base_info(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 4) {
    if (param_3 == 1) {
      if ((param_4 != (int *)0x0) && (*param_4 == 2)) {
        uVar1 = func_0x0c5dfc1c(*(undefined4 *)(param_4[1] + 0x10),
                                *(undefined4 *)(param_4[1] + 0x28));
        return uVar1;
      }
    }
    else if ((param_3 == 2) && ((param_4 == (int *)0x0 || (*param_4 == 0)))) {
      uVar1 = func_0x0c5dfc3c();
      return uVar1;
    }
  }
  else if (param_2 == 8) {
    if (param_3 == 1) {
      if ((param_4 != (int *)0x0) && (*param_4 == 6)) {
        iVar2 = param_4[1];
        uVar1 = func_0x0c5dedd8(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x28),
                                *(undefined4 *)(iVar2 + 0x40),*(undefined4 *)(iVar2 + 0x58),
                                *(undefined1 *)(iVar2 + 0x70),*(undefined4 *)(iVar2 + 0x88));
        return uVar1;
      }
    }
    else if ((param_3 == 2) && ((param_4 == (int *)0x0 || (*param_4 == 0)))) {
      uVar1 = func_0x0c5def34();
      return uVar1;
    }
  }
  return 0xffffffff;
}


