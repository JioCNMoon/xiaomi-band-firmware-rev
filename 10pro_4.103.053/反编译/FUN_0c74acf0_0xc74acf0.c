// FUN_0c74acf0 @ 0xc74acf0  (thumb)

void FUN_0c74acf0(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam2010d234 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ef0,0x2cc877b8,0x2cc52434);
    return;
  }
  if ((*(int *)(iRam2010d234 + 0x8c) != 0) && (*(int *)(iRam2010d234 + 0x90) != 0)) {
    (**(code **)(*(int *)(iRam2010d234 + 0x8c) + 0xc))();
    iVar2 = func_0x0c596428(**(undefined4 **)(iRam2010d234 + 0x90));
    iVar3 = iRam2010d234;
    if ((iVar2 != 0) && (iVar2 != 2)) {
      if (iVar2 == 1) {
        *(undefined1 *)(iRam2010d234 + 0x88) = 1;
      }
      FUN_0c74abe0(iVar3 + 0x30);
      goto joined_r0x0c74ad4c;
    }
  }
  iVar3 = iRam2010d234 + 0x30;
  *(undefined1 *)(iRam2010d234 + 0x88) = 0;
  FUN_0c74abe0(iVar3);
joined_r0x0c74ad4c:
  if (((iRam2010d234 == 0) || (*(int *)(iRam2010d234 + 0x8c) == 0)) ||
     (*(int *)(iRam2010d234 + 0x98) == 0)) {
    bVar1 = true;
  }
  else {
    (**(code **)(*(int *)(iRam2010d234 + 0x8c) + 0xc))();
    iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d234 + 0x98));
    bVar1 = iVar3 == 0;
  }
  iVar3 = iRam2010d234;
  *(bool *)(iRam2010d234 + 0x2c) = bVar1;
  uVar4 = FUN_0ca41974(uRam2cdc3e9c);
  *(undefined4 *)(iVar3 + 0x24) = uVar4;
  iVar3 = iRam2010d234;
  uVar4 = FUN_0ca41974(uRam2cdc3e98);
  *(undefined4 *)(iVar3 + 0x28) = uVar4;
  return;
}


