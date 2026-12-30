// cancelProperty @ 0xc21b328  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cancelProperty(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar4;
  
  *(undefined2 *)(unaff_r7 + 8) = 0xe;
  uVar3 = unaff_r5[1];
  *(undefined4 *)(unaff_r7 + 0x10) = *unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x14) = uVar3;
  uVar3 = unaff_r5[3];
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5[2];
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  iVar1 = FUN_0c44f53e();
  if (iVar1 < 0) {
    uVar3 = 3;
    uVar2 = _FUN_0c21b3d8;
  }
  else {
    uVar3 = 6;
    uVar2 = 0x2c699e92;
  }
  FUN_0c06b0e8(uVar3,uVar2,0x2c69a05d,0x2c69c0d0);
  uVar4 = FUN_0c218324(10,*unaff_r4,&UNK_0c29beb1);
  *(undefined8 *)(unaff_r4 + 6) = uVar4;
  if (*(char *)(unaff_r9 + 8) != '\0') {
    FUN_0c06b0e8(6,0x2c69ac96,0x2c69a05d,0x2c69bbb3);
    func_0x0c4349c0();
    *(undefined2 *)(unaff_r7 + 6) = 0x3f;
    FUN_0c3cd6a8();
  }
  return;
}


