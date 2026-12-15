// FUN_0c8ffbc0 @ 0xc8ffbc0  (thumb)

void FUN_0c8ffbc0(int param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uStack_1c;
  
  if (param_1 != 0) {
    pcVar3 = *(char **)(param_1 + 0x114);
    bVar1 = bRam20119263;
    if ((((pcVar3 != (char *)0x0) && (*(int *)(param_1 + 0x118) != 0)) && (param_2 != (byte *)0x0))
       && (*pcVar3 == '\x03')) {
      *param_2 = (byte)(((uint)(byte)pcVar3[4] << 0x1c) >> 0x1c);
      uVar2 = (uint)bRam20119264;
      FUN_0ca4ef40(6,0,0x2ccd6d8c,0x2ccd6b9c,0x2ce056ec,pcVar3[4] & 0xf,uVar2);
      bVar1 = *param_2;
      if (*param_2 == 1) {
        uVar4 = 0x2cbbcec4;
        if ((pcVar3[4] & 0x10U) != 0) {
          uVar4 = 0x2cbbcebc;
        }
        bRam2011939c = (byte)(((uint)(byte)pcVar3[4] << 0x1b) >> 0x1f);
        FUN_0ca4ef40(6,0,0x2ccd6dac,0x2ccd6b9c,0x2ce056ec,uVar4,uVar2);
        FUN_0c8ffb24();
        bVar1 = *param_2;
        if ((bRam20119263 == 2) && (bVar1 == 1)) {
          FUN_0ca4ef40(6,0,0x2ccd6dc4,0x2ccd6b9c,0x2ce056ec,uVar4,uVar2);
          uStack_1c = 4;
          uVar5 = FUN_0ca4fa14(0);
          FUN_0c8fa7bc(0xf,0,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,&uStack_1c,1);
          bVar1 = *param_2;
        }
      }
    }
    bRam20119263 = bVar1;
    return;
  }
  return;
}


