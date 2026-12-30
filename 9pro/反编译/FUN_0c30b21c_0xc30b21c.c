// FUN_0c30b21c @ 0xc30b21c  (thumb)

int FUN_0c30b21c(int param_1,undefined4 param_2)

{
  int iVar1;
  byte *pbVar2;
  
  if ((param_1 == 0) || (pbVar2 = (byte *)FUN_0c30ad68(), pbVar2 == (byte *)0x0)) {
    iVar1 = -1;
  }
  else {
    *(undefined4 *)(pbVar2 + 0x34) = param_2;
    *pbVar2 = *pbVar2 | 0x40;
    iVar1 = setting_render_sub_page_title(pbVar2,0);
    iVar1 = iVar1 + -1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


