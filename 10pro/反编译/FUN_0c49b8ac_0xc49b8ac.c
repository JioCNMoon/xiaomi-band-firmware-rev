// FUN_0c49b8ac @ 0xc49b8ac  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c49b8ac(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 **ppuVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puStack_158;
  undefined1 uStack_154;
  undefined1 uStack_153;
  undefined1 uStack_152;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined *puStack_100;
  char acStack_fc [64];
  undefined1 auStack_bc [64];
  undefined1 auStack_7c [8];
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  func_0x0c4c8980(acStack_fc,0,0x40);
  iVar1 = FUN_0c31b204(_FUN_0c49ba28,acStack_fc,0x40);
  if ((iVar1 != 0) && (acStack_fc[0] != '\0')) {
    iVar1 = FUN_0c12bcd8(acStack_fc);
    generate_other_slots_config(iVar1,iVar1 >> 0x1f);
  }
  func_0x0c4c8980(&uStack_150,0,0x20);
  iVar1 = FUN_0c31b204(0x2cbab1dc,&uStack_150,0x20);
  if (iVar1 == 0) {
    FUN_0c130d20(6,_FUN_0c49ba38,_FUN_0c49ba34,0x2cd24d40,1);
    func_0x0c4c8980(auStack_7c,0,0x5c);
    FUN_0c9e0968(auStack_7c);
    uStack_153 = 1;
  }
  else {
    uVar2 = FUN_0c12bcd8(&uStack_150);
    FUN_0c130d20(6,_FUN_0c49ba38,_FUN_0c49ba34,0x2cd24d40,uVar2);
    func_0x0c4c8980(auStack_7c,0,0x5c);
    ppuVar3 = (undefined4 **)FUN_0c9e0968(auStack_7c);
    puStack_100 = &UNK_0c55c0c5;
    puStack_158 = &uStack_130;
    uStack_12c = uStack_74;
    uStack_128 = uStack_70;
    uStack_130 = 0;
    uStack_154 = 1;
    switch(uVar2) {
    case 1:
      FUN_0c130d20(6);
      func_0x0c4c8a30(puStack_158);
      FUN_0c55b60c(puStack_158);
      return;
    case 2:
      ppuVar3 = &puStack_158;
    case 0:
      func_0x0c4c8ef0(ppuVar3);
      uVar2 = FUN_0c988474(uVar2);
      func_0x0c4c8628(uVar2,0x144,0x58);
      func_0x0c4c8ef0(uVar2,&puStack_158,0xe,0);
      uStack_150 = CONCAT13(uStack_150._3_1_,0x220000);
      uStack_150 = CONCAT22(uStack_150._2_2_,0x2222);
      FUN_0c988510(uVar2,uStack_150);
      uStack_14c._0_3_ = CONCAT12((char)uStack_74,(short)uStack_74);
      func_0x0c4c8a70(&puStack_158,uStack_14c,0);
      Outlook(uVar2,0);
      uVar4 = FUN_0c125c38(0x2cb8a78c);
      FUN_0c988688(uVar2,uVar4);
      func_0x0c4c8960(uVar2,2);
      func_0x0c4c83f0(uVar2,&UNK_0c61c115,7,0);
      return;
    case 3:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    default:
      uStack_153 = 2;
      uStack_152 = uRam201127cd;
    }
  }
  uStack_130 = 0;
  puStack_158 = &uStack_130;
  puStack_100 = &UNK_0c55c0c5;
  uStack_154 = 1;
  FUN_0c135d0c(10);
  uVar5 = FUN_0c9806b8(&puStack_158);
  FUN_0c135d0c(10);
  FUN_0c130d20(6,0x2cbab600,_FUN_0c49ba40,0x2cd24d40,uVar5,uStack_70,uStack_74,uStack_153);
  func_0x0c4c8980(auStack_bc,0,0x40);
  FUN_0c12bd34((int)uVar5,auStack_bc,10);
  FUN_0c31b160(_FUN_0c49ba28,auStack_bc,0x40);
  return;
}


