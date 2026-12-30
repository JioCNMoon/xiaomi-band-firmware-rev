// strength_training @ 0xc0d1b90  (thumb)

undefined4 strength_training(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  undefined4 uStack_24;
  undefined1 auStack_20 [7];
  byte bStack_19;
  
  FUN_0c06b0e8(6,0x2c63ae30);
  FUN_0c0bc994();
  AlgoEvent();
  FUN_0c06b0e8(6,0x2c63ae41);
  FUN_0c064744(auStack_2c);
  uStack_24 = 0x2000;
  func_0x0c4349c0(auStack_20,0);
  FUN_0c0bc790();
  uVar1 = FUN_0c0b4f3c();
  func_0x0c4349f0(auStack_20,0x200b8da4);
  FUN_0c0bc7b4();
  uRam200b9676 = (ushort)bStack_19;
  FUN_0c06b0e8(6,0x2c63ae58,uVar1);
  iVar2 = FUN_0c066a00(0x200ba448,auStack_2c,&UNK_0c14f029,0);
  if (iVar2 != 0) {
    FUN_0c06b0e8(3,0x2c63ae7a);
  }
  CURL_SSLVERSION_TLSv1(uRam200ba448,0x2c63ae94);
  FUN_0c0401ac(uRam200ba448);
  FUN_0c06e7ec(1);
  func_0x0c5145dc();
  return 0;
}


