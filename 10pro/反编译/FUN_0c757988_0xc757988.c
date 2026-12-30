// FUN_0c757988 @ 0xc757988  (thumb)

undefined4 FUN_0c757988(char *param_1)

{
  uint uVar1;
  undefined2 uStack_44;
  undefined1 uStack_42;
  int iStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  char acStack_2e [2];
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined2 uStack_20;
  char cStack_1e;
  undefined4 uStack_1d;
  undefined2 uStack_19;
  char cStack_17;
  char cStack_16;
  undefined1 uStack_15;
  
  if ((uRam2013c2a8 & 0x300) != 0x300) {
    return 0x101;
  }
  if (param_1 == (char *)0x0) {
    FUN_0c751b20(0,0,0,0,&UNK_0c81653d);
    return 0;
  }
  func_0x0c4c8980(acStack_2e,0,0x1e);
  uVar1 = (uint)(byte)param_1[4];
  if (uVar1 < 10) {
    if (uVar1 < 5) {
      if (*param_1 != '\0') goto LAB_0c757a72;
    }
    else {
      uVar1 = uVar1 - 5 & 0xff;
    }
    uStack_2c = *(uint *)(param_1 + 0x14);
    if (uVar1 == 1) {
      if (uStack_2c < 7) {
        uStack_30 = 0x1d;
      }
      else {
        uStack_30 = 0x15;
      }
    }
    else if (uVar1 == 2) {
      uStack_30 = 0xd2;
    }
    else if (uVar1 == 0) {
      uStack_30 = 0xd3;
    }
    else {
      uStack_30 = 0x90;
    }
  }
  else {
    uVar1 = uVar1 - 10 & 0xff;
LAB_0c757a72:
    uStack_2c = *(uint *)(param_1 + 0x14);
    if (uVar1 < 3) {
      uStack_30 = *(undefined1 *)(uVar1 + 0x2cda02d0);
    }
    else {
      uStack_30 = 0x80;
    }
  }
  uStack_1d = *(undefined4 *)(param_1 + 5);
  uStack_2f = 2;
  uStack_19 = *(undefined2 *)(param_1 + 9);
  cStack_1e = param_1[0xb];
  if (param_1[0x12] == '\0') {
    uStack_2f = 0x22;
  }
  else if (param_1[0x12] == '\x01') {
    uStack_24 = *(undefined4 *)(param_1 + 0xc);
    uStack_20 = *(undefined2 *)(param_1 + 0x10);
    uStack_2f = 0x12;
  }
  acStack_2e[0] = param_1[0x19];
  cStack_17 = param_1[0x1a];
  if (acStack_2e[0] != '\x02') {
    if (acStack_2e[0] == '\x03') {
      acStack_2e[0] = '\x04';
    }
    else if (acStack_2e[0] != '\x01') {
      acStack_2e[0] = '\a';
    }
  }
  uStack_38 = *(undefined4 *)(param_1 + 0x20);
  uStack_34 = *(undefined4 *)(param_1 + 0x28);
  cStack_16 = param_1[0x18];
  uStack_3c = (uint)*(ushort *)(param_1 + 0x24);
  uStack_42 = 0;
  uStack_15 = 1;
  uStack_44 = (undefined2)*(undefined4 *)(param_1 + 0x2c);
  iStack_40 = (uint)*(ushort *)(param_1 + 0x1c) << 0x10;
  uStack_28 = uStack_2c;
  FUN_0c751b20(*param_1,&uStack_30,&iStack_40,&uStack_44,&UNK_0c81653d);
  return 0;
}


