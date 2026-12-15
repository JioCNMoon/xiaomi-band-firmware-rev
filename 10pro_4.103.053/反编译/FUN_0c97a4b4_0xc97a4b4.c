// FUN_0c97a4b4 @ 0xc97a4b4  (thumb)

int FUN_0c97a4b4(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte abStack_20 [4];
  byte abStack_1c [8];
  
  iVar1 = FUN_0c979e30(param_1,0x66,abStack_20);
  if (param_2 == 0) {
    FUN_0ca6c348(0,param_1 + 0x30);
    abStack_20[0] = abStack_20[0] & 0x83;
    *(undefined1 *)(param_1 + 0x438) = 0;
    uVar3 = 0;
  }
  else {
    if (iVar1 < 0) {
      FUN_0c983d6c(0x2ce0f1b8,0x2cceeca0);
      return iVar1;
    }
    *(undefined1 *)(param_1 + 0x438) = 1;
    FUN_0c97a2b8(param_1);
    FUN_0c979e30(param_1,0x66,abStack_20);
    uVar3 = 0x10;
    abStack_20[0] =
         ('\x01' - *(byte *)(param_1 + 0x452)) * '\b' & 8 | 4 |
         (*(byte *)(param_1 + 0x452) & 1) << 6 | abStack_20[0] & 0xb3;
    *(undefined4 *)(param_1 + 0x43c) = 0;
    *(undefined1 *)(param_1 + 0x43a) = 0;
    *(undefined4 *)(param_1 + 0x440) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 2;
    *(undefined2 *)(param_1 + 0xe1) = 0x100;
  }
  FUN_0c97a014(param_1,0x23,uVar3);
  iVar1 = FUN_0c979e30(param_1,0x20,abStack_1c);
  if (iVar1 < 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4);
  }
  else {
    abStack_1c[0] = abStack_1c[0] & 0xfb;
    FUN_0c97a014(param_1,0x20,abStack_1c[0]);
  }
  if (*(char *)(param_1 + 0x452) != '\0') {
    *(undefined2 *)(param_1 + 0xd4) = 0;
    puVar2 = *(undefined4 **)(**(int **)(param_1 + 0x2c) + 0xc);
    uVar3 = puVar2[1];
    *(undefined4 *)(param_1 + 0x1a0) = *puVar2;
    *(undefined4 *)(param_1 + 0x1a4) = uVar3;
    puVar2 = *(undefined4 **)(**(int **)(param_1 + 0x2c) + 0x10);
    uVar3 = puVar2[1];
    *(undefined4 *)(param_1 + 0x1a8) = *puVar2;
    *(undefined4 *)(param_1 + 0x1ac) = uVar3;
    FUN_0c97a014(param_1,0x40,*(undefined1 *)(param_1 + 0x1a3),param_1 + 0x1b0);
    FUN_0c97a014(param_1,0x34,*(undefined1 *)(param_1 + 0x1a2));
    FUN_0c97a014(param_1,0x41,*(undefined1 *)(param_1 + 0x1a4));
    FUN_0c97a014(param_1,0xe2,*(undefined1 *)(param_1 + 0x1a5));
    FUN_0c97a014(param_1,0x3a,*(undefined1 *)(param_1 + 0x1aa));
    FUN_0c97a014(param_1,0x58,*(undefined1 *)(param_1 + 0x1ab));
    FUN_0c97a014(param_1,0x59,*(undefined1 *)(param_1 + 0x1ac));
    FUN_0c97a014(param_1,0x61,*(undefined1 *)(param_1 + 0x1a9));
    FUN_0c97a014(param_1,0x5a,*(undefined1 *)(param_1 + 0x1a9));
    FUN_0c97a014(param_1,0x36,*(undefined1 *)(param_1 + 0x1aa));
    FUN_0c97a014(param_1,0x4a,*(undefined1 *)(param_1 + 0x1ab));
    FUN_0c97a014(param_1,0x4b,*(undefined1 *)(param_1 + 0x1ac));
    FUN_0c97a014(param_1,0x42,*(undefined1 *)(param_1 + 0x1a1));
    FUN_0c97a014(param_1,0x4c,*(undefined1 *)(param_1 + 0x1a9));
  }
  FUN_0c979e30(param_1,0xb0,abStack_1c);
  if (param_2 == 0) {
    abStack_1c[0] = abStack_1c[0] & 0xe0;
  }
  else {
    if (*(char *)(param_1 + 0x452) == '\x01') {
      iVar1 = 3;
    }
    else {
      iVar1 = 2;
    }
    abStack_1c[0] = abStack_1c[0] & 0x61 | 1 | (byte)(iVar1 << 1);
  }
  FUN_0c97a014(param_1,0xb0,abStack_1c[0]);
  FUN_0c97a014(param_1,0x66,abStack_20[0]);
  iVar1 = FUN_0c979e30(param_1,0x20,abStack_1c);
  if (iVar1 < 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceecc4,iVar1);
  }
  else {
    abStack_1c[0] = abStack_1c[0] | 4;
    iVar1 = FUN_0c97a014(param_1,0x20);
  }
  if (param_2 != 0) {
    FUN_0c97a014(param_1,0x31,0);
    FUN_0ca6c144(0,param_1 + 0x30,&UNK_0c97bc6d,param_1,*(uint *)(param_1 + 0x28) / 100,0);
    *(undefined1 *)(param_1 + 0x48) = 0;
    return iVar1;
  }
  return iVar1;
}


