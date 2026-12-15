// enqueue @ 0xc614cdd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (1 < param_2) {
    return 0;
  }
  uVar1 = func_0x0c5f6ed4();
  iVar3 = param_3 + param_2 * 0x1c;
  func_0x0c5f6f20(uVar1,0,*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),0,
                  *(undefined1 *)(iVar3 + 0x18),*(undefined1 *)(iVar3 + 0x20));
  func_0x0c5f7aa4(uVar1,0);
  iVar2 = func_0x0c5f7a38(uVar1);
  if (*(int *)(iVar3 + 0x28) != 0) {
    func_0x0c595e50(uVar1,*(int *)(iVar3 + 0x28),7,param_2);
  }
  if (((iVar2 != 0) && (*(int *)(param_3 + param_2 * 0x1c + 0x20) == 1)) && (param_2 == 1)) {
    func_0x0c595e50(iVar2,_DAT_0c614d94,0x21,1);
    if (*(char *)(*(int *)(param_3 + 0x48) + 0x14) == '\x01') {
      func_0x0c596678(iVar2,1);
    }
    else {
      func_0x0c595f40();
    }
  }
  func_0x0c6146a4(uVar1,param_2,param_3);
  return uVar1;
}


