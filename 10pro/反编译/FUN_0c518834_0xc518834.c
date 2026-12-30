// FUN_0c518834 @ 0xc518834  (thumb)

void FUN_0c518834(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam20118150 = 1;
  iVar1 = FUN_0c9ae690();
  iVar2 = FUN_0c31ae94(0x2cb72514,1);
  if (((iVar2 != 0) && (iVar1 != 0)) && (cRam20118140 == '\0')) {
    if (iRam201181c0 < 99) {
      uVar3 = 2;
    }
    else {
      uVar3 = 3;
    }
    FUN_0c130d20(6,0x2cbc4550,0x2cb8858c,0x2cd2d2fc,uVar3,1);
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c131664(&uStack_20);
    FUN_0c31af80(0x2cb8696c,uStack_20);
    FUN_0c31af80(0x2cb86954,uVar3);
    FUN_0c31ae44(0x2cb86988,1);
    cRam20118140 = '\x01';
  }
  FUN_0c2239dc(0x20117f58);
  FUN_0c130d20(6,0x2cbc4594,0x2cbc4584,0x2cd2cfb0);
  return;
}


