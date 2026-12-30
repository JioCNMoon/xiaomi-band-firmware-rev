// FUN_0c58c574 @ 0xc58c574  (thumb)

void FUN_0c58c574(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(iRam2011e718 + 0x14) == 0) {
    FUN_0c130d20(3,0x2cbe1608,0x2cbe1664,0x2cd3bdf0);
  }
  else {
    FUN_0c130d20(6,0x2cbe1634,0x2cbe1664,0x2cd3bdf0,param_1);
    switch(param_1) {
    case 0:
      uVar2 = *(undefined4 *)(iRam2011e718 + 0x14);
      uVar1 = FUN_0c125c38(0x2cbdbf24);
      func_0x0c4c9490(uVar2,uVar1);
      FUN_0c588394(0,1);
      return;
    case 1:
      uVar2 = *(undefined4 *)(iRam2011e718 + 0x14);
      uVar1 = FUN_0c125c38(0x2cbe1658);
      func_0x0c4c9490(uVar2,uVar1);
      FUN_0c588394(0,2);
      return;
    case 3:
      uVar2 = *(undefined4 *)(iRam2011e718 + 0x14);
      uVar1 = FUN_0c125c38(0x2cbdbf98);
      func_0x0c4c9490(uVar2,uVar1);
      FUN_0c588394(0,3);
      return;
    case 4:
      uVar2 = *(undefined4 *)(iRam2011e718 + 0x14);
      uVar1 = FUN_0c125c38(0x2cbdbf10);
      func_0x0c4c9490(uVar2,uVar1);
      FUN_0c588394(0,4);
      return;
    }
  }
  return;
}


