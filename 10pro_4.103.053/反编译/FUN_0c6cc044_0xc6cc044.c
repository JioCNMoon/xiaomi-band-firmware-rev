// FUN_0c6cc044 @ 0xc6cc044  (thumb)

void FUN_0c6cc044(void)

{
  int iVar1;
  
  iVar1 = (**(code **)(iRam200eade4 + 0x68))(1);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x44) != 0)) && (*(short *)(iVar1 + 0x14) == 0)) &&
     (iVar1 = *(int *)(*(int *)(iVar1 + 0x44) + 8), iVar1 != 0)) {
    (*(code *)0x1c02eca5)(iVar1,0);
    return;
  }
  return;
}


