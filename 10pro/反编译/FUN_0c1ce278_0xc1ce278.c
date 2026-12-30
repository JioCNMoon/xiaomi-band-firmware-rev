// FUN_0c1ce278 @ 0xc1ce278  (thumb)

undefined8 FUN_0c1ce278(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      if (*(int *)(unaff_r7 + 0x48) == -1) {
        return 0x100000000;
      }
LAB_0c1ce2dc:
      iVar1 = 0;
LAB_0c1cdefe:
      return CONCAT44(iVar1,unaff_r4);
    }
    if (*(ushort *)(param_3 + param_4 * 2) == unaff_r8) {
      unaff_r4 = param_4;
      if (*(int *)(unaff_r7 + 0x48) != -1) goto LAB_0c1ce2dc;
      if (param_4 < 0) {
        return 0x100000000;
      }
      unaff_r4 = 1;
      iVar1 = unaff_r4;
      goto LAB_0c1cdefe;
    }
    param_4 = param_4 + -1;
    in_ZR = unaff_r9 == param_4;
  } while( true );
}


