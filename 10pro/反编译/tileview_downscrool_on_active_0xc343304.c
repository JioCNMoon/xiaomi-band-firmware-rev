// tileview_downscrool_on_active @ 0xc343304  (FUN_0c3a2658)

int tileview_downscrool_on_active(undefined4 param_1,int *param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  *param_2 = 0;
  abStack_19[0] = 0;
  iVar1 = func_0x0c63d9a0();
  if (iVar1 == 0) {
    iVar1 = func_0x0c343018(0x30,abStack_19);
    if (iVar1 < 0) {
      *param_2 = 0;
      return iVar1;
    }
    if ((abStack_19[0] & 0xffffff60) != 0x40) {
      *param_2 = (((uint)abStack_19[0] << 0x1a) >> 0x1f) << 2;
      return 0;
    }
    iVar1 = 4;
  }
  else {
    iVar1 = 1;
  }
  *param_2 = iVar1;
  return 0;
}


