// FUN_0c302ef4 @ 0xc302ef4  (thumb)

undefined4 FUN_0c302ef4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r5;
  undefined4 *unaff_r7;
  char in_NG;
  
  if (in_NG == '\0') {
    *unaff_r7 = param_3;
    unaff_r7[1] = param_4;
    uVar2 = *(undefined4 *)(unaff_r5 + 0x30);
    uVar3 = *(undefined4 *)(unaff_r5 + 0x34);
  }
  else {
    uVar2 = unaff_r7[0x12];
    uVar3 = unaff_r7[0x13];
  }
  unaff_r7[2] = uVar2;
  unaff_r7[3] = uVar3;
  FUN_0c3029d4();
  iVar1 = setMode();
  if (iVar1 == 0) {
    FUN_0c2ff1ae(0xfffffff7);
    FUN_0c302580();
  }
  else {
    iVar1 = FUN_0c30b1ce();
    FUN_0c302580();
    if (-1 < iVar1) {
      return 0;
    }
  }
  uVar2 = FUN_0c2ff1be();
  return uVar2;
}


