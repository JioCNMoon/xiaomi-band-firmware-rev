// FUN_0c752118 @ 0xc752118  (thumb)

void FUN_0c752118(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_38;
  undefined *puStack_34;
  uint uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if ((puRam2010d340 != (undefined4 *)0x0) && (puRam2010d340[1] != 0)) {
    bVar1 = *(byte *)(puRam2010d340 + 7);
    uVar4 = (uint)bVar1;
    if (uVar4 == 0) {
      *(undefined1 *)(puRam2010d340 + 7) = 1;
      uRam2010d33d = 1;
      func_0x0c5972e8();
      uVar2 = FUN_0ca41974(0x2cc882e0);
      uVar3 = FUN_0c5f91d0(puRam2010d340[1],*puRam2010d340);
      puStack_34 = &UNK_0c752451;
      puStack_24 = &UNK_0c752539;
      uStack_38 = uVar4;
      uStack_30 = uVar4;
      uStack_2c = uVar4;
      uStack_28 = uVar4;
      uStack_20 = uVar4;
      uStack_1c = uVar4;
      FUN_0c5f9294(uVar3,1,0,uVar2,0,&uStack_38,2);
      *(byte *)(puRam2010d340 + 7) = bVar1;
      return;
    }
  }
  return;
}


