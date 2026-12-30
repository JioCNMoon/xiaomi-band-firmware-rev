// FUN_0c565c90 @ 0xc565c90  (thumb)

void FUN_0c565c90(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [2];
  undefined4 uStack_3a;
  undefined4 uStack_34;
  
  if (iRam2011cee4 != 0) {
    uVar2 = *(undefined4 *)(iRam2011cee4 + 4);
    uRam2011cf60 = 0;
    uVar1 = FUN_0c125c38(0x2cbd8818);
    FUN_0c5649e8(uVar2,uVar1,0x222222,&UNK_0c625d8d,0);
    if (iRam2011cee0 != 0) {
      func_0x0c4c8de8();
      iRam2011cee0 = 0;
    }
    if (iRam2011cee8 != 0) {
      FUN_0c9908dc();
      func_0x0c4c8de8(iRam2011cee8);
      iRam2011cee8 = 0;
    }
    iRam2011cee8 = FUN_0c9904d4(*(undefined4 *)(iRam2011cee4 + 4));
    func_0x0c4c9188(iRam2011cee8,2,0,0x59);
    func_0x0c4c8980(auStack_3c,0,0x24);
    uStack_44 = 0x2cbd8e74;
    uStack_40 = 0x2cbc8160;
    uStack_3a = 0x280025;
    uStack_34 = 0xffff;
    FUN_0c99050c(iRam2011cee8,&uStack_44,1);
    FUN_0c99078c(iRam2011cee8,0);
    if (iRam2011cee8 != 0) {
      FUN_0c9907e4();
    }
    FUN_0c5657d8(0);
    return;
  }
  FUN_0c130d20(3,0x2cbd8c64,0x2cbd88f8,0x2cd373e0);
  return;
}


