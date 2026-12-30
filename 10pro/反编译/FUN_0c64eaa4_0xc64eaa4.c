// FUN_0c64eaa4 @ 0xc64eaa4  (thumb)

int FUN_0c64eaa4(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                ushort param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_88 [2];
  undefined2 uStack_86;
  undefined1 uStack_84;
  undefined2 uStack_82;
  undefined1 uStack_80;
  undefined2 uStack_7e;
  undefined2 auStack_7c [2];
  undefined1 *puStack_78;
  undefined1 auStack_70 [2];
  undefined2 uStack_6e;
  undefined1 uStack_6c;
  undefined2 uStack_6a;
  undefined1 uStack_68;
  undefined2 uStack_66;
  undefined1 uStack_64;
  undefined2 uStack_62;
  undefined1 auStack_60 [2];
  undefined2 uStack_5e;
  undefined1 uStack_5c;
  undefined1 *puStack_58;
  undefined1 uStack_54;
  undefined2 uStack_52;
  undefined1 uStack_50;
  undefined1 *puStack_4c;
  int iStack_48;
  undefined2 *puStack_44;
  int iStack_40;
  undefined1 *puStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined1 auStack_28 [8];
  
  uVar5 = (uint)param_6;
  if ((param_5 == 0) || (uVar5 == 0)) {
    return 5;
  }
  iVar1 = FUN_0c64a390(param_1,auStack_28);
  iVar3 = iRam20126a98;
  if (iVar1 == 0) {
    return 0xd;
  }
  if (param_3 - 1U < 0xe) {
    iVar1 = 0x20126a98;
    if (iRam20126a98 != 0) {
      puVar2 = (undefined2 *)report_screen_on_count_power_event(0xc);
      if (puVar2 != (undefined2 *)0x0) {
        *(undefined4 *)(puVar2 + 2) = param_7;
        *puVar2 = (short)param_1;
        puVar2[1] = (short)param_3;
        *(undefined4 *)(puVar2 + 4) = param_8;
        uStack_30 = uVar5;
        iVar3 = DRAW_POST(iVar3,auStack_28,param_3,param_5);
        FUN_0c224384(0x201269f8,puVar2);
        if (iVar3 != 0) {
          iVar3 = 0x12;
        }
        return iVar3;
      }
      uVar6 = 0xc64eb4b;
      puVar4 = puVar2;
      FUN_0c124180(0x2cc1549c,0x256);
      *(char *)(iVar1 + (int)puVar4) = (char)param_3;
      iStack_40 = param_5;
      iStack_48 = param_3;
      puStack_44 = puVar2;
      puStack_3c = auStack_28;
      uStack_38 = uVar5;
      uStack_34 = uVar6;
      if (cRam2012684c == '\0') {
        cRam2012684c = '\x01';
        uVar6 = FUN_0c641480(0x12);
        FUN_0c224330(uVar6,0x201269f8,0xc70e6bd);
      }
      uVar6 = FUN_0c64b180();
      iVar3 = FUN_0c2f07a4(uVar6,0x20126a98,0x200df560);
      if (iVar3 == 0) {
        FUN_0c2f0970(iRam20126a98,0x200df750);
        FUN_0c2f0970(iRam20126a98,0x200df588);
        auStack_70[0] = 0xd;
        uStack_62 = 0xd;
        uStack_86 = 2;
        puStack_4c = auStack_70;
        uStack_80 = 0xc;
        uStack_84 = 0xb;
        uStack_66 = 0xb;
        uStack_52 = 7;
        uStack_64 = 0x10;
        auStack_7c[0] = 0x200;
        uStack_7e = 5;
        uStack_6e = 8;
        uStack_6a = 9;
        uStack_50 = 4;
        uStack_6c = 0xe;
        puStack_78 = auStack_60;
        uStack_68 = 0xf;
        auStack_60[0] = 0;
        uStack_5e = 1;
        uStack_5c = 3;
        auStack_88[0] = 0;
        uStack_82 = 3;
        uStack_54 = 1;
        puStack_58 = auStack_88;
        FUN_0c7180f0(0,auStack_7c);
        if (iRam200df8ac < 0) {
          iRam200df8ac = FUN_0c2297ac(0x2ccdb8c8,0);
          if (iRam200df8ac < 0) {
            FUN_0c130d20(3,0x2cbc4780,0x2cb9da58,0x2cd4afac);
          }
          else {
            iRam20126968 = iRam200df8ac;
            uVar6 = FUN_0c641480();
            FUN_0c21c750(uVar6,0x20126968,iRam200df8ac);
            FUN_0c21c8b8(0x20126968,1,0xc70e45d);
          }
        }
        iVar3 = FUN_0c31ae94(0x2cbc8330,0);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        uRam201269f4 = (undefined1)iVar3;
        iRam200df8a8 = FUN_0c31aaac(0x2cbc8330);
        if (-1 < iRam200df8a8) {
          iRam201268dc = iRam200df8a8;
          uVar6 = FUN_0c641480();
          FUN_0c21c750(uVar6,0x201268dc,iRam200df8a8);
          FUN_0c21c8b8(0x201268dc,1,0xc70e4cd);
        }
        return 0;
      }
      FUN_0c130d20(3,0x2cc154d4,0x2cc10980,0x2cd4b100,iVar3);
      return iVar3;
    }
  }
  return 6;
}


