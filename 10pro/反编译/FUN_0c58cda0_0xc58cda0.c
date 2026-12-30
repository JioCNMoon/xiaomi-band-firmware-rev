// FUN_0c58cda0 @ 0xc58cda0  (thumb)

void FUN_0c58cda0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_ac [8];
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined1 auStack_96 [2];
  undefined4 uStack_94;
  undefined4 uStack_78;
  undefined *puStack_74;
  undefined *puStack_68;
  undefined4 uStack_48;
  
  if (iRam2011e718 != 0) {
    iRam2011e6f4 = iRam2011e6f4 + -1;
    if (0 < iRam2011e6f4) {
      func_0x0c4c8d60(*(undefined4 *)(iRam2011e718 + 0xc),0x2cbbd668);
      return;
    }
    if (iRam2011e6f0 != 0) {
      func_0x0c4c8c08();
      iRam2011e6f0 = 0;
    }
    readjust_scroll(acStack_ac,7);
    FUN_0c130d20(6,0x2cbdbeac,0x2cbe1664,0x2cd3be18,acStack_ac[0]);
    if (acStack_ac[0] == '\x01') {
      FUN_0c5883fc(1,5,0);
      FUN_0c5883fc(1,6,0);
      uRam2011e6dc = 6;
      FUN_0c588394(1,0);
      func_0x0c4c8a30(uRam2011e714);
      if (iRam2011e718 != 0) {
        func_0x0c4c8980(iRam2011e718,0,0x44);
      }
      FUN_0c130d20(6,0x2cbdbec4,0x2cbe1664,0x2cd3be08);
      FUN_0c46bc48(1);
      iVar2 = iRam2011e718;
      uVar1 = FUN_0c9904d4(uRam2011e714);
      *(undefined4 *)(iVar2 + 0x20) = uVar1;
      func_0x0c4c9188(*(undefined4 *)(iRam2011e718 + 0x20),2,0,0x43);
      func_0x0c4c8980(auStack_96,0,0x1e);
      uStack_a4 = 0x2cbe17a4;
      uStack_a0 = 0x2cbc8160;
      uStack_9c = 0x190001;
      uStack_98 = 0x37;
      uStack_94 = 0xffffffff;
      FUN_0c99050c(*(undefined4 *)(iRam2011e718 + 0x20),&uStack_a4,1);
      FUN_0c9907e4(*(undefined4 *)(iRam2011e718 + 0x20));
      iVar2 = iRam2011e718;
      uVar1 = func_0x0c4c8f30(uRam2011e714);
      iVar3 = iRam2011e718;
      *(undefined4 *)(iVar2 + 0x18) = uVar1;
      uVar4 = *(undefined4 *)(iVar3 + 0x18);
      uVar1 = Keyboard(0x2010cf58);
      func_0x0c4c8e78(uVar4,uVar1,0);
      func_0x0c4c8420(*(undefined4 *)(iRam2011e718 + 0x18),0x130);
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x18),*(undefined4 *)(iRam2011e718 + 0x20),0xe,
                      0,0x14);
      func_0x0c4c8830(*(undefined4 *)(iRam2011e718 + 0x18),2,0);
      uVar4 = *(undefined4 *)(iRam2011e718 + 0x18);
      uVar1 = FUN_0c125c38(0x2cbe17c4);
      func_0x0c4c9490(uVar4,uVar1);
      iVar2 = iRam2011e718;
      uVar1 = func_0x0c4c80d0(uRam2011e714);
      iVar3 = iRam2011e718;
      *(undefined4 *)(iVar2 + 0x1c) = uVar1;
      func_0x0c4c8628(*(undefined4 *)(iVar3 + 0x1c),0x94,10);
      func_0x0c4c9188(*(undefined4 *)(iRam2011e718 + 0x1c),2,0,0x167);
      func_0x0c4c83d8(*(undefined4 *)(iRam2011e718 + 0x1c),0,100);
      func_0x0c4c90a8(*(undefined4 *)(iRam2011e718 + 0x1c),0);
      func_0x0c4c8cb8(*(undefined4 *)(iRam2011e718 + 0x1c),0xff2750,0);
      func_0x0c4c8cb8(*(undefined4 *)(iRam2011e718 + 0x1c),0xff2750,0x20000);
      iVar2 = iRam2011e718;
      uVar1 = func_0x0c4c8f30(uRam2011e714);
      iVar3 = iRam2011e718;
      *(undefined4 *)(iVar2 + 0x14) = uVar1;
      func_0x0c4c8a70(*(undefined4 *)(iVar3 + 0x14),0x999999,0);
      uVar4 = *(undefined4 *)(iRam2011e718 + 0x14);
      uVar1 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar4,uVar1,0);
      func_0x0c4c8420(*(undefined4 *)(iRam2011e718 + 0x14),0x130);
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x14),*(undefined4 *)(iRam2011e718 + 0x1c),0xe,
                      0,8);
      func_0x0c4c8830(*(undefined4 *)(iRam2011e718 + 0x14),2,0);
      uVar4 = *(undefined4 *)(iRam2011e718 + 0x14);
      uVar1 = FUN_0c125c38(0x2cbdbf10);
      func_0x0c4c9490(uVar4,uVar1);
      func_0x0c4c8090(*(undefined4 *)(iRam2011e718 + 0x18));
      func_0x0c4c8090(*(undefined4 *)(iRam2011e718 + 0x14));
      iVar2 = func_0x0c4c79b0(*(undefined4 *)(iRam2011e718 + 0x18));
      iVar3 = func_0x0c4c79b0(*(undefined4 *)(iRam2011e718 + 0x14));
      if (iVar2 == 0x80) {
        if (iVar3 == 0x6f) {
          func_0x0c4c9188(*(undefined4 *)(iRam2011e718 + 0x20),2,0,8);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x18),*(undefined4 *)(iRam2011e718 + 0x20),
                          0xe,0,0);
          func_0x0c4c7c08(*(undefined4 *)(iRam2011e718 + 0x1c),0,0x158);
        }
        else {
          func_0x0c4c9188(*(undefined4 *)(iRam2011e718 + 0x20),2,0,0x1a);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x18),*(undefined4 *)(iRam2011e718 + 0x20),
                          0xe,0,0);
          func_0x0c4c7c08(*(undefined4 *)(iRam2011e718 + 0x1c),0,0x16a);
        }
      }
      else if (iVar2 == 0x40) {
        if (iVar3 == 0x6f) {
          func_0x0c4c9188(*(undefined4 *)(iRam2011e718 + 0x20),2,0,0x1c);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x18),*(undefined4 *)(iRam2011e718 + 0x20),
                          0xe,0,0x14);
          func_0x0c4c7c08(*(undefined4 *)(iRam2011e718 + 0x1c),0,0x140);
        }
        else if (0x6f < iVar3) {
          func_0x0c4c9188(*(undefined4 *)(iRam2011e718 + 0x20),2,0,0x15);
          func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x18),*(undefined4 *)(iRam2011e718 + 0x20),
                          0xe,0,0);
          func_0x0c4c7c08(*(undefined4 *)(iRam2011e718 + 0x1c),0,0x125);
        }
      }
      FUN_0c58c574(uRam2011e701);
      func_0x0c4c8ef0(*(undefined4 *)(iRam2011e718 + 0x14),*(undefined4 *)(iRam2011e718 + 0x1c),0xe,
                      0,8);
      func_0x0c4c8930(&uStack_78);
      uStack_48 = 30000;
      uStack_78 = *(undefined4 *)(iRam2011e718 + 0x1c);
      puStack_74 = &UNK_0c64c06d;
      puStack_68 = &UNK_0c64d181;
      func_0x0c4c7ce0(&uStack_78);
      return;
    }
    uRam2011e701 = 2;
    FUN_0c58c93c();
  }
  return;
}


