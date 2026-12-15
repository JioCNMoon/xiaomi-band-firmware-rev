// FUN_0c92fa40 @ 0xc92fa40  (thumb)

void FUN_0c92fa40(void)

{
  int iVar1;
  int *apiStack_24 [2];
  int iStack_4;
  
  iVar1 = iRam2011afa8;
  if ((iRam2011afa8 != 0) && (iRam2011aff8 != 0)) {
    if (cRam2011afe8 != '\0') {
      iStack_4 = (**(code **)(*(int *)(*(int *)(iRam2011afa8 + 0x10) + 8) + 8))
                           (*(undefined4 *)(*(int *)(iRam2011afa8 + 0x10) + 4),&UNK_0c92fb01,
                            0xc92f355,1);
      if (iStack_4 != 0) {
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apiStack_24[0] = &iStack_4;
          FUN_0c9fbb04(3,0,0x2cce0684,apiStack_24);
        }
        return;
      }
      uRam2011aff0 = 1;
      (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + 8) + 0x14))
                (*(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),uRam2011aff4,0x1000,0);
      cRam2011afe8 = '\0';
      if (iRam2011afa8 == 0) {
        cRam2011afe8 = 0;
        return;
      }
    }
    if (0 < *(int *)(iRam2011afa8 + 0xc0)) {
      FUN_0ca6c348(1,0x2011afd0);
      apiStack_24[0] = (int *)0x0;
      FUN_0ca6c144(1,0x2011afd0,0xc92f381,0,0x5dc);
    }
  }
  return;
}


