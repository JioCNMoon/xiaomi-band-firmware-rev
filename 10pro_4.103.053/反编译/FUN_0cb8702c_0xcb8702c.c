// FUN_0cb8702c @ 0xcb8702c  (thumb)

void FUN_0cb8702c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (piRam2014f7c4 != (int *)0x0) {
    piVar2 = piRam2014f7c4;
    if (param_1 == 0) {
LAB_0cb87056:
      do {
        switch(*(undefined2 *)((int)piVar2 + 6)) {
        case 0x1101:
          FUN_0cb921dc(piVar2);
          piVar2 = (int *)piVar2[-2];
          if (piVar2 == (int *)0x0) {
            return;
          }
          goto LAB_0cb87056;
        default:
          goto FUN_0cb8704e;
        case 0x110a:
          FUN_0cb8612c();
          piVar2 = (int *)piVar2[-2];
          break;
        case 0x110b:
          FUN_0cb8613c();
          goto FUN_0cb8704e;
        case 0x110c:
        case 0x110e:
          FUN_0cb8614c();
          piVar2 = (int *)piVar2[-2];
          break;
        case 0x111e:
          FUN_0cb90308();
          piVar2 = (int *)piVar2[-2];
          break;
        case 0x1124:
          iVar1 = FUN_0cb913cc(*piVar2,2);
          if (iVar1 != 0) {
            FUN_0cb9165c();
            *(undefined2 *)(piVar2 + 1) = 3;
          }
FUN_0cb8704e:
          piVar2 = (int *)piVar2[-2];
        }
      } while (piVar2 != (int *)0x0);
    }
    else {
      do {
        if (*piVar2 == param_1) {
          switch(*(undefined2 *)((int)piVar2 + 6)) {
          case 0x1101:
            FUN_0cb921dc(piVar2);
            break;
          case 0x110a:
            FUN_0cb8612c();
            break;
          case 0x110b:
            FUN_0cb8613c();
            break;
          case 0x110c:
          case 0x110e:
            FUN_0cb8614c();
            break;
          case 0x111e:
            FUN_0cb90308();
            break;
          case 0x1124:
            iVar1 = FUN_0cb913cc(*piVar2,2);
            if (iVar1 != 0) {
              FUN_0cb9165c();
              *(undefined2 *)(piVar2 + 1) = 3;
            }
          }
        }
        piVar2 = (int *)piVar2[-2];
      } while (piVar2 != (int *)0x0);
    }
  }
  return;
}


