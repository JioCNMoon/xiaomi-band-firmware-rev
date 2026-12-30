// FUN_0c65de88 @ 0xc65de88  (thumb)

undefined4 FUN_0c65de88(int param_1,int param_2)

{
  int iVar1;
  
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1;
    if (param_1 == 0) {
      return 9;
    }
  }
  iRam2012790c = iVar1;
  return 0;
}


