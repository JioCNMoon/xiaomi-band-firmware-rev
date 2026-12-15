// fusion_center_add_other_device @ 0xc5a58a8  (thumb)

short fusion_center_add_other_device(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  sVar1 = *(short *)(iVar2 + 0x4c);
  if ((sVar1 != 0) && (sVar1 = *(short *)(iVar2 + 0x4e), sVar1 != 0)) {
    *(undefined1 *)(iVar2 + 0x7c) = 0x1a;
    return 1;
  }
  return sVar1;
}


