// FUN_0c1eec1c @ 0xc1eec1c  (thumb)

int FUN_0c1eec1c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_50 [2];
  undefined2 uStack_4e;
  undefined1 uStack_4c;
  undefined2 uStack_4a;
  undefined1 uStack_48;
  undefined2 uStack_46;
  undefined2 auStack_44 [2];
  undefined1 *puStack_40;
  undefined1 auStack_38 [2];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined2 uStack_32;
  undefined1 uStack_30;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined2 uStack_2a;
  undefined1 auStack_28 [2];
  undefined2 uStack_26;
  undefined1 uStack_24;
  undefined1 *puStack_20;
  undefined1 uStack_1c;
  undefined2 uStack_1a;
  undefined1 uStack_18;
  undefined1 *puStack_14;
  
  if (cRam200fe600 == '\0') {
    cRam200fe600 = '\x01';
    uVar1 = FUN_0c1d9534();
    FUN_0c281114(uVar1,0x200fe668,0xc1ee7c9);
  }
  uVar1 = FUN_0c1d9c60();
  iVar2 = FUN_0c34f424(uVar1,0x200fe6dc,0x200cf52c);
  if (((iVar2 == 0) && (iVar2 = FUN_0c34f644(uRam200fe6dc,0x200cf71c), iVar2 == 0)) &&
     (iVar2 = FUN_0c34f644(uRam200fe6dc,0x200cf554), iVar2 == 0)) {
    uStack_4c = 0xb;
    auStack_38[0] = 0xd;
    uStack_2e = 0xb;
    uStack_2a = 0xd;
    puStack_14 = auStack_38;
    uStack_26 = 1;
    uStack_1c = 1;
    uStack_4e = 2;
    uStack_24 = 3;
    uStack_4a = 3;
    uStack_1a = 7;
    puStack_40 = auStack_28;
    uStack_2c = 0x10;
    uStack_18 = 4;
    uStack_46 = 5;
    auStack_44[0] = 0x200;
    auStack_28[0] = 0;
    auStack_50[0] = 0;
    uStack_48 = 0xc;
    uStack_30 = 0xf;
    uStack_36 = 8;
    uStack_34 = 0xe;
    uStack_32 = 9;
    puStack_20 = auStack_50;
    FUN_0cab2f88(0,auStack_44);
    return 0;
  }
  return iVar2;
}


