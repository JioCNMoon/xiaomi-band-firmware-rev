// FUN_0c29beb0 @ 0xc29beb0  (thumb)

void FUN_0c29beb0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  int *unaff_r6;
  int unaff_r7;
  int iStack00000000;
  
  iVar3 = in_r3 * unaff_r4 + 0xa0e;
  iStack00000000 = *unaff_r6 + iVar3;
  FUN_0c06b0e8(6,0x2c6cc548,0x2c6cd062,0x2c6cefe4);
  iVar1 = func_0x0c434c78(*unaff_r6 + iVar3,0x2c62996e);
  if (iVar1 != 0) {
    puVar4 = (undefined4 *)*unaff_r6;
    uVar2 = FUN_0c29be08((int)puVar4 + iVar3);
    *puVar4 = uVar2;
  }
  else {
    *(undefined4 *)*unaff_r6 = 0;
  }
  uRam200cea50 = iVar1 != 0;
  func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
  *(undefined4 *)(unaff_r7 + 8) = 0x210001;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x200a0204;
  FUN_0c3cd6a8(unaff_r7 + 4);
  return;
}


