// font_manager_create @ 0xc0be03c  (thumb)

void font_manager_create(int param_1,int param_2)

{
  int unaff_r5;
  
  if (unaff_r5 != 0) {
    *(byte *)(*(int *)(param_1 + 0x84) + param_2) =
         *(byte *)(*(int *)(param_1 + 0x84) + param_2) | 0x10;
  }
  return;
}


