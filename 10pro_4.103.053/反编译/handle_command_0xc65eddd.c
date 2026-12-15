// handle_command @ 0xc65eddd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c65eee0,_DAT_0c65eedc,_DAT_0c65eed8);
    return;
  }
  if (param_4 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = *param_4;
    if ((-1 < param_3) && (param_3 < iVar2)) {
      iVar3 = param_4[1];
      iVar2 = iVar3 + param_3 * 0x28;
      if (iVar2 == 0) {
        return;
      }
      func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar3 + param_3 * 0x28),*(undefined4 *)(iVar2 + 0xc)
                      ,0,*(undefined1 *)(iVar2 + 0x24));
      if ((*(char *)(iVar2 + 8) != '\0') && (iVar1 = func_0x0c5f77ac(param_2), iVar1 != 0)) {
        func_0x0c5973b8(iVar1,*(undefined4 *)(iVar3 + param_3 * 0x28),*(undefined4 *)(iVar2 + 4));
      }
      if ((*(char *)(iVar2 + 0x14) != '\0') && (iVar3 = func_0x0c5f78a4(param_2), iVar3 != 0)) {
        func_0x0c5973b8(iVar3,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10));
      }
      if (*(int *)(iVar2 + 0x18) != 0) {
        func_0x0c5964a8(param_2);
        func_0x0c595e50(param_2,*(undefined4 *)(iVar2 + 0x18),7,*(undefined4 *)(iVar2 + 0x20));
      }
      if ((*(int *)(iVar2 + 0x1c) != 0) && (iVar3 = func_0x0c5f7a38(param_2), iVar3 != 0)) {
        func_0x0c5964a8(iVar3,*(undefined4 *)(iVar2 + 0x1c));
        func_0x0c595e50(iVar3,*(undefined4 *)(iVar2 + 0x1c),7,*(undefined4 *)(iVar2 + 0x20));
      }
      *(undefined1 *)(param_2 + 0x61) = *(undefined1 *)(iVar2 + 0x25);
      return;
    }
  }
  func_0x0ca4ef40(3,0,_DAT_0c65eee8,_DAT_0c65eedc,_DAT_0c65eee4,param_4,param_3,iVar2);
  return;
}


