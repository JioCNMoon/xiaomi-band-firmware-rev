// FUN_0c18d888 @ 0xc18d888  (thumb)

int FUN_0c18d888(undefined4 param_1,int *param_2)

{
  int unaff_r4;
  int unaff_r5;
  int iVar1;
  int unaff_r6;
  uint *in_r12;
  
  do {
    iVar1 = unaff_r5;
    unaff_r5 = *(int *)(iVar1 + 4);
  } while (*(int *)(iVar1 + 4) != 0);
  if (*(uint *)(iVar1 + 0x10) < *in_r12) {
    if (unaff_r6 == 0) {
      *param_2 = unaff_r4;
    }
    else {
      *param_2 = iVar1;
      unaff_r4 = iVar1 + 4;
    }
  }
  else {
    unaff_r4 = loader_get_cur_theme_color_group_table();
  }
  return unaff_r4;
}


