// FUN_0c8f860c @ 0xc8f860c  (thumb)

void FUN_0c8f860c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puStack_28;
  int *piStack_24;
  int iStack_20;
  
  piVar4 = (int *)param_1[1];
  for (piVar1 = piVar4; param_1 != piVar1; piVar1 = (int *)piVar1[1]) {
    if ((int *)piVar1[2] == param_2) {
      if (param_1 != piVar1) {
        return;
      }
      break;
    }
  }
  puStack_28 = (undefined1 *)*param_1;
  iStack_20 = param_1[2];
  piStack_24 = (int *)param_1[1];
  *param_1 = (int)&puStack_28;
  param_1[1] = (int)&puStack_28;
  param_1[2] = 0;
  if (iStack_20 == 0) {
    puStack_28 = (undefined1 *)&puStack_28;
    piStack_24 = (int *)&puStack_28;
  }
  else {
    *piVar4 = (int)&puStack_28;
    *(undefined1 ***)(puStack_28 + 4) = &puStack_28;
    if (param_1[2] != 0) {
      *(int **)param_1[1] = param_1;
      *(int **)(*param_1 + 4) = param_1;
      piVar1 = piStack_24;
      goto LAB_0c8f869c;
    }
  }
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  piVar1 = piStack_24;
LAB_0c8f869c:
  while( true ) {
    if ((undefined1 **)piVar1 == &puStack_28) {
      piVar1 = (int *)FUN_0c689664(0xc);
      iVar3 = *param_1;
      piVar1[1] = (int)param_1;
      piVar1[2] = (int)param_2;
      *piVar1 = iVar3;
      *(int **)(iVar3 + 4) = piVar1;
      *param_1 = (int)piVar1;
      param_1[2] = param_1[2] + 1;
      if (iStack_20 != 0) {
        piVar1 = *(int **)(puStack_28 + 4);
        *(int **)(*piStack_24 + 4) = piVar1;
        *piVar1 = *piStack_24;
        iStack_20 = 0;
        piVar1 = piStack_24;
        if ((undefined1 **)piStack_24 != &puStack_28) {
          do {
            piVar4 = (int *)piVar1[1];
            FUN_0c688864(piVar1,0xc);
            piVar1 = piVar4;
          } while ((undefined1 **)piVar4 != &puStack_28);
        }
      }
      return;
    }
    iVar3 = (**(code **)(*(int *)piVar1[2] + 0xcc))((int *)piVar1[2],param_2);
    if (iVar3 != 0) break;
    iVar3 = (**(code **)(*param_2 + 0xcc))(param_2,piVar1[2]);
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_0c689664(0xc);
      iVar3 = *param_1;
      piVar4[1] = (int)param_1;
      piVar4[2] = (int)param_2;
      *piVar4 = iVar3;
      *(int **)(iVar3 + 4) = piVar4;
      do {
        *param_1 = (int)piVar4;
        param_1[2] = param_1[2] + 1;
        do {
          piVar1 = (int *)piVar1[1];
          if ((undefined1 **)piVar1 == &puStack_28) goto LAB_0c8f8720;
          iVar3 = (**(code **)(*param_2 + 0xcc))(param_2,piVar1[2]);
        } while (iVar3 != 0);
        piVar4 = (int *)FUN_0c689664(0xc);
        iVar2 = piVar1[2];
        iVar3 = *param_1;
        piVar4[1] = (int)param_1;
        piVar4[2] = iVar2;
        *piVar4 = iVar3;
        *(int **)(iVar3 + 4) = piVar4;
      } while( true );
    }
    piVar4 = (int *)FUN_0c689664(0xc);
    iVar2 = piVar1[2];
    iVar3 = *param_1;
    piVar4[1] = (int)param_1;
    piVar4[2] = iVar2;
    *piVar4 = iVar3;
    *(int **)(iVar3 + 4) = piVar4;
    *param_1 = (int)piVar4;
    param_1[2] = param_1[2] + 1;
    piVar1 = (int *)piVar1[1];
  }
  if ((undefined1 **)piVar1 != &puStack_28) {
    do {
      piVar4 = (int *)FUN_0c689664(0xc);
      iVar3 = piVar1[2];
      iVar2 = *param_1;
      piVar4[1] = (int)param_1;
      piVar4[2] = iVar3;
      *piVar4 = iVar2;
      *(int **)(iVar2 + 4) = piVar4;
      *param_1 = (int)piVar4;
      param_1[2] = param_1[2] + 1;
      piVar1 = (int *)piVar1[1];
    } while ((undefined1 **)piVar1 != &puStack_28);
  }
LAB_0c8f8720:
  if (iStack_20 == 0) {
    return;
  }
  piVar1 = *(int **)(puStack_28 + 4);
  *(int **)(*piStack_24 + 4) = piVar1;
  *piVar1 = *piStack_24;
  iStack_20 = 0;
  piVar1 = piStack_24;
  if ((undefined1 **)piStack_24 == &puStack_28) {
    return;
  }
  do {
    piVar4 = (int *)piVar1[1];
    FUN_0c688864(piVar1,0xc);
    piVar1 = piVar4;
  } while ((undefined1 **)piVar4 != &puStack_28);
  return;
}


