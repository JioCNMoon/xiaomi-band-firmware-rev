// FUN_0c30b15c @ 0xc30b15c  (thumb)

undefined4 FUN_0c30b15c(void)

{
  undefined4 uVar1;
  int in_r3;
  int unaff_r7;
  
  if ((*(int *)(unaff_r7 + 4) == 0) && (*(int *)(unaff_r7 + 8) != 0)) {
    uVar1 = 0xffffffec;
  }
  else if (*(int *)(unaff_r7 + 0xc) == 0) {
    if ((*(int *)(unaff_r7 + 4) != 0) && (in_r3 != 0)) {
      uVar1 = FUN_0c30b038(in_r3);
      goto LAB_0c30b170;
    }
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = 0xffffffd8;
  }
  FUN_0c2ff1ae(uVar1);
  uVar1 = 0xffffffff;
LAB_0c30b170:
  FUN_0c302580();
  return uVar1;
}


