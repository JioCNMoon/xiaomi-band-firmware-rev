// FUN_0c8f94ec @ 0xc8f94ec  (thumb)

void FUN_0c8f94ec(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puStack_30;
  int *piStack_2c;
  int iStack_28;
  
  piStack_2c = (int *)&puStack_30;
  puStack_30 = (undefined1 *)&puStack_30;
  piVar2 = (int *)param_1[1];
  iStack_28 = 0;
  for (; param_1 != piVar2; piVar2 = (int *)piVar2[1]) {
    FUN_0c8f860c(&puStack_30,piVar2[2]);
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    piVar1 = *(int **)(*param_1 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[2] = 0;
    while (param_1 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  piVar2 = piStack_2c;
  if ((undefined1 **)piStack_2c != &puStack_30) {
    do {
      piVar4 = (int *)piVar2[2];
      for (piVar1 = (int *)piVar4[0xf]; piVar1 != piVar4 + 0xe; piVar1 = (int *)piVar1[1]) {
        FUN_0c8f917c(piVar1[2]);
      }
      (**(code **)(*piVar4 + 0x100))(piVar4);
      piVar2 = (int *)piVar2[1];
    } while ((undefined1 **)piVar2 != &puStack_30);
    piVar2 = piStack_2c;
    if ((undefined1 **)piStack_2c != &puStack_30) {
      do {
        iVar3 = piVar2[2];
        FUN_0c8f895c(iVar3,*(undefined4 *)(iVar3 + 0x230),iVar3 + 0xb4);
        heartrate_measure_reminder_cb(iVar3);
        piVar2 = (int *)piVar2[1];
      } while ((undefined1 **)piVar2 != &puStack_30);
      piVar2 = piStack_2c;
      if ((undefined1 **)piStack_2c != &puStack_30) {
        do {
          piVar4 = (int *)piVar2[2];
          for (piVar1 = (int *)piVar4[0xf]; piVar1 != piVar4 + 0xe; piVar1 = (int *)piVar1[1]) {
            FUN_0c8f9334(piVar1[2]);
          }
          (**(code **)(*piVar4 + 0x104))(piVar4);
          piVar2 = (int *)piVar2[1];
        } while ((undefined1 **)piVar2 != &puStack_30);
      }
    }
  }
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    piVar1 = *(int **)(*param_1 + 4);
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *piVar2;
    param_1[2] = 0;
    while (param_1 != piVar2) {
      piVar1 = (int *)piVar2[1];
      FUN_0c688864(piVar2,0xc);
      piVar2 = piVar1;
    }
  }
  if (iStack_28 != 0) {
    piVar2 = *(int **)(puStack_30 + 4);
    *(int **)(*piStack_2c + 4) = piVar2;
    *piVar2 = *piStack_2c;
    iStack_28 = 0;
    piVar2 = piStack_2c;
    if ((undefined1 **)piStack_2c != &puStack_30) {
      do {
        piVar1 = (int *)piVar2[1];
        FUN_0c688864(piVar2,0xc);
        piVar2 = piVar1;
      } while ((undefined1 **)piVar1 != &puStack_30);
    }
  }
  return;
}


