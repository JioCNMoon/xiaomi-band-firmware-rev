// FUN_0c218450 @ 0xc218450  (thumb)

void FUN_0c218450(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  *in_r3 = unaff_r5;
  func_0x0c4349c0();
  *unaff_r7 = 0x160e14;
  *(undefined2 *)(unaff_r7 + 2) = 0xe;
  uVar3 = unaff_r4[1];
  unaff_r7[4] = *unaff_r4;
  unaff_r7[5] = uVar3;
  uVar3 = unaff_r4[3];
  unaff_r7[6] = unaff_r4[2];
  unaff_r7[7] = uVar3;
  iVar1 = FUN_0c44f53e();
  if (iVar1 < 0) {
    uVar3 = 3;
    uVar2 = 0x2c699e6d;
  }
  else {
    uVar3 = 6;
    uVar2 = 0x2c699e92;
  }
  FUN_0c06b0e8(uVar3,uVar2,0x2c699da0,0x2c69bcfd);
  return;
}


