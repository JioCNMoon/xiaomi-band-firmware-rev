// FUN_0c200b10 @ 0xc200b10  (thumb)

void FUN_0c200b10(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 != 10)) {
    uVar2 = 0x2c69228c;
  }
  else {
    FUN_0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6949f3);
    if (*(char *)param_1[2] == '\x04') {
      FUN_0c06b0e8(4,0x2c69229e,0x2c68a8b2,0x2c6949f3,4);
      FUN_0c06b0e8(4,0x2c6922c9,0x2c68a8b2,0x2c694e77);
      iVar1 = FUN_0c4e1ccc();
      if (iVar1 != 0) {
        FUN_0c4e0974();
        FUN_0c4e1da8();
        bg_img_opa(0x1e0001,0,1);
        FUN_0c06b0e8(4,0x2c6922f5,0x2c68a8b2,0x2c694e77);
        FUN_0c200ac0(0);
      }
    }
    if (iRam200c8b64 != 0) {
      dateMonthLow();
      iRam200c8b64 = 0;
    }
    uVar2 = 0x2c648f93;
  }
  FUN_0c06b0e8(4,uVar2,0x2c68a8b2,0x2c6949f3);
  return;
}


