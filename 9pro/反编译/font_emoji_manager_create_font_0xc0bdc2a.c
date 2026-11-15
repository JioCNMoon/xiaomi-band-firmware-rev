// font_emoji_manager_create_font @ 0xc0bdc2a  (thumb)

uint font_emoji_manager_create_font(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + param_3 * 4 + 0x10c);
  if (param_2 < 0) {
    uVar2 = -(iVar1 - param_2 & 0xffffffc0U);
    uVar2 = uVar2 & (int)uVar2 >> 0x1f;
  }
  else {
    uVar2 = param_2 + iVar1;
    uVar2 = uVar2 & 0xffffffc0 & ~((int)uVar2 >> 0x1f);
  }
  return uVar2;
}


