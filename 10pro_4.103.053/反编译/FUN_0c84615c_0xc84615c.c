// FUN_0c84615c @ 0xc84615c  (thumb)

/* WARNING: Possible PIC construction at 0x0c8462be: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c846308: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c84634e: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c84630c) */
/* WARNING: Removing unreachable block (ram,0x0c8462c2) */
/* WARNING: Removing unreachable block (ram,0x0c846352) */

void FUN_0c84615c(void)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  uVar3 = func_0x0c596998();
  if (piRam20116110 == (int *)0x0) {
    return;
  }
  if (uVar3 == 0x41) {
LAB_0c8461f8:
    cVar1 = (char)piRam20116110[0x89];
    iVar6 = 0;
    piVar5 = piRam20116110;
    while( true ) {
      if ((cVar1 != '\0') && (piVar5[0xd] != 0)) {
        func_0x0c5966b0(piVar5[0xd],0);
      }
      iVar4 = iVar6 + 1;
      if (iVar4 == 4) break;
      cVar1 = *(char *)((int)piRam20116110 + iVar6 + 0x225);
      piVar5 = piRam20116110 + iVar4;
      iVar6 = iVar4;
    }
  }
  else {
    if (uVar3 < 0x42) {
      if (uVar3 == 9) goto LAB_0c8461f8;
      if (uVar3 != 0xd) {
        return;
      }
    }
    else if (uVar3 != 0x43) {
      return;
    }
    for (iVar6 = *piRam20116110; iVar6 != 0; iVar6 = func_0x0c597298(iVar6)) {
      iVar4 = FUN_0c895e0c(iVar6);
      if (iVar4 != 0) {
        iVar4 = FUN_0c895dfc();
        piVar5 = piRam20116110;
        if (iVar6 != iVar4) {
          return;
        }
        if (piRam20116110 == (int *)0x0) {
          return;
        }
        if ((((char)piRam20116110[0x89] == '\0') || (piRam20116110[0xd] == 0)) ||
           ((char)piRam20116110[0x8a] == '\0')) {
          if (((*(char *)((int)piRam20116110 + 0x225) == '\0') || (piRam20116110[0xe] == 0)) ||
             ((char)piRam20116110[0x90] == '\0')) {
            if (((*(char *)((int)piRam20116110 + 0x226) == '\0') || (piRam20116110[0xf] == 0)) ||
               ((char)piRam20116110[0x96] == '\0')) {
              if (*(char *)((int)piRam20116110 + 0x227) == '\0') {
                return;
              }
              if (piRam20116110[0x10] == 0) {
                return;
              }
              if ((char)piRam20116110[0x9c] == '\0') {
                return;
              }
              func_0x0c595d30(piRam20116110 + 0x6b);
              piVar2 = piRam20116110;
              piVar5[0x6f] = 0xc845b71;
              *(undefined2 *)(piVar5 + 0x7d) = 1;
              func_0x0c597090(piVar2[0x10],piVar2 + 0x6b,0);
              piVar5 = piRam20116110 + 0x10;
              piRam20116110[0x72] = piRam20116110[4];
              func_0x0c596ca0(*piVar5,4);
              func_0x0c596ca0(piRam20116110[0x10],3);
              iVar6 = piRam20116110[0x10];
              piVar5 = piRam20116110 + 0x9c;
            }
            else {
              func_0x0c595d30(piRam20116110 + 0x4d);
              piVar2 = piRam20116110;
              piVar5[0x51] = 0xc845b71;
              *(undefined2 *)(piVar5 + 0x5f) = 1;
              func_0x0c597090(piVar2[0xf],piVar2 + 0x4d,0);
              piVar5 = piRam20116110 + 0xf;
              piRam20116110[0x54] = piRam20116110[3];
              func_0x0c596ca0(*piVar5,4);
              func_0x0c596ca0(piRam20116110[0xf],3);
              iVar6 = piRam20116110[0xf];
              piVar5 = piRam20116110 + 0x96;
            }
          }
          else {
            func_0x0c595d30(piRam20116110 + 0x2f);
            piVar2 = piRam20116110;
            piVar5[0x33] = 0xc845b71;
            *(undefined2 *)(piVar5 + 0x41) = 1;
            func_0x0c597090(piVar2[0xe],piVar2 + 0x2f,0);
            piVar5 = piRam20116110 + 0xe;
            piRam20116110[0x36] = piRam20116110[2];
            func_0x0c596ca0(*piVar5,4);
            func_0x0c596ca0(piRam20116110[0xe],3);
            iVar6 = piRam20116110[0xe];
            piVar5 = piRam20116110 + 0x90;
          }
        }
        else {
          func_0x0c595d30(piRam20116110 + 0x11);
          piVar2 = piRam20116110;
          piVar5[0x15] = 0xc845b71;
          *(undefined2 *)(piVar5 + 0x23) = 1;
          func_0x0c597090(piVar2[0xd],piVar2 + 0x11,0);
          piVar5 = piRam20116110 + 0xd;
          piRam20116110[0x18] = piRam20116110[1];
          func_0x0c596ca0(*piVar5,4);
          func_0x0c596ca0(piRam20116110[0xd],3);
          iVar6 = piRam20116110[0xd];
          piVar5 = piRam20116110 + 0x8a;
        }
        (*(code *)0x1c0756b1)(iVar6,0x2cbe8de4,piVar5);
        return;
      }
    }
  }
  return;
}


