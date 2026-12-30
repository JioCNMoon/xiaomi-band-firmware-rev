// FUN_0c21843c @ 0xc21843c  (thumb)

void FUN_0c21843c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  if (param_1 == 0) {
    uVar1 = 3;
    uVar3 = 0x2c699e16;
  }
  else {
    uVar1 = 6;
    uVar3 = 0x2c699e41;
  }
  FUN_0c06b0e8(uVar1,uVar3,0x2c699da0);
  uRam200cade0 = unaff_r5;
  func_0x0c4349c0();
  *unaff_r7 = 0x160e14;
  *(undefined2 *)(unaff_r7 + 2) = 0xe;
  uVar1 = unaff_r4[1];
  unaff_r7[4] = *unaff_r4;
  unaff_r7[5] = uVar1;
  uVar1 = unaff_r4[3];
  unaff_r7[6] = unaff_r4[2];
  unaff_r7[7] = uVar1;
  iVar2 = FUN_0c44f53e();
  if (iVar2 < 0) {
    uVar1 = 3;
    uVar3 = 0x2c699e6d;
  }
  else {
    uVar1 = 6;
    uVar3 = 0x2c699e92;
  }
  FUN_0c06b0e8(uVar1,uVar3,0x2c699da0,0x2c69bcfd);
  return;
}


