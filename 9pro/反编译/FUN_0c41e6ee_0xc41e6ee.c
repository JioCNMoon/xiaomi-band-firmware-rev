// FUN_0c41e6ee @ 0xc41e6ee  (thumb)

void FUN_0c41e6ee(uint param_1,uint *param_2)

{
  uint uVar1;
  int unaff_r4;
  
  uVar1 = 3 << (param_1 & 0xff);
  *param_2 = *param_2 & ~uVar1 | unaff_r4 << (param_1 & 0xff) & uVar1;
  FUN_0c3ef840();
  return;
}


