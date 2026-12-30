// anim_set_property @ 0xc005268  (FUN_0c3a2658)

/* WARNING: Removing unreachable block (ram,0x0c004462) */

void anim_set_property(int param_1)

{
  int iVar1;
  
  FUN_0c0043a0();
  image_coord_y(param_1,0xb7,0);
  FUN_0c004338(param_1);
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 8;
  return;
}


