// FUN_0c21b234 @ 0xc21b234  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21b234(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uStack_170;
  undefined2 uStack_16a;
  undefined2 uStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  
  FUN_0c06b0e8(6,0x2c69ac41,0x2c69a05d,0x2c69bbb3);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c68a5cf,0x2c69a05d,0x2c69bbb3);
    uVar1 = CONCAT44(uRam200cae48._4_4_,(undefined4)uRam200cae48);
  }
  else {
    uVar7 = 0x200cae30;
    FUN_0c06b0e8(6,0x2c69ac5c,0x2c69a05d,0x2c69bbb3,0x200cae30);
    FUN_0c1bbaba(param_2,0x10);
    puVar6 = (undefined4 *)*param_3;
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
    iRam200cae3c = FUN_0c218d34(param_3[1]);
    iRam200cae30 = param_2;
    iRam200cae18 = is_hour(0x14,0x11,&UNK_0c29afbd,0);
    if (iRam200cae18 == 0) {
      uVar7 = 0x11;
      FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a,0x11);
    }
    iRam200cae14 = is_hour(0x14,0xf,&UNK_0c29afbd,0);
    if (iRam200cae14 == 0) {
      uVar7 = 0xf;
      FUN_0c06b0e8(3,0x2c68a91d,0x2c69a05d,0x2c69bb5a,0xf);
    }
    puVar2 = puRam200cae38;
    if (iRam200cae3c == 0) {
      FUN_0c06b0e8(6,0x2c699df3,0x2c69a05d,0x2c69c0d0,uVar7);
      FUN_0c218290(iRam200cae30);
      uRam200cae58 = 1;
      func_0x0c4349c0(&uStack_170,0,0x150);
      uStack_170 = 0x160e14;
      uStack_168 = 0xe;
      uStack_160 = *puVar2;
      uStack_15c = puVar2[1];
      uStack_158 = puVar2[2];
      uStack_154 = puVar2[3];
      iVar3 = FUN_0c44f53e(&uStack_170);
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
      FUN_0c218c40(param_2);
    }
    uVar1 = uRam200cae48;
    if (*(char *)(param_3 + 2) != '\0') {
      FUN_0c06b0e8(6,0x2c69ac96,0x2c69a05d,0x2c69bbb3,uVar7);
      func_0x0c4349c0(&uStack_170,0,0x2c);
      uStack_16a = 0x3f;
      FUN_0c3cd6a8(&uStack_170);
      uVar1 = uRam200cae48;
    }
  }
  uRam200cae48._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cae48._0_4_ = (undefined4)uVar1;
  return;
}


