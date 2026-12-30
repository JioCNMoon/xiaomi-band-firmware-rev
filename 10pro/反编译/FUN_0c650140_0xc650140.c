// FUN_0c650140 @ 0xc650140  (thumb)

void FUN_0c650140(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined3 uStack_48;
  char cStack_45;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  iVar1 = FUN_0c646a88();
  if ((iVar1 == 0) || (iVar1 = FUN_0c6469fc(), iVar1 == 0)) {
    FUN_0c130d20(6,0x2cc15b2c,0x2cb9da58,0x2cd4b4e0);
  }
  else {
    if (cRam20126be0 == '\0') {
      uVar2 = FUN_0c641480();
      FUN_0c223994(uVar2,0x20126be8);
      cRam20126be0 = '\x01';
    }
    FUN_0c130d20(6,0x2cb85f48,0x2cb9da58,0x2cd4b4e0);
    FUN_0c223b84(0x20126be8,&UNK_0c7100d5,60000,0,0,0);
    uStack_38 = uRam2cd4b4f4;
    uStack_34 = uRam2cd4b4f8;
    uStack_30 = uRam2cd4b4fc;
    uStack_2c = uRam2cd4b500;
    uStack_28 = uRam2cd4b504;
    uStack_24 = uRam2cd4b508;
    uStack_20 = uRam2cd4b50c;
    uStack_1c = (undefined2)uRam2cd4b510;
    iVar1 = FUN_0c64b194();
    if (iVar1 != 0) {
      if (iRam20126c70 != 0) {
        iVar1 = FUN_0c64b194();
        if (iVar1 != 0) {
          uVar2 = FUN_0c64b180();
          FUN_0c2f125c(uVar2,iRam20126c70);
          FUN_0c130d20(6,0x2cc15ac0,0x2cb9da58,0x2cd4b4b4,iRam20126c70);
          iRam20126c70 = 0;
        }
        FUN_0c135d0c(1000);
      }
      uStack_3c = 0x300;
      uStack_44 = 0x640;
      uStack_54 = 0;
      uStack_50 = 0x80000;
      uStack_4c = 0;
      uStack_40 = 0;
      uStack_48 = 0;
      cStack_45 = -6;
      uVar2 = FUN_0c64b180();
      iRam20126c70 = FUN_0c2f118c(uVar2,&uStack_54,&uStack_38,0x1e,0,0,0x200dfae4);
      FUN_0c130d20(6,0x2cc15aec,0x2cb9da58,0x2cd4b498,iRam20126c70,8,(int)cStack_45);
      return;
    }
  }
  return;
}


