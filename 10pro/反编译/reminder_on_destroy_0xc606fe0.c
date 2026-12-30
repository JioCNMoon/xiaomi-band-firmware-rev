// reminder_on_destroy @ 0xc606fe0  (thumb)

int reminder_on_destroy(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = async_complete_screen_state_change(1,0x14);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)async_complete_screen_state_change(1,0x2c);
  if (piVar2 == (int *)0x0) {
    FUN_0c130d20(3,0x2cc03da8,0x2cb49784,0x2cd4700c);
    goto LAB_0c6070a6;
  }
  iVar3 = FUN_0c110a98(param_1,1);
  *piVar2 = iVar3;
  if (iVar3 < 0) {
    FUN_0c130d20(3,0x2cc03dcc,0x2cb49784,0x2cd4700c,param_1);
    aod_alarm_cb(piVar2);
    goto LAB_0c6070a6;
  }
  iVar3 = FUN_0c1101a4(iVar3,0x2801,piVar2 + 2);
  if (iVar3 < 0) {
    uVar4 = 0x2cc03df0;
  }
  else {
    iVar3 = FUN_0c1101a4(*piVar2,0x2802,piVar2 + 4);
    if (-1 < iVar3) {
      if ((*(char *)((int)piVar2 + 0x1b) != '\x01') &&
         ((uVar5 = (uint)(byte)(*(char *)((int)piVar2 + 0x1b) - 8), 0x18 < uVar5 ||
          (-1 < (int)((0x1010101U >> uVar5) << 0x1f))))) {
        uVar4 = 0x2cc03e58;
        goto LAB_0c607096;
      }
      iVar3 = FUN_0c105ccc(0,piVar2[5],3,9,*piVar2);
      piVar2[1] = iVar3;
      if (iVar3 != -1) {
        *(int **)(iVar1 + 8) = piVar2;
        uVar5 = async_complete_screen_state_change(1,0x9d820);
        if (uVar5 == 0) {
          FUN_0c130d20(3,0x2cc03e7c,0x2cb49784,0x2cd46fec);
          return iVar1;
        }
        uRam20125558 = uVar5;
        iRam2012555c = (uVar5 & 0xffffffe0) + 0x20;
        return iVar1;
      }
    }
    uVar4 = 0x2cc03e24;
  }
LAB_0c607096:
  FUN_0c130d20(3,uVar4,0x2cb49784,0x2cd4700c);
  FUN_0c0f9e48(*piVar2);
  aod_alarm_cb(piVar2);
LAB_0c6070a6:
  aod_alarm_cb(iVar1);
  return 0;
}


