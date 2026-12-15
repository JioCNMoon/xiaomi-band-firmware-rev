// FUN_0c825734 @ 0xc825734  (thumb)

void FUN_0c825734(int param_1)

{
  int iVar1;
  uint uVar2;
  byte bStack_19;
  
  iVar1 = *(int *)(param_1 + 0x1f0);
  if (iVar1 != 0) {
    uVar2 = (uint)cRam200e9bf0;
    if ((int)uVar2 < 0) {
      uVar2 = 0;
      bStack_19 = 0;
      iVar1 = (**(code **)(iVar1 + 0x1c))(iVar1,0x2ccb17a4,&bStack_19,1);
      if (iVar1 == 1) {
        uVar2 = (uint)bStack_19;
        if (uVar2 != 0) {
          uVar2 = 1;
        }
        cRam200e9bf0 = (char)uVar2;
      }
      else {
        cRam200e9bf0 = '\0';
      }
    }
    (*(code *)0x1c065829)(param_1 + 0x254,uVar2);
    return;
  }
  return;
}


