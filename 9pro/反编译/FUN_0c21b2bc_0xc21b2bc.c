// FUN_0c21b2bc @ 0xc21b2bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21b2bc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r4;
  undefined4 *puVar4;
  undefined4 *unaff_r7;
  int unaff_r9;
  undefined8 uVar5;
  
  iRam200cae18 = is_hour();
  if (iRam200cae18 == 0) {
    FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a);
  }
  iRam200cae14 = is_hour(0x14,0xf,&UNK_0c29afbd,0);
  if (iRam200cae14 == 0) {
    FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a);
  }
  if (unaff_r4[3] == 0) {
    puVar4 = (undefined4 *)unaff_r4[2];
    FUN_0c06b0e8(6,0x2c699df3,0x2c69a05d,0x2c69c0d0);
    FUN_0c218290(*unaff_r4);
    unaff_r4[10] = 1;
    func_0x0c4349c0();
    *unaff_r7 = 0x160e14;
    *(undefined2 *)(unaff_r7 + 2) = 0xe;
    uVar3 = puVar4[1];
    unaff_r7[4] = *puVar4;
    unaff_r7[5] = uVar3;
    uVar3 = puVar4[3];
    unaff_r7[6] = puVar4[2];
    unaff_r7[7] = uVar3;
    iVar1 = FUN_0c44f53e();
    if (iVar1 < 0) {
      uVar3 = 3;
      uVar2 = _FUN_0c21b3d8;
    }
    else {
      uVar3 = 6;
      uVar2 = 0x2c699e92;
    }
    FUN_0c06b0e8(uVar3,uVar2,0x2c69a05d,0x2c69c0d0);
    uVar5 = FUN_0c218324(10,*unaff_r4,&UNK_0c29beb1);
    *(undefined8 *)(unaff_r4 + 6) = uVar5;
  }
  else if (*(short *)(unaff_r4[3] + 8) == 0) {
    registerListener();
  }
  else {
    FUN_0c218c40();
  }
  if (*(char *)(unaff_r9 + 8) != '\0') {
    FUN_0c06b0e8(6,0x2c69ac96,0x2c69a05d,0x2c69bbb3);
    func_0x0c4349c0();
    *(undefined2 *)((int)unaff_r7 + 6) = 0x3f;
    FUN_0c3cd6a8();
  }
  return;
}


