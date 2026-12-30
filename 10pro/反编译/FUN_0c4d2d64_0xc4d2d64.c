// FUN_0c4d2d64 @ 0xc4d2d64  (thumb)

void FUN_0c4d2d64(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  
  if (puRam20114a80 == (ushort *)0x0) {
    return;
  }
  if (*puRam20114a80 != 0) {
    uVar4 = 1;
    puVar5 = puRam20114a80 + 2;
    while( true ) {
      if (((byte)puVar5[6] & 2) != 0) break;
      if (*puRam20114a80 <= uVar4) {
        return;
      }
      puVar5 = puRam20114a80 + 2 + uVar4 * 8;
      uVar4 = uVar4 + 1 & 0xff;
    }
    uStack_30 = *(undefined4 *)(puVar5 + 2);
    *(byte *)(puVar5 + 6) = (byte)puVar5[6] & 0xfd;
    uStack_2c = CONCAT31(uStack_2c._1_3_,1);
    FUN_0c130d20(6,0x2cbb76b8,0x2cb7aa24,0x2cd291d0,1,0x224);
    FUN_0c4d235c(0xb,9,&uStack_30,8);
    uVar3 = FUN_0c4ba58c(10);
    uVar1 = FUN_0c4ba58c(1);
    uVar2 = FUN_0c4ba58c(2);
    uStack_28 = FUN_0c4ba58c(3);
    uStack_30 = CONCAT31(uStack_30._1_3_,uVar2);
    FUN_0c4bb1a8(9,uVar3,uStack_30,uStack_2c,uStack_28,uVar1);
    FUN_0c130d20(6,0x2cbb7730,0x2cb7aa24,0x2cd291a4,3);
    uRam200d51ac = 3;
    FUN_0c981584(0xf0008,0,1);
  }
  return;
}


