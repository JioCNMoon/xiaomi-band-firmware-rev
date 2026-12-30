// FUN_0c07c322 @ 0xc07c322  (thumb)

int FUN_0c07c322(undefined4 param_1,uint param_2)

{
  int iVar1;
  byte abStack_11 [5];
  
  iVar1 = FUN_0c07c2f0(param_1,abStack_11,1);
  if (-1 < iVar1) {
    if (abStack_11[0] == 0x15) {
      iVar1 = -0xb;
    }
    else if (abStack_11[0] == param_2) {
      iVar1 = 0;
    }
    else {
      iVar1 = -0x16;
    }
  }
  return iVar1;
}


