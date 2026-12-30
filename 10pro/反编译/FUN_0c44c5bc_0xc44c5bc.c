// FUN_0c44c5bc @ 0xc44c5bc  (thumb)

void FUN_0c44c5bc(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (iRam2011018c < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    iVar4 = 0;
    do {
      iVar1 = (**(code **)(iRam200eb658 + 0x70))(*(undefined4 *)(iRam20110190 + iVar4 * 8));
      iVar4 = iVar4 + 1;
      if (iVar1 != 0) {
        iVar6 = iVar6 + 1;
      }
    } while (iVar4 < iRam2011018c);
    iVar6 = iVar6 << 3;
  }
  iVar6 = func_0x0c4c7a40(iVar6);
  if (iVar6 == 0) {
    FUN_0c130d20(3,0x2cb988bc,0x2cb98d18,0x2cd1f7b4);
    iVar6 = iRam20110190;
  }
  else {
    iVar1 = 0;
    iVar4 = iRam20110190;
    if (0 < iRam2011018c) {
      iVar5 = 0;
      do {
        iVar2 = (**(code **)(iRam200eb658 + 0x70))(*(undefined4 *)(iVar4 + iVar5 * 8));
        iVar4 = iRam20110190;
        if (iVar2 != 0) {
          iVar2 = *(int *)(iRam20110190 + iVar5 * 8);
          if (iVar2 == 0x2421) {
            iVar2 = (**(code **)(iRam200eb658 + 4))(0x1f);
            if (iVar2 == 0) {
              FUN_0c130d20(3,0x2cb988d4,0x2cb98d18,0x2cd1f7b4,0x1f);
              iVar4 = iRam20110190;
            }
            else {
              iVar4 = iRam20110190;
              if (-1 < (int)((uint)*(byte *)(iVar2 + 0x3c) << 0x1f)) {
                iVar2 = *(int *)(iRam20110190 + iVar5 * 8);
                goto LAB_0c44c61a;
              }
            }
          }
          else {
LAB_0c44c61a:
            iVar4 = iRam20110190;
            iVar3 = iRam20110190 + iVar5 * 8;
            *(int *)(iVar6 + iVar1 * 8) = iVar2;
            *(undefined4 *)(iVar6 + iVar1 * 8 + 4) = *(undefined4 *)(iVar3 + 4);
            iVar1 = iVar1 + 1;
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iRam2011018c);
    }
    iRam2011018c = iVar1;
    if (iVar4 != 0) {
      aod_alarm_cb(iVar4);
    }
  }
  iRam20110190 = iVar6;
  return;
}


