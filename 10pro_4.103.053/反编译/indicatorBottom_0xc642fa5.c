// indicatorBottom @ 0xc642fa5  (thumb)

int indicatorBottom(int param_1,uint param_2)

{
  int iVar1;
  
  if (param_2 < 0x17) {
    iVar1 = param_1 + param_2 * 0xc + 0x20;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


