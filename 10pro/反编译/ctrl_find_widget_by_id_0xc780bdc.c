// ctrl_find_widget_by_id @ 0xc780bdc  (FUN_0c3a2658)

void ctrl_find_widget_by_id(short param_1,int param_2,uint param_3)

{
  short *psVar1;
  
  psVar1 = (short *)func_0x0c72afbc(param_1 + 1,0x11);
  *(undefined1 *)(psVar1 + 4) = 1;
  *psVar1 = *psVar1 + -1;
  *(uint *)(psVar1 + 2) = param_3 | param_2 << 0x18;
  return;
}


