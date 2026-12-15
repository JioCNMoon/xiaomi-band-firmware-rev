// FUN_0ca62358 @ 0xca62358  (thumb)

int FUN_0ca62358(int param_1,int param_2)

{
  int iVar1;
  int unaff_r6;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccfe850,0xd8,0);
  }
  else {
    iStack_2c = 0;
    iStack_28 = 0;
    iStack_24 = 0;
    iStack_20 = 0;
    iStack_30 = param_2;
    iVar1 = FUN_0ca62198(param_1,0xca62289,&iStack_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (iStack_24 != 0 || iStack_20 != 0) {
      return iVar1;
    }
    if ((iStack_28 == 0) && (iStack_2c == 0)) {
      return -10;
    }
    unaff_r6 = FUN_0ca6682c();
    if (unaff_r6 != 0) {
      iVar1 = FUN_0ca69888(unaff_r6,param_2);
      goto LAB_0ca6239c;
    }
  }
  iVar1 = -3;
LAB_0ca6239c:
  FUN_0ca668c4(unaff_r6);
  return iVar1;
}


