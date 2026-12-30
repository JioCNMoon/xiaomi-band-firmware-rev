// FUN_0c94acf0 @ 0xc94acf0  (thumb)

undefined4 FUN_0c94acf0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_r3;
  int unaff_r4;
  int *unaff_r5;
  char in_NG;
  
  if (in_NG == '\0') {
    in_r3 = in_r3 >> 1;
  }
  else {
    in_r3 = *(uint *)(unaff_r4 + 0x10);
  }
  if (in_r3 == 0) {
    uVar2 = FUN_0c8c7a9c();
    return uVar2;
  }
  iVar1 = (**(code **)(*unaff_r5 + 0xec))();
  if (iVar1 != 0) {
    (**(code **)(unaff_r4 + 4))();
  }
  return 0;
}


