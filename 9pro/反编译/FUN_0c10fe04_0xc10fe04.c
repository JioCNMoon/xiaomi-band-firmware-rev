// FUN_0c10fe04 @ 0xc10fe04  (thumb)

void FUN_0c10fe04(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *unaff_r4;
  undefined2 *unaff_r5;
  
  if (param_1 == param_4) {
    if (param_4 == 3) {
      if (((unaff_r4 == (byte *)0x0) || (*unaff_r4 != 0)) || (0x25 < *(ushort *)(unaff_r4 + 2))) {
        FUN_0c06b0e8(3,0x2c64d2bd,0x2c64efe3);
      }
      else {
        func_0x0c4349f0(iRam200bbcdc + 3,unaff_r4 + 4);
      }
    }
    *unaff_r5 = 0xff;
    if (unaff_r4 != (byte *)0x0) {
      unaff_r4 = (byte *)(uint)*unaff_r4;
    }
    uRam200bbc30 = SUB41(unaff_r4,0);
    category_on_create(uRam200bb7ec);
  }
  return;
}


