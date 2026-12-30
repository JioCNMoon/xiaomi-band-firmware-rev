// FUN_0c33640c @ 0xc33640c  (thumb)

void FUN_0c33640c(short param_1,int param_2,uint param_3)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_0c30eac0(param_1 + 1,0x11);
  *(undefined1 *)(psVar1 + 4) = 1;
  *psVar1 = *psVar1 + -1;
  *(uint *)(psVar1 + 2) = param_3 | param_2 << 0x18;
  return;
}


