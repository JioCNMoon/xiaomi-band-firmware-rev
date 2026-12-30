// FUN_0c407d14 @ 0xc407d14  (thumb)

void FUN_0c407d14(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (cRam2010d8a4 == '\0') {
    FUN_0c223994(param_1,0x2010d970);
    FUN_0c223994(param_1,0x2010d8e0);
    cRam2010d8a4 = '\x01';
  }
  FUN_0c223b84(0x2010d970,0xc4c77a1,0x14,0,0x14,0);
  FUN_0c223b84(0x2010d8e0,0xc4c7715,2000,0,2000,0);
  if (iRam2010d8a0 == 0) {
    iRam2010d8a0 = 1;
    iVar1 = FUN_0c9e5158(8,0,0xc4c78e1);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cb8b454,0x2cd1a9d0,0);
    }
  }
  if (cRam2010d8a5 == '\0') {
    FUN_0c5687f8(0x2010d8c0,0x1d);
    FUN_0c568830(0x2010d8a8);
    cRam2010d8a5 = '\x01';
  }
  FUN_0c130d20(6,0x2cb8b6fc,0x2cb8b7ec,0x2cd1aa34,uRam2010d8c4,uRam2010d8cc,uRam2010d8d6,
               uRam2010d8d4,uRam2010d8ce,uRam2010d8d8);
  uVar2 = (uint)bRam2010d8c9;
  uVar3 = FUN_0c67ddfc(uRam2010d8c0);
  uVar4 = FUN_0c67ddfc(uRam2010d8d0);
  FUN_0c130d20(6,0x2cb8b778,0x2cb8b7ec,0x2cd1aa34,uRam2010d8c8,uRam2010d8ca,uVar4,uVar3,uVar2);
  FUN_0c981450(0x38,&UNK_0c4c73bd,0);
  return;
}


