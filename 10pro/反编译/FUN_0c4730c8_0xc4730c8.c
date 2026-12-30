// FUN_0c4730c8 @ 0xc4730c8  (thumb)

void FUN_0c4730c8(int param_1)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char acStack_38 [8];
  uint uStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined1 auStack_18 [4];
  
  FUN_0c130d20(3,0x2cba0c54,0x2cba0f00,0x2cd225b0);
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 == '\a') {
    if (pcVar2[1] == '\0') {
      uStack_20 = (uint)*(ushort *)(pcVar2 + 8);
      FUN_0c130d20(3,0x2cba0c80,0x2cba0f00,0x2cd225b0);
      if (*(short *)(pcVar2 + 8) == 3) {
        if (*(short *)(pcVar2 + 0xc) != 0) {
          iVar3 = 0;
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            FUN_0c472df0(*(int *)(pcVar2 + 0x10) + iVar3);
            iVar3 = iVar3 + 0x140;
          } while (iVar4 < (int)(uint)*(ushort *)(pcVar2 + 0xc));
          return;
        }
      }
      else if (*(short *)(pcVar2 + 8) == 1) {
        FUN_0c472df0(pcVar2 + 0xc);
        return;
      }
      return;
    }
  }
  else {
    FUN_0c124180(0x2cba09e4,0xd9,0);
  }
  uVar1 = 0;
  uVar5 = 0xc47314d;
  FUN_0c124180(0x2cba09e4,0xda);
  uStack_30 = uVar1 >> 0x18;
  uStack_2c = 0xb0;
  puStack_28 = auStack_18;
  uStack_24 = uVar5;
  readjust_scroll(acStack_38,0xf);
  if (cRam200d120c != acStack_38[0]) {
    cRam200d120c = acStack_38[0];
    FUN_0c130d20(6,0x2cba0c9c,0x2cba0f00,0x2cd22588,acStack_38[0]);
    if (cRam200d120c == '\x01') {
      FUN_0c474bc0(2,0);
    }
  }
  return;
}


