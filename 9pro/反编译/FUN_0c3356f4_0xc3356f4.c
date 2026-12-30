// FUN_0c3356f4 @ 0xc3356f4  (thumb)

void FUN_0c3356f4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = param_3;
  iVar1 = FUN_0c330f78(param_3);
  if (iVar1 == 0) {
    FUN_0c331858(3,0,*(undefined4 *)(unaff_r7 + 4),5);
  }
  else if ((*(uint *)(iVar1 + 8) & 0xff00) < 0x300) {
    FUN_0c333af0();
  }
  else {
    FUN_0c335650(iVar1,0);
  }
  return;
}


