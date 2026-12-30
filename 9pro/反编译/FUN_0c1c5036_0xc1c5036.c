// FUN_0c1c5036 @ 0xc1c5036  (thumb)

undefined4 FUN_0c1c5036(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  FUN_0c066740();
  iVar1 = (*(short *)(unaff_r7 + 0xc) - unaff_r9) + 1;
  if (iVar1 < 1) {
    uVar2 = 0;
  }
  else {
    if (iVar1 < unaff_r5) {
      FUN_0c066740(iVar1 + unaff_r6,unaff_r5 - iVar1);
    }
    else if ((unaff_r4 == 0) && (iVar1 == unaff_r5)) {
      return 1;
    }
    uVar2 = 2;
  }
  return uVar2;
}


