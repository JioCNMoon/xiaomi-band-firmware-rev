// FUN_0c21b244 @ 0xc21b244  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21b244(undefined4 param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 *puVar6;
  undefined4 *unaff_r7;
  undefined4 *unaff_r9;
  
  FUN_0c06b0e8(param_1,0x2c69ac41,0x2c69a05d);
  if (unaff_r5 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c69a05d,0x2c69bbb3);
    uVar1 = CONCAT44(uRam200cae48._4_4_,(undefined4)uRam200cae48);
  }
  else {
    FUN_0c06b0e8(6,0x2c69ac5c,0x2c69a05d,0x2c69bbb3);
    FUN_0c1bbaba();
    puVar6 = (undefined4 *)*unaff_r9;
    puVar2 = puVar6;
    if (puVar6 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0c071170(0x18);
      uVar5 = puVar6[1];
      *puVar2 = *puVar6;
      puVar2[1] = uVar5;
      uVar5 = puVar6[3];
      puVar2[2] = puVar6[2];
      puVar2[3] = uVar5;
      uVar5 = FUN_0c06756c(puVar6[4]);
      puVar2[4] = uVar5;
    }
    puRam200cae38 = puVar2;
    iRam200cae3c = FUN_0c218d34(unaff_r9[1]);
    iRam200cae30 = unaff_r5;
    iRam200cae18 = is_hour(0x14,0x11,&UNK_0c29afbd,0);
    if (iRam200cae18 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a);
    }
    iRam200cae14 = is_hour(0x14,0xf,&UNK_0c29afbd,0);
    if (iRam200cae14 == 0) {
      FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a);
    }
    puVar2 = puRam200cae38;
    if (iRam200cae3c == 0) {
      FUN_0c06b0e8(6,0x2c699df3,0x2c69a05d,0x2c69c0d0);
      FUN_0c218290(iRam200cae30);
      uRam200cae58 = 1;
      func_0x0c4349c0();
      *unaff_r7 = 0x160e14;
      *(undefined2 *)(unaff_r7 + 2) = 0xe;
      uVar5 = puVar2[1];
      unaff_r7[4] = *puVar2;
      unaff_r7[5] = uVar5;
      uVar5 = puVar2[3];
      unaff_r7[6] = puVar2[2];
      unaff_r7[7] = uVar5;
      iVar3 = FUN_0c44f53e();
      if (iVar3 < 0) {
        uVar5 = 3;
        uVar4 = _FUN_0c21b3d8;
      }
      else {
        uVar5 = 6;
        uVar4 = 0x2c699e92;
      }
      FUN_0c06b0e8(uVar5,uVar4,0x2c69a05d,0x2c69c0d0);
      uRam200cae48 = FUN_0c218324(10,iRam200cae30,&UNK_0c29beb1);
    }
    else if (*(short *)(iRam200cae3c + 8) == 0) {
      registerListener();
    }
    else {
      FUN_0c218c40();
    }
    uVar1 = uRam200cae48;
    if (*(char *)(unaff_r9 + 2) != '\0') {
      FUN_0c06b0e8(6,0x2c69ac96,0x2c69a05d,0x2c69bbb3);
      func_0x0c4349c0();
      *(undefined2 *)((int)unaff_r7 + 6) = 0x3f;
      FUN_0c3cd6a8();
      uVar1 = uRam200cae48;
    }
  }
  uRam200cae48._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cae48._0_4_ = (undefined4)uVar1;
  return;
}


