// FUN_0c43566c @ 0xc43566c  (thumb)

void FUN_0c43566c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char acStack_14 [8];
  
  uVar2 = 0x2c6920a4;
  if (param_1 == 0) {
    uVar2 = 0x2c63c175;
  }
  uVar3 = 0x2c6ac857;
  FUN_0c06b0e8(6,0x2c76df7b,0x2c68549b,0x2c76fc48,uVar2,0x2c6ac857);
  acStack_14[0] = '\x03' - (char)param_1;
  iVar1 = FUN_0c3ce034(acStack_14);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c76dfac,0x2c68549b,0x2c76fc48,uVar2,uVar3);
  }
  else {
    FUN_0c06b0e8(6,0x2c76dfde,0x2c68549b,0x2c76fc48,uVar2,uVar3);
    cRam200bd3aa = (char)param_1;
    bg_img_opa(9,0x200bd3aa,0);
  }
  return;
}


