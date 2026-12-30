// FUN_0c0f1ddc @ 0xc0f1ddc  (thumb)

undefined4 FUN_0c0f1ddc(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      iVar1 = FUN_0c0f1b90(param_1,unaff_r7 + 4);
      if ((iVar1 != 0) ||
         (iVar1 = (**(code **)(unaff_r11 + 0xc))(*(undefined4 *)(unaff_r7 + 4),unaff_r10),
         iVar1 != 0)) goto LAB_0c0f1df2;
    }
    else {
      FUN_0c06b0e8(3,0x2c640b9a,0x2c640109,0x2c64a3a0);
LAB_0c0f1df2:
      FUN_0c06b0e8(3,0x2c647b80);
    }
    unaff_r4 = unaff_r4 + 1;
    param_1 = *(int *)(unaff_r5 + 0x2c);
    if ((int)(uint)*(byte *)(param_1 + 0x58) <= unaff_r4) {
      return 0;
    }
    unaff_r11 = *unaff_r6;
    unaff_r10 = unaff_r4 * 0x18 + *(int *)(param_1 + 0x5c);
    in_ZR = unaff_r11 == 0;
  } while( true );
}


