// FUN_0c4d1b4c @ 0xc4d1b4c  (thumb)

void FUN_0c4d1b4c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  uVar1 = (**(code **)(iRam200eb688 + 0xc))();
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbb7494,0x2cb7aa24,0x2cd28fd0);
  }
  else {
    if (cRam20114a4c != '\0') {
      func_0x0c4c8a30();
      *(undefined4 *)(iVar2 + 4) = 1;
      FUN_0c130d20(4,0x2cbb74b8,0x2cb7aa24,0x2cd28fd0);
    }
    cRam20114a4c = '\0';
    FUN_0c4d152c(uVar1,iVar2,*(undefined4 *)(iVar2 + 4));
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  return;
}


