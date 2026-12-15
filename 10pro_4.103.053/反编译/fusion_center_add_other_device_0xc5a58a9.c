// fusion_center_add_other_device @ 0xc5a58a9  (thumb)

undefined2 fusion_center_add_other_device(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((*(short *)(iVar1 + 0x4c) == 0) || (*(short *)(iVar1 + 0x4e) == 0)) {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0x7c) = 0x1a;
  return 1;
}


