// FUN_0c2e9c88 @ 0xc2e9c88  (thumb)

void FUN_0c2e9c88(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r7;
  
  if (bRam200d178c == unaff_r4) {
    uVar1 = 6;
    uVar3 = 0x2c6ea219;
  }
  else {
    bRam200d178c = (byte)unaff_r4;
    *unaff_r7 = unaff_r5;
    unaff_r7[1] = unaff_r5;
    FUN_0c068350();
    iVar2 = FUN_0c417d3a(0x2c62a28c);
    if (iVar2 == 0) {
      widget_read_data();
      FUN_0c06b0e8(6,0x2c6ea276,0x2c6e919f,0x2c6ec31f);
      FUN_0c3caedc(0x2c6ea15a);
      return;
    }
    uVar3 = 0x2c6ea247;
    uVar1 = 3;
  }
  FUN_0c06b0e8(uVar1,uVar3,0x2c6e919f,0x2c6ec31f);
  return;
}


