// FUN_0c645340 @ 0xc645340  (thumb)

int FUN_0c645340(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [68];
  
  FUN_0c130d20(6,0x2cc1241c,0x2cc10980,0x2cd49e70);
  if (cRam20126359 == '\0') {
    FUN_0c64acc0(0);
    FUN_0c135d0c(50000);
    FUN_0c64b004();
    FUN_0c652604();
    FUN_0c64f7c0();
    uVar1 = FUN_0c64b180();
    uVar2 = FUN_0c64ed74();
    FUN_0c2ef5c8(uVar1,uVar2);
    FUN_0c641c70(auStack_60);
    uVar1 = FUN_0c2e8f98(auStack_60);
    FUN_0c130d20(6,0x2cc1244c,0x2cc10980,0x2cd49e70,uVar1);
    iVar3 = FUN_0c642c8c(auStack_60,0x200defe0);
    if (iVar3 == 1) {
      func_0x0c4c8980(auStack_58,0,0x40);
      FUN_0c31adb0(0x2cb7484c,auStack_58,0x2cb88ea8);
      uRam200defe0 = FUN_0c12bcd8(auStack_58);
    }
    iVar3 = FUN_0c31ae94(0x2cc12468,0);
    if (iVar3 != 0) {
      uRam200deff9 = 4;
      uRam200deffc = 0x404;
      uRam200deffe = 4;
    }
    uVar4 = (uint)bRam200defe3;
    uVar5 = (uint)bRam200defe2;
    uVar6 = (uint)uRam200defe0;
    FUN_0c130d20(6,0x2cc12488,0x2cc10980,0x2cd49e70,bRam200defe4 & 7,uVar6,uVar5,uVar4);
    iVar3 = FUN_0c64eb58();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc124d4,0x2cc10980,0x2cd49e70,iVar3,uVar6,uVar5,uVar4);
      return iVar3;
    }
    iVar3 = FUN_0c645b7c();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc12504,0x2cc10980,0x2cd49e70,iVar3,uVar6,uVar5,uVar4);
      return iVar3;
    }
    iVar3 = FUN_0c645920();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc1252c,0x2cc10980,0x2cd49e70,iVar3,uVar6,uVar5,uVar4);
      return iVar3;
    }
    iVar3 = FUN_0c652ab0();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc12558,0x2cc10980,0x2cd49e70,iVar3);
      return iVar3;
    }
    iVar3 = FUN_0c64ffe8();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc12584,0x2cc10980,0x2cd49e70,iVar3);
      return iVar3;
    }
    iVar3 = FUN_0c64f490();
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cc125b4,0x2cc10980,0x2cd49e70,iVar3);
      return iVar3;
    }
    watchface_replace_to_view();
    create_slide_root();
    FUN_0c130d20(6,0x2cc125e0,0x2cc10980,0x2cd49e70);
    FUN_0c646ab4();
    FUN_0c646b68(0,0);
    cRam20126359 = '\x01';
    FUN_0c130d20(6,0x2cb8e950,0x2cc10980,0x2cd49e70);
  }
  return 0;
}


