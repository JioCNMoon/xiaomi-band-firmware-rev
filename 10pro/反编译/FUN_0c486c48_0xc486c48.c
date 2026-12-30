// FUN_0c486c48 @ 0xc486c48  (thumb)

undefined4 FUN_0c486c48(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  char acStack_60 [8];
  undefined1 auStack_58 [8];
  uint uStack_50;
  uint uStack_40;
  int iStack_3c;
  
  if (bRam20111818 < 2) {
    readjust_scroll(acStack_60,0xe);
    if (acStack_60[0] != '\x01') {
      uVar1 = FUN_0c48a560();
      FUN_0c130d20(6,0x2cba6c60,0x2cba699c,0x2cd23cb4,uVar1);
      iVar2 = FUN_0c112250(0x2cb5ad7c,auStack_58);
      if (iVar2 == 0) {
        uVar3 = uStack_50 * iStack_3c + (int)((ulonglong)uStack_40 * (ulonglong)uStack_50 >> 0x20);
        if (uVar3 != 0 || uVar3 < (0x13fffff < (uint)((ulonglong)uStack_40 * (ulonglong)uStack_50)))
        {
          bRam20111818 = 1;
          iRam2011181c = iVar2;
          iRam20111820 = iVar2;
          FUN_0c130ab8(0x201117d8,*param_1,0x40);
          FUN_0c130d20(6,0x2cba6ccc,0x2cba699c,0x2cd23cb4,uVar1);
          return 0;
        }
        FUN_0c130d20(6,0x2cba6ca0,0x2cba699c,0x2cd23cb4,uVar1);
      }
      else {
        FUN_0c130d20(6,0x2cba6c84,0x2cba699c,0x2cd23cb4,uVar1);
      }
      return 3;
    }
    FUN_0c130d20(6,0x2cba6c28,0x2cba699c,0x2cd23cb4);
  }
  else {
    FUN_0c130d20(3,0x2cba6c00,0x2cba699c,0x2cd23cb4,bRam20111818);
  }
  return 1;
}


