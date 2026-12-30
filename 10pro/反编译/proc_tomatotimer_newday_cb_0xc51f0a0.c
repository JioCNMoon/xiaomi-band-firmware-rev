// proc_tomatotimer_newday_cb @ 0xc51f0a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void proc_tomatotimer_newday_cb(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_30 [8];
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  undefined1 *puStack_14;
  
  FUN_0c130d20(6,0x2cbc605c,0x2cbc5fe8,0x2cd2daf4,CONCAT44(uRam20118cc4,uRam20118cc0),bRam20118974);
  uVar2 = (uint)bRam20118974;
  if (uVar2 == 0) {
    uStack_28 = uVar2;
    uStack_24 = uVar2;
    uStack_20 = uVar2;
    uStack_1c = uVar2;
    uStack_18 = uVar2;
    puStack_14 = (undefined1 *)uVar2;
    iVar1 = FUN_0c603830();
    uStack_24 = *(undefined4 *)(iVar1 + 8);
    iVar1 = FUN_0c603830();
    uStack_20 = *(undefined4 *)(iVar1 + 0x20);
    puStack_14 = auStack_30;
    (**(code **)(iRam20118cb8 + 0x18))
              (uRam20118cbc,*(code **)(iRam20118cb8 + 0x18),uRam20118cc0,uRam20118cc4,&uStack_28);
  }
  FUN_0c2239dc(_FUN_0c51f12c);
  if (-1 < iRam200d8850) {
    FUN_0c229650();
  }
  return;
}


