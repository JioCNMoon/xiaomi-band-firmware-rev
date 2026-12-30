// FUN_0c5e15d4 @ 0xc5e15d4  (thumb)

void FUN_0c5e15d4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0c130d20(6,0x2cbf84a4,0x2cbf71b0,0x2cd42d00,cRam2012433c,param_1,param_2);
  iVar1 = iRam20124344;
  iVar2 = *(int *)(iRam20124338 + param_1 * 4);
  if (-1 < iVar2) {
    if (cRam2012433c == '\0') {
      *(undefined4 *)(param_1 * 4 + 0x20124348) = param_2;
      *(undefined4 *)(iVar2 * 0x2c + *(int *)(iVar1 + 4) + 0xc) = param_2;
      FUN_0c5e1520();
      return;
    }
    *(undefined4 *)(param_1 * 4 + 0x20124348) = param_2;
  }
  return;
}


