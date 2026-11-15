// lv_obj_del @ 0xc0ae1f0  (thumb)

int lv_obj_del(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    for (param_2 = param_2 + -1; (param_2 != 0 && (*(int *)(param_1 + param_2 * 4) == 0));
        param_2 = param_2 + -1) {
    }
    iVar1 = 0;
    uVar2 = 0x80000000;
    do {
      if ((*(uint *)(param_1 + param_2 * 4) & uVar2) != 0) break;
      iVar1 = iVar1 + 1;
      uVar2 = uVar2 >> 1;
    } while (iVar1 != 0x20);
    param_2 = (param_2 + 1) * 0x20 - iVar1;
  }
  return param_2;
}


