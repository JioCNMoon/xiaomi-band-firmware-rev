// FUN_0c21b340 @ 0xc21b340  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21b340(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar3;
  
  if (param_1 < 0) {
    uVar1 = 3;
    uVar2 = _FUN_0c21b3d8;
  }
  else {
    uVar1 = 6;
    uVar2 = 0x2c699e92;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c69a05d,0x2c69c0d0);
  uVar3 = FUN_0c218324(10,*unaff_r4,&UNK_0c29beb1);
  *(undefined8 *)(unaff_r4 + 6) = uVar3;
  if (*(char *)(unaff_r9 + 8) != '\0') {
    FUN_0c06b0e8(6,0x2c69ac96,0x2c69a05d,0x2c69bbb3);
    func_0x0c4349c0();
    *(undefined2 *)(unaff_r7 + 6) = 0x3f;
    FUN_0c3cd6a8();
  }
  return;
}


