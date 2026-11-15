//  @ 0xc0f1fa4  (thumb)

void FUN_0c0f1fa4(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 0:
    piVar2 = piRam200a1608;
    iVar3 = iRam200a1610;
    if (*(char *)(param_1 + 0x10) == '\0') {
      for (; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
        iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
        if (((iVar3 == 0) && ((undefined4 *)piVar2[5] != (undefined4 *)0x0)) &&
           (pcVar1 = *(code **)piVar2[5], pcVar1 != (code *)0x0)) {
          (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,*(undefined1 *)(param_1 + 0x11));
          break;
        }
      }
      piVar2 = piRam200a1608;
      if (*(char *)(param_1 + 0x11) == '\0') {
        for (; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
          iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
          if (iVar3 == 0) {
            iVar3 = *piVar2;
            *(int *)piVar2[1] = iVar3;
            *(int *)(iVar3 + 4) = piVar2[1];
            *piVar2 = 0;
            piVar2[1] = 0;
            func_0x0c070790(piVar2);
            return;
          }
        }
      }
    }
    else {
      for (; iVar3 != 0x200a160c; iVar3 = *(int *)(iVar3 + 4)) {
        if ((*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) &&
           (pcVar1 = (code *)**(undefined4 **)(iVar3 + 8), pcVar1 != (code *)0x0)) {
          (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1);
        }
      }
      if (*(char *)(param_1 + 0x11) == '\0') {
        FUN_0c0f09a0(param_1,0);
      }
    }
    break;
  case 1:
    piVar2 = piRam200a1608;
    iVar3 = iRam200a1610;
    if (*(char *)(param_1 + 0x10) == '\0') {
      for (; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
        iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
        if (((iVar3 == 0) && (piVar2[5] != 0)) &&
           (pcVar1 = *(code **)(piVar2[5] + 0x20), pcVar1 != (code *)0x0)) {
          (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_1 + 0x14));
          return;
        }
      }
    }
    else {
      for (; iVar3 != 0x200a160c; iVar3 = *(int *)(iVar3 + 4)) {
        if ((*(int *)(iVar3 + 8) != 0) &&
           (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 0x24), pcVar1 != (code *)0x0)) {
          (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_1 + 0x14));
        }
      }
    }
    break;
  case 2:
    FUN_0c0f09a0(param_1,1);
    for (iVar3 = iRam200a1610; iVar3 != 0x200a160c; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 0x1c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_1 + 0x10),
                  param_1 + 0x14);
      }
    }
    break;
  case 3:
    FUN_0c0f09a0(param_1,1);
    for (iVar3 = iRam200a1610; iVar3 != 0x200a160c; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 0x20), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,*(undefined4 *)(param_1 + 0x10),
                  param_1 + 0x14,param_1 + 0x38,*(undefined2 *)(param_1 + 0x34),
                  *(undefined2 *)(param_1 + 0x36));
      }
    }
    break;
  case 4:
    if (*(code **)(param_1 + 0x14) != (code *)0x0) {
      (**(code **)(param_1 + 0x14))(*(undefined1 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x18))
      ;
    }
    break;
  case 5:
    for (iVar3 = iRam200a1610; iVar3 != 0x200a160c; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 0x28), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,param_1 + 0x14,
                  *(undefined1 *)(param_1 + 0x10));
      }
    }
    break;
  case 6:
    for (piVar2 = piRam200a1608; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
      iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
      if (((iVar3 == 0) && (piVar2[5] != 0)) &&
         (pcVar1 = *(code **)(piVar2[5] + 8), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,param_1 + 0x10,param_1 + 0x34,
                  *(undefined2 *)(param_1 + 0x32),*(undefined1 *)(param_1 + 0x30));
        return;
      }
    }
    break;
  case 7:
    for (piVar2 = piRam200a1608; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
      iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
      if (((iVar3 == 0) && (piVar2[5] != 0)) &&
         (pcVar1 = *(code **)(piVar2[5] + 0xc), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,param_1 + 0x10,
                  *(undefined1 *)(param_1 + 0x30));
        return;
      }
    }
    break;
  case 8:
    for (piVar2 = piRam200a1608; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
      iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
      if (((iVar3 == 0) && (piVar2[5] != 0)) &&
         (pcVar1 = *(code **)(piVar2[5] + 4), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,param_1 + 0x14,
                  *(undefined2 *)(param_1 + 0x10));
        return;
      }
    }
    break;
  case 9:
    FUN_0c0f09a0(param_1,1);
    for (piVar2 = piRam200a1608; piVar2 != (int *)0x200a1604; piVar2 = (int *)piVar2[1]) {
      iVar3 = func_0x0c06674e(param_1,piVar2 + 3,6);
      if (((iVar3 == 0) && (piVar2[5] != 0)) &&
         (pcVar1 = *(code **)(piVar2[5] + 0x10), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1,param_1 + 0x10,param_1 + 0x32,
                  *(undefined2 *)(param_1 + 0x30));
        return;
      }
    }
    break;
  case 10:
    for (iVar3 = iRam200a171c; iVar3 != 0x200a1718; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(undefined4 **)(iVar3 + 8) != (undefined4 *)0x0) &&
         (pcVar1 = (code *)**(undefined4 **)(iVar3 + 8), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),param_1 + 0x10);
      }
    }
    break;
  case 0xb:
    for (iVar3 = iRam200a171c; iVar3 != 0x200a1718; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 4), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x10));
      }
    }
    break;
  case 0xc:
    for (iVar3 = iRam200a171c; iVar3 != 0x200a1718; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 8), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8));
      }
    }
    break;
  case 0xd:
    for (iVar3 = iRam200a171c; iVar3 != 0x200a1718; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar3 + 8) + 0xc), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*(undefined4 *)(param_1 + 8));
      }
    }
  }
  return;
}


