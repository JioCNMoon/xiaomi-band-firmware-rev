// pickup_gesture @ 0xc306594  (thumb)

void pickup_gesture(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  piVar2 = piRam200ca738;
  if (piRam200ca738 != (int *)0x200ca734) {
    do {
      iVar1 = FUN_0c2e8f5c(piVar2 + 2,param_2);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(int *)piVar2[1] = iVar1;
          *(int *)(iVar1 + 4) = piVar2[1];
          aod_alarm_cb(piVar2);
        }
        break;
      }
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x200ca734);
  }
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c2e8f68(param_2,&uStack_2c);
  FUN_0c12a810(0x2cb59c90,&uStack_2c);
  return;
}


