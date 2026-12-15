// FUN_0c366054 @ 0xc366054  (thumb)

undefined4 FUN_0c366054(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca4584c(0x20102d90);
  uVar2 = uRam20102d8d;
  cVar1 = cRam20102d86;
  if (cRam20102d84 == '\0') {
    FUN_0ca458a8(0x20102d90);
    iVar3 = FUN_0c367338(6);
    if (iVar3 != 0) {
      FUN_0ca4ef40(6,0,0x2cc0094c);
      return 0;
    }
  }
  else {
    FUN_0c347c04(0x20102d87,&uStack_2c);
    FUN_0ca458a8(0x20102d90);
    iVar3 = FUN_0c367338(6);
    if (iVar3 == 0) {
      iVar3 = FUN_0c367338(6);
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc00974);
      iVar3 = FUN_0c367338(6);
    }
    if (iVar3 != 0) {
      uVar4 = 0x2ccf2d8c;
      if (cVar1 != '\x01') {
        uVar4 = 0x2cbd2320;
      }
      FUN_0ca4ef40(6,0,0x2cc00994,uVar4);
    }
    iVar3 = FUN_0c367338(6);
    if (iVar3 != 0) {
      FUN_0ca4ef40(6,0,0x2cc009b0,uVar2,&uStack_2c);
      return 0;
    }
  }
  return 0;
}


