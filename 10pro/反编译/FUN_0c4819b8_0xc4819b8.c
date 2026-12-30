// FUN_0c4819b8 @ 0xc4819b8  (thumb)

void FUN_0c4819b8(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 auStack_118 [254];
  undefined1 uStack_1a;
  
  puVar3 = auStack_118;
  FUN_0c480f5c();
  FUN_0c480210();
  FUN_0c9e5048(0x2cdc3088,&UNK_0c541871,0);
  func_0x0c4c8980(puVar3,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cb87a38,puVar3,0);
  FUN_0c130d20(3,0x2cba563c,0x2cba502c,0x2cd23660,iVar1);
  if (-1 < iVar1) {
    uStack_1a = 0;
    uVar2 = FUN_0c12bcd8(puVar3);
    uVar5 = uVar2;
    FUN_0c130d20(6,0x2cba566c,0x2cba502c,0x2cd23660,puVar3,uVar2);
    if ((uVar2 & 0x800) != 0) {
      FUN_0c130d20(6,0x2cba588c,0x2cba502c,0x2cd23660,puVar3,uVar5);
      FUN_0c130d20(6,0x2cba5838,0x2cba502c,0x2cd23688,1);
      puVar3 = (undefined1 *)FUN_0c480e88();
      uVar4 = (**(code **)(iRam200eb658 + 4))(0x31);
      *puVar3 = 0;
      (*pcRam200eb67c)(0x31,1);
      (*pcRam200eb678)(uVar4);
      FUN_0c4811a0();
      return;
    }
    if ((uVar2 & 0x10) == 0) {
      FUN_0c130d20(6,0x2cba58c4,0x2cba502c,0x2cd23660,puVar3,uVar5);
      FUN_0c130d20(6,0x2cba5838,0x2cba502c,0x2cd23688,1);
      puVar3 = (undefined1 *)FUN_0c480e88();
      uVar4 = (**(code **)(iRam200eb658 + 4))(0x31);
      *puVar3 = 0;
      (*pcRam200eb67c)(0x31,1);
      (*pcRam200eb678)(uVar4);
      FUN_0c4811a0();
      return;
    }
    FUN_0c130d20(6,0x2cba58a8,0x2cba502c,0x2cd23660,puVar3,uVar5);
  }
  FUN_0c130d20(6,0x2cba5838,0x2cba502c,0x2cd23688,0);
  puVar3 = (undefined1 *)FUN_0c480e88();
  (**(code **)(iRam200eb658 + 4))(0x31);
  *puVar3 = 1;
  (*pcRam200eb67c)(0x31,0);
  FUN_0c4811a0();
  return;
}


