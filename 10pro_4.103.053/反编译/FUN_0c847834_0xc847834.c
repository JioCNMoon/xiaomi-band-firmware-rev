// FUN_0c847834 @ 0xc847834  (thumb)

/* WARNING: Possible PIC construction at 0x0c847942: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c847954: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c847966: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c847978: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c847988: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c84797c) */
/* WARNING: Removing unreachable block (ram,0x0c84796a) */
/* WARNING: Removing unreachable block (ram,0x0c847958) */
/* WARNING: Removing unreachable block (ram,0x0c847946) */
/* WARNING: Removing unreachable block (ram,0x0c84798c) */

void FUN_0c847834(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = func_0x0c596998();
  piVar1 = piRam20116254;
  if (piRam20116254 == (int *)0x0) {
    return;
  }
  if (uVar2 == 0x41) {
LAB_0c8478ac:
    if (*(char *)((int)piRam20116254 + 0xa21) == '\0') {
      iVar4 = piRam20116254[3];
      *(undefined1 *)((int)piRam20116254 + 0xa21) = 1;
      if ((iVar4 == 0) || ((char)piVar1[0x27e] == '\0')) {
        if ((piVar1[8] != 0) && (*(char *)((int)piVar1 + 0x9fd) != '\0')) {
          func_0x0c5966b0(piVar1[8],0);
        }
        iVar4 = piRam20116254[4];
        if ((iVar4 == 0) || (*(char *)((int)piRam20116254 + 0x9f9) == '\0')) {
          if ((piRam20116254[9] != 0) && (*(char *)((int)piRam20116254 + 0x9fe) != '\0')) {
            func_0x0c5966b0(piRam20116254[9],0);
          }
          iVar4 = piRam20116254[5];
          if ((iVar4 == 0) || (*(char *)((int)piRam20116254 + 0x9fa) == '\0')) {
            if ((piRam20116254[10] != 0) && (*(char *)((int)piRam20116254 + 0x9ff) != '\0')) {
              func_0x0c5966b0(piRam20116254[10],0);
            }
            iVar4 = piRam20116254[6];
            if ((iVar4 == 0) || (*(char *)((int)piRam20116254 + 0x9fb) == '\0')) {
              if ((piRam20116254[0xb] != 0) && ((char)piRam20116254[0x280] != '\0')) {
                func_0x0c5966b0(piRam20116254[0xb],0);
              }
              iVar4 = piRam20116254[7];
              if ((iVar4 == 0) || ((char)piRam20116254[0x27f] == '\0')) {
                iVar4 = piRam20116254[0xc];
                if (iVar4 == 0) {
                  return;
                }
                if (*(char *)((int)piRam20116254 + 0xa01) == '\0') {
                  return;
                }
              }
            }
          }
        }
      }
      (*(code *)0x1c05e259)(iVar4,0);
      return;
    }
  }
  else {
    if (uVar2 < 0x42) {
      if (uVar2 == 9) goto LAB_0c8478ac;
      if (uVar2 != 0xd) {
        return;
      }
    }
    else if (uVar2 != 0x43) {
      return;
    }
    if (*(char *)((int)piRam20116254 + 0xa21) != '\0') {
      iVar4 = *piRam20116254;
      *(undefined1 *)((int)piRam20116254 + 0xa21) = 0;
      for (; iVar4 != 0; iVar4 = func_0x0c597298(iVar4)) {
        iVar3 = FUN_0c895e0c(iVar4);
        if (iVar3 != 0) {
          iVar3 = FUN_0c895dfc();
          if (iVar4 != iVar3) {
            return;
          }
          if ((char)piRam20116254[0x283] != '\0') {
            return;
          }
          if (*(char *)((int)piRam20116254 + 0xa15) != '\0') {
            return;
          }
          *(undefined1 *)((int)piRam20116254 + 0xa15) = 1;
          (*(code *)0x1c05f925)(0xc846dfd);
          return;
        }
      }
    }
  }
  return;
}


