//  @ 0xc29be88  (thumb)

void FUN_0c29be88(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  uint uVar3;
  int iVar4;
  uint unaff_r5;
  undefined4 *puVar5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      uVar3 = 0;
LAB_0c29beae:
      iVar4 = uVar3 * 0x62 + 0xa0e;
      func_0x0c06b0e8(6,0x2c6cc548,0x2c6cd062,0x2c6cefe4);
      iVar1 = func_0x0c434c78(*unaff_r6 + iVar4,0x2c62996e);
      if (iVar1 != 0) {
        puVar5 = (undefined4 *)*unaff_r6;
        uVar2 = FUN_0c29be08((int)puVar5 + iVar4);
        *puVar5 = uVar2;
      }
      else {
        *(undefined4 *)*unaff_r6 = 0;
      }
      uRam200cea50 = iVar1 != 0;
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = 0x210001;
      *(undefined4 *)(unaff_r7 + 0x10) = 0x200a0204;
      func_0x0c3cd6a8(unaff_r7 + 4);
      return;
    }
    iVar1 = func_0x0c1c073c();
    if (unaff_r4 == iVar1) {
      uVar3 = unaff_r5 & 0xffff;
      func_0x0c06b0e8(6,0x2c6cc536,0x2c6cd062,0x2c6cefe4);
      goto LAB_0c29beae;
    }
    unaff_r5 = unaff_r5 + 1;
    in_ZR = unaff_r8 == unaff_r5;
  } while( true );
}


