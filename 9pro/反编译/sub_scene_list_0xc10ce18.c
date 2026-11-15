// sub_scene_list @ 0xc10ce18  (thumb)

int sub_scene_list(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 & 1) == 0) {
    uVar2 = 0;
    if (*(byte *)(param_1 - 4) < 4) {
      uVar2 = (uint)*(ushort *)((uint)*(byte *)(param_1 - 4) * 0x10 + 0x200bbc58);
    }
  }
  else {
    uVar2 = 0;
  }
  if ((int)((param_1 + uVar2) * -0x80000000) < 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(param_1 + uVar2) + 0x22452246;
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


