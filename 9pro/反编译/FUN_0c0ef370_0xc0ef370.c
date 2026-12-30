// FUN_0c0ef370 @ 0xc0ef370  (thumb)

void FUN_0c0ef370(undefined4 *param_1)

{
  code *pcVar1;
  int iVar2;
  
  switch(*(undefined1 *)(param_1 + 1)) {
  case 0:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0xc), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,(int)param_1 + 0xe,*(undefined1 *)((int)param_1 + 0x10d));
      }
    }
    break;
  case 1:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x28), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined1 *)(param_1 + 0x3e),param_1[0x3f]);
      }
    }
    break;
  case 2:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x10), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,*(undefined1 *)(param_1 + 2));
      }
    }
    break;
  case 3:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 8), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2);
      }
    }
    break;
  case 4:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x14), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2);
      }
    }
    break;
  case 5:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x18), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined1 *)(param_1 + 0x3e));
      }
    }
    break;
  case 6:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x30), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2);
      }
    }
    break;
  case 7:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x48), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2);
      }
    }
    break;
  case 8:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x3c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined1 *)((int)param_1 + 0xe),
                  *(undefined1 *)((int)param_1 + 0xf));
      }
    }
    break;
  case 9:
    iVar2 = iRam200a1458;
    if (*(char *)(param_1 + 2) == '\0') {
      for (; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
        if ((*(int *)(iVar2 + 8) != 0) &&
           (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x50), pcVar1 != (code *)0x0)) {
          (*pcVar1)(*param_1,*(undefined1 *)((int)param_1 + 9));
        }
      }
    }
    else {
      for (; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
        if ((*(int *)(iVar2 + 8) != 0) &&
           (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x4c), pcVar1 != (code *)0x0)) {
          (*pcVar1)(*param_1,*(undefined1 *)((int)param_1 + 9));
        }
      }
    }
    break;
  case 10:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x54), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined1 *)((int)param_1 + 0xe),
                  *(undefined2 *)(param_1 + 4));
      }
    }
    break;
  case 0xb:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x58), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,*(undefined1 *)(param_1 + 2));
      }
    }
    break;
  case 0xc:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x5c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined1 *)((int)param_1 + 0xe),
                  *(undefined1 *)((int)param_1 + 0xf));
      }
    }
    break;
  case 0xd:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x60), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,param_1[4],*(undefined2 *)(param_1 + 5),
                  *(undefined2 *)((int)param_1 + 0x16),*(undefined2 *)(param_1 + 6));
      }
    }
    break;
  case 0xe:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x44), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,param_1[4]);
      }
    }
    break;
  case 0xf:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 100), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,(int)param_1 + 9,*(undefined1 *)(param_1 + 2));
      }
    }
    break;
  case 0x10:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x68), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined1 *)((int)param_1 + 0xe),
                  *(undefined2 *)(param_1 + 4),*(undefined2 *)((int)param_1 + 0x12),
                  *(undefined2 *)(param_1 + 5),*(undefined2 *)((int)param_1 + 0x16));
      }
    }
    break;
  case 0x11:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x6c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined2 *)((int)param_1 + 0xe),(int)param_1 + 0x12,
                  *(undefined2 *)(param_1 + 4));
      }
    }
    break;
  case 0x12:
    for (iVar2 = iRam200a1458; iVar2 != 0x200a1454; iVar2 = *(int *)(iVar2 + 4)) {
      if ((*(int *)(iVar2 + 8) != 0) &&
         (pcVar1 = *(code **)(*(int *)(iVar2 + 8) + 0x70), pcVar1 != (code *)0x0)) {
        (*pcVar1)(*param_1,param_1 + 2,*(undefined2 *)((int)param_1 + 0xe));
      }
    }
  }
  return;
}


