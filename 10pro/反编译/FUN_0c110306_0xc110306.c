// FUN_0c110306 @ 0xc110306  (thumb)

int FUN_0c110306(int param_1)

{
  int iVar1;
  int *piVar2;
  uint *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  
  if ((param_1 == 0) || (param_1 == -0x19)) {
    *unaff_r5 = *unaff_r5 & 0xfffffbff;
    FUN_0c0f979c(*unaff_r7);
    unaff_r6 = 0;
  }
  else {
    FUN_0c0f979c(*unaff_r7);
    if (unaff_r6 < 0) {
      iVar1 = -unaff_r6;
      piVar2 = (int *)FUN_0c1245bc();
      unaff_r6 = -1;
      *piVar2 = iVar1;
    }
  }
  return unaff_r6;
}


