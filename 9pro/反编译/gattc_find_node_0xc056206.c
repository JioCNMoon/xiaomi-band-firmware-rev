// gattc_find_node @ 0xc056206  (thumb)

void gattc_find_node(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 - param_4 * param_3 & 0xffff;
  if (uVar3 == 0) {
    sdk_write_handler(*(undefined4 *)(param_3 * 4 + 0x2c5de738),param_2 & 0xff);
  }
  else {
    uVar3 = uVar3 - 2;
    if ((uVar3 & 0xffff) < 0x20) {
      uVar3 = uVar3 & 0xff;
      iVar2 = *(int *)(param_3 * 4 + 0x2c5de738);
      if (iVar2 != 0) {
        uVar1 = uVar3 + 1 & 0xff;
        if (uVar1 < *(byte *)(iVar2 + 0xc)) {
          *(char *)(*(int *)(iVar2 + 0x10) + uVar1) = (char)(param_2 >> 8);
        }
        if (uVar3 < *(byte *)(iVar2 + 0xc)) {
          *(char *)(*(int *)(iVar2 + 0x10) + uVar3) = (char)param_2;
        }
      }
    }
  }
  return;
}


