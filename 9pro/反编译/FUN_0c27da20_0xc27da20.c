// FUN_0c27da20 @ 0xc27da20  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c27da20(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  
  if (iRam200cdfb8 != 0) {
    FUN_0c1bbaba(iRam200cdfb8,1);
    FUN_0c1c2cf2(iRam200cdfb8);
    FUN_0c3c8b5c(iRam200cdfb8,1);
  }
  iVar3 = iRam200cdfb8;
  FUN_0c2f3a00(iRam200cdfb8);
  FUN_0c1efff6(iVar3);
  FUN_0c1c2f4a(iVar3,0);
  iVar1 = interconnect_state_clear(iVar3);
  if (iVar1 == 0) {
    iVar3 = FUN_0c3c8ca8(iVar3);
    iRam200cde04 = iVar3;
    FUN_0c2f3a00();
    FUN_0c1efff6(iVar3);
    FUN_0c1c2f4a(iVar3,0,0);
    iRam200cde08 = FUN_0c1da288(&UNK_0c2fdf59,2000,iVar3);
    *(byte *)(iRam200cde08 + 0x14) = *(byte *)(iRam200cde08 + 0x14) | 1;
    *(undefined **)(iVar3 + 0x54) = &UNK_0c2fdfa1;
    *(byte *)(iVar3 + 0x4c) = *(byte *)(iVar3 + 0x4c) | 1;
    FUN_0c3c8ab4();
    *(undefined **)(iVar3 + 0x50) = &UNK_0c2fe4ad;
    dateLunarDay(0x2c6be589);
    puStack_24 = (undefined *)CONCAT31(puStack_24._1_3_,1);
    puStack_30 = puRam2c6bfd10;
    iStack_2c = uRam2c6bfd14;
    iStack_28 = uRam2c6bfd18;
    iStack_1c = 3;
    puStack_20 = (undefined1 *)&puStack_30;
    dateWeek(0x2c6be589,&puStack_24);
    FUN_0c1bba44(iVar3,2);
    close_sync_timer(iVar3,0xc2fe439,8,0);
    puStack_24 = &UNK_0c436481;
    puStack_30 = &UNK_0c4364bd;
    iStack_2c = iVar1;
    iStack_28 = iVar1;
    puStack_20 = (undefined1 *)iVar1;
    iStack_1c = iVar1;
    FUN_0c3c8cd4(iVar3,&puStack_24,&puStack_30);
    uVar2 = 6;
    uVar4 = 0x2c6be59b;
  }
  else {
    uVar2 = 4;
    uVar4 = 0x2c6be571;
  }
  FUN_0c06b0e8(uVar2,uVar4,_FUN_0c27db2c,0x2c6c011f);
  return;
}


