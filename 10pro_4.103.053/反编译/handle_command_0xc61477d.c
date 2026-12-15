// handle_command @ 0xc61477d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int iVar3;
  
  if (1 < param_3) {
    func_0x0ca4ef40(3,0,_DAT_0c614838,_DAT_0c614834,_DAT_0c614830);
    return;
  }
  iVar3 = param_4 + param_3 * 0x1c;
  func_0x0c5f7534(param_2,0,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),0,
                  *(undefined1 *)(iVar3 + 0x18));
  if (*(int *)(iVar3 + 0x28) != 0) {
    func_0x0c5964a8(param_2);
    func_0x0c595e50(param_2,*(undefined4 *)(iVar3 + 0x28),7,param_3);
  }
  iVar3 = func_0x0c5f7a38(param_2);
  if (iVar3 != 0) {
    if ((*(int *)(param_4 + param_3 * 0x1c + 0x20) == 1) && (param_3 == 1)) {
      if (*(char *)(*(int *)(param_4 + 0x48) + 0x14) == '\x01') {
        func_0x0c596678(iVar3,1);
      }
      else {
        func_0x0c595f40();
      }
    }
    func_0x0c5964b8(iVar3,4);
  }
  iVar3 = func_0x0c5f77ac();
  if (iVar3 != 0) {
    if (*(char *)(param_2 + 0x60) == '\0') {
      func_0x0c595b38(iVar3,1);
    }
    func_0x0c909364(iVar3,_LAB_0c61476c,0xff,0);
    func_0x0c596ca0(iVar3,0);
    func_0x0c5964c0(iVar3,*(undefined4 *)(param_4 + param_3 * 0x1c + 0x24));
  }
  iVar3 = func_0x0c5f78a4(param_2);
  if (iVar3 != 0) {
    func_0x0c909364(iVar3,_LAB_0c614770,0xff,0);
    func_0x0c5966a0(iVar3,CONCAT22((short)(CONCAT13((char)((uint)unaff_r4 >> 0x18),0x990000) >> 0x10
                                          ),0x9999),0);
    func_0x0c596ca0(iVar3,0);
    func_0x0c5964c0(iVar3,*(undefined4 *)(param_4 + param_3 * 0x1c + 0x24));
  }
  if ((param_3 != 1) || (iVar3 = func_0x0c5f78a4(param_2), iVar3 == 0)) {
    return;
  }
  cVar1 = *(char *)(*(int *)(param_4 + 0x48) + 0x14);
  if (cVar1 == '\x01') {
    uVar2 = _LAB_0c614778;
  }
  else {
    if (cVar1 != '\x02') {
      return;
    }
    uVar2 = _LAB_0c614774;
  }
  uVar2 = func_0x0ca41974(uVar2);
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c595c24)(iVar3,uVar2);
  return;
}


