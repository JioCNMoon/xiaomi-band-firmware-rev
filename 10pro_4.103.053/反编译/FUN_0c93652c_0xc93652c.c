// FUN_0c93652c @ 0xc93652c  (thumb)

void FUN_0c93652c(void)

{
  int iVar1;
  int *apiStack_24 [2];
  int iStack_4;
  
  iVar1 = iRam2011b388;
  if ((iRam2011b388 != 0) && (iRam2011b3cc != 0)) {
    if (cRam2011b3c0 != '\0') {
      iStack_4 = (**(code **)(*(int *)(*(int *)(iRam2011b388 + 0x10) + 8) + 4))
                           (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),0xc9362e9,0xc935fb5,1
                           );
      if (iStack_4 != 0) {
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apiStack_24[0] = &iStack_4;
          FUN_0c9fbb04(3,0,0x2cce1fb4,apiStack_24);
        }
        return;
      }
      uRam2011b3c8 = 1;
      (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + 8) + 0x10))
                (*(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),iRam2011b3cc,0xfff,0);
      cRam2011b3c0 = '\0';
      if (iRam2011b388 == 0) {
        cRam2011b3c0 = 0;
        return;
      }
    }
    if (0 < *(int *)(iRam2011b388 + 0x94)) {
      FUN_0ca6c348(1,0x2011b3a8);
      apiStack_24[0] = (int *)0x0;
      FUN_0ca6c144(1,0x2011b3a8,0xc9360b1,0,0x5dc);
    }
  }
  return;
}


