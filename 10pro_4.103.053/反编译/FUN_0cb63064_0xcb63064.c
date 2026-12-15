// FUN_0cb63064 @ 0xcb63064  (thumb)

void FUN_0cb63064(int param_1,uint param_2)

{
  int iVar1;
  
  if ((int)(param_2 << 0x1f) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d4fc);
  }
  if ((int)(param_2 << 0x1c) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d50c);
  }
  if ((int)(param_2 << 0x1e) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d514);
  }
  if ((int)(param_2 << 0x1d) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d520);
  }
  if ((int)(param_2 << 0x1b) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d52c);
  }
  if ((int)(param_2 << 0x1a) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d534);
  }
  if ((int)(param_2 << 0x10) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d540);
  }
  if ((int)(param_2 << 0x13) < 0) {
    FUN_0ca4ee80(param_1,0x2cd1d554);
    if ((param_2 & 0x400) != 0) goto LAB_0cb630a4;
joined_r0x0cb630d4:
    if ((param_2 & 0x200) == 0) goto LAB_0cb630b2;
  }
  else {
    if ((param_2 & 0x400) != 0) {
LAB_0cb630a4:
      FUN_0ca4ee80(param_1,0x2cd1d560);
      goto joined_r0x0cb630d4;
    }
    if ((param_2 & 0x200) == 0) {
      if (param_2 == 0) {
        return;
      }
      goto LAB_0cb630b2;
    }
  }
  FUN_0ca4ee80(param_1,0x2cd1d568);
LAB_0cb630b2:
  iVar1 = func_0x0cbbb1f8(param_1);
  *(undefined1 *)(param_1 + iVar1 + -1) = 0;
  return;
}


