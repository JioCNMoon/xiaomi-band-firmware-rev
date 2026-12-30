// FUN_0c52b230 @ 0xc52b230  (thumb)

void FUN_0c52b230(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  sRam20119396 = 0;
  bRam20119398 = 0;
  FUN_0c130d20(3,0x2cbc9be8,0x2cb891ac,0x2cd2e460,uRam20119399);
  if (*(byte *)(iRam20119428 + 5) == 0) {
    iVar2 = 2;
  }
  else {
    iVar2 = *(byte *)(iRam20119428 + 5) - 2;
    if (iVar2 != 0) {
      iVar2 = 1;
    }
  }
  uRam200d8861 = (undefined1)iVar2;
  FUN_0c31b948(0x26,iVar2,0);
  FUN_0c31ba24(0xffffffff);
  FUN_0c223b84(0x201193a0,&UNK_0c5e9db9,*(undefined2 *)(iRam20119428 + 2),0,
               *(undefined2 *)(iRam20119428 + 2),0);
  uVar3 = (uint)bRam20119398;
  sVar1 = *(short *)(iRam20119428 + uVar3 * 6 + 2);
  sRam20119396 = sVar1 + sRam20119396;
  FUN_0c130d20(3,0x2cbc9bfc,0x2cb891ac,0x2cd2e460,uVar3,*(undefined1 *)(iRam20119428 + uVar3 * 6),
               sVar1,sRam20119396);
  return;
}


