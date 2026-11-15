// gui_test_file_create @ 0xc05729c  (thumb)

void gui_test_file_create(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar1 = 0;
    iVar3 = *(int *)(param_1 + 4);
    for (uVar2 = 0; (uVar2 & 0xff) < (uint)*(byte *)(iVar3 + 8); uVar2 = uVar2 + 1) {
      if ((int)((*(uint *)(iVar3 + 4) >> (uVar2 & 0xff)) << 0x1f) < 0) {
        uVar1 = uVar1 | 1 << (uint)(*(byte *)(*(int *)(param_1 + 0x10) + uVar2) >> 5) & 0xffU;
      }
    }
    *(char *)(iVar3 + 9) = (char)uVar1;
  }
  return;
}


