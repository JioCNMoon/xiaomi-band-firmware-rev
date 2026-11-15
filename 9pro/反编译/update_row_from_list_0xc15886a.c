// update_row_from_list @ 0xc15886a  (thumb)

uint update_row_from_list(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_2 + 0x7c);
  do {
    uVar1 = uVar2 - 1;
    if ((int)uVar2 < 1) {
      uVar2 = *(uint *)(param_2 + 0x88);
      do {
        uVar1 = uVar2 - 1;
        if ((int)uVar2 < 1) {
          return 0xffffffff;
        }
        uVar2 = uVar1;
      } while (param_3 != *(int *)(*(int *)(param_2 + 0x80) + uVar1 * 0x10));
      return uVar1 | 0x20000000;
    }
    uVar2 = uVar1;
  } while ((*(int *)(*(int *)(param_2 + 0x74) + uVar1 * 0x10) != param_3) ||
          (*(int *)(*(int *)(param_2 + 0x74) + uVar1 * 0x10 + 4) != 0));
  return uVar1;
}


