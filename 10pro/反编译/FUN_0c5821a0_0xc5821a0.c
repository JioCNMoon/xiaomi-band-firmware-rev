// FUN_0c5821a0 @ 0xc5821a0  (thumb)

void FUN_0c5821a0(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uStack_e0;
  char acStack_d8 [8];
  undefined1 auStack_d0 [188];
  
  FUN_0c130d20(6,0x2cbdf814,0x2cbdd6c0,0x2cd3b2cc);
  if (param_1 == (undefined1 *)0x0) {
    return;
  }
  uVar1 = *param_1;
  func_0x0c4c8980(auStack_d0,0,0xb8);
  FUN_0c9d989c(auStack_d0,0xc0002);
  FUN_0c9d98ac(auStack_d0,8);
  FUN_0c9d987c(auStack_d0,4);
  FUN_0c9d8db4(auStack_d0,1);
  FUN_0c9d8dec(auStack_d0,1);
  FUN_0c9d8dcc(auStack_d0,10);
  FUN_0c9d8cfc(auStack_d0,0);
  FUN_0c9d8d44(auStack_d0,&UNK_0c642161);
  FUN_0c9d8d54(auStack_d0,&UNK_0c641cb9);
  FUN_0c9d986c(auStack_d0,uVar1);
  FUN_0c9d8e7c(auStack_d0);
  func_0x0c4c8980(0x2011d730,0,0x80);
  func_0x0c4c8980(0x2011d6b0,0,0x80);
  uStack_e0 = FUN_0c131664(0);
  iVar2 = FUN_0c134990(&uStack_e0);
  uVar5 = *(undefined4 *)(iVar2 + 4);
  uVar4 = *(uint *)(iVar2 + 8);
  readjust_scroll(acStack_d8,10);
  if (acStack_d8[0] == '\x01') {
    if ((int)uVar4 < 0xd) {
      if (uVar4 < 0xc) {
        uVar3 = 0x2cbddb60;
      }
      else {
        if (uVar4 != 0xc) goto LAB_0c582290;
        uVar3 = 0x2cbddb7c;
      }
    }
    else {
      uVar3 = 0x2cbddb7c;
      uVar4 = uVar4 - 0xc;
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c12a8bc(0x2011d730,0x80,uVar3,uVar4,uVar5);
  }
  else {
    FUN_0c12a8bc(0x2011d730,0x80,0x2cbe5ea4,uVar4,uVar5);
  }
LAB_0c582290:
  uVar3 = FUN_0c125c38(0x2cbdf7a8);
  FUN_0c12a8bc(0x2011d6b0,0x80,uVar3);
  FUN_0c130d20(6,0x2cbdf828,0x2cbdd6c0,0x2cd3b2cc,uVar4,uVar5);
  func_0x0c4c9520(0x2011d658,0,0x58);
  FUN_0c9da790(0x2011d658,extraout_r1,0xc0002,0);
  FUN_0c9da7c0(0x2011d658,0x2011d730);
  FUN_0c9da7d0(0x2011d658,0x2011d6b0);
  uVar5 = FUN_0c125c38(0x2cbdf840);
  FUN_0c9da7b0(0x2011d658,uVar5);
  FUN_0c9da7f0(0x2011d658,0x2cbdf850);
  FUN_0c9da810(0x2011d658,0);
  FUN_0c9da878(0x2011d658,&UNK_0c642171);
  FUN_0c9da888(0x2011d658,&UNK_0c641c99);
  FUN_0c9da858(0x2011d658,uVar1);
  FUN_0c9dabbc(uRam2011d658,uRam2011d65c,uRam2011d660);
  FUN_0c9da898(0x2011d658);
  return;
}


