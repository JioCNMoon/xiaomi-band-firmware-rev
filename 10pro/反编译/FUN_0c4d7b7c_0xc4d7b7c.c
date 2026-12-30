// FUN_0c4d7b7c @ 0xc4d7b7c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4d7b7c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (iRam20114b4c != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    FUN_0c130d20(6,0x2cbb8698,0x2cb96350,0x2cd29ddc,*(undefined1 *)(param_1 + 8),uVar2,uVar1);
    if ((*(char *)(param_1 + 8) == 'B') && (*(int *)(param_1 + 0xc) == 0)) {
      iRam20114b50 = *(int *)(param_1 + 0x14);
      FUN_0c130d20(6,_FUN_0c4d7c3c,0x2cb96350,0x2cd29ddc,iRam20114b50,uVar2,uVar1);
      uRam20114b54 = FUN_0c40ac0c(iRam20114b4c,0);
      FUN_0c40af44(uRam20114b54,0);
      FUN_0c40af58(uRam20114b54,10);
      FUN_0c40af68(uRam20114b54,100);
      FUN_0c40af7c(uRam20114b54,iRam20114b50 * 10);
      func_0x0c4c9188(uRam20114b54,9,0,0);
      FUN_0c40af34(uRam20114b54,&UNK_0c597aed);
    }
    return;
  }
  FUN_0c130d20(6,0x2cbb867c,0x2cb96350,0x2cd29ddc);
  return;
}


