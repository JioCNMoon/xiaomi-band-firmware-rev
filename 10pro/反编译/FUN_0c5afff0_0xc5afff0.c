// FUN_0c5afff0 @ 0xc5afff0  (thumb)

void FUN_0c5afff0(int param_1)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 uStack_160;
  undefined2 uStack_15e;
  undefined2 uStack_158;
  char cStack_154;
  
  if ((param_1 != 0) && (pcVar3 = *(char **)(param_1 + 0x18), pcVar3 != (char *)0x0)) {
    if (*pcVar3 == '\r') {
      uVar2 = (uint)*(ushort *)(pcVar3 + 2);
      uVar1 = (uint)(byte)pcVar3[1];
      FUN_0c130d20(6,0x2cbe9304,0x2cbe6f9c,0x2cd3ec08,0xd,uVar1,uVar2);
      FUN_0c130d20(6,0x2cbe933c,0x2cbe6f9c,0x2cd3ec08,*(undefined2 *)(pcVar3 + 8));
      if (*(short *)(pcVar3 + 8) != 7) {
        FUN_0c130d20(3,0x2cbe9414,0x2cbe6f9c,0x2cd3ec08,*(short *)(pcVar3 + 8),uVar1,uVar2);
        return;
      }
      uVar4 = (uint)(byte)pcVar3[0xc];
      FUN_0c130d20(6,0x2cbe943c,0x2cbe6f9c,0x2cd3ec08,uVar4,uVar1,uVar2);
      func_0x0c4c8980(&uStack_160,0,0x150);
      uStack_15e = *(undefined2 *)(pcVar3 + 2);
      uStack_160 = *(undefined2 *)pcVar3;
      cStack_154 = pcVar3[0xc];
      uStack_158 = 8;
      FUN_0c9e5204(&uStack_160,0);
      switch(pcVar3[0xc]) {
      case '\0':
        circlularInOut(0x2cbe7d44,0x10);
        if (iRam2011ff68 == 0) {
          iRam2011ff68 = FUN_0c9e5048(0x2cdc3088,&UNK_0c6701e5);
          if (iRam2011ff68 == 0) {
            FUN_0c130d20(3,0x2cbe9568,0x2cbe6f9c,0x2cd3ed18);
          }
          else {
            FUN_0c130d20(6,0x2cbe9540,0x2cbe6f9c,0x2cd3ed18);
          }
        }
        else {
          FUN_0c130d20(6,0x2cbe958c,0x2cbe6f9c,0x2cd3ed18,uVar4);
        }
        FUN_0c981584(0x410001,0);
        FUN_0c5a9fc8(1);
        break;
      case '\x01':
        uRam2011ff0d = 1;
        FUN_0c130d20(6,0x2cbe95b4,0x2cbe6f9c,0x2cd3ec08,uVar4);
        FUN_0c5a9ecc();
        FUN_0c5a9fc8(4);
        break;
      case '\x02':
        FUN_0c5adf60(1);
        FUN_0c5af994(pcVar3[0xc]);
        break;
      case '\x03':
        if (iRam2011ff68 == 0) {
          iRam2011ff68 = FUN_0c9e5048(0x2cdc3088,&UNK_0c6701e5);
          if (iRam2011ff68 == 0) {
            FUN_0c130d20(3,0x2cbe9568,0x2cbe6f9c,0x2cd3ed18,uVar4);
          }
          else {
            FUN_0c130d20(6,0x2cbe9540,0x2cbe6f9c,0x2cd3ed18,uVar4);
          }
        }
        else {
          FUN_0c130d20(6,0x2cbe958c,0x2cbe6f9c,0x2cd3ed18,uVar4);
        }
        FUN_0c5af994(pcVar3[0xc]);
        break;
      case '\x04':
        FUN_0c5af994(4);
        break;
      default:
        FUN_0c130d20(6,0x2cbe95d0,0x2cbe6f9c,0x2cd3ec08,pcVar3[0xc]);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbe92e4,0x2cbe6f9c,0x2cd3ec08,*pcVar3);
    }
    return;
  }
  FUN_0c130d20(3,0x2cbe92bc,0x2cbe6f9c,0x2cd3ec08);
  return;
}


