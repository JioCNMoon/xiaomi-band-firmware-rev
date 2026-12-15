// FUN_0c6b4b98 @ 0xc6b4b98  (thumb)

/* WARNING: Possible PIC construction at 0x0c6b4bb2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4bca: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4d96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4df4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4dc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4cbe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4c16: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4c48: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6b4c7a: Changing call to branch */

void FUN_0c6b4b98(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  if (param_1 != 0) {
    iVar1 = FUN_0c6b4ad4();
    if (iVar1 == 0) {
      iVar1 = iRam20108cc0;
      if (iRam20108cc0 == 0) {
        if (iRam20108cac != 0) {
          func_0x0c596cf0(iRam20108cac,0x10);
        }
        iVar1 = iRam20108c98;
        if ((iRam20108c98 == 0) && (iVar1 = iRam20108c84, iRam20108c84 == 0)) {
          return;
        }
      }
    }
    else {
      if ((iRam20108ccc != 0) && (iRam20108cc0 != 0)) {
        func_0x0c5972e0(iRam20108ccc,auStack_30);
        func_0x0c5972e0(iRam20108cc0,auStack_20);
        iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
        if (iVar1 != 0) {
          iVar1 = iRam20108cc0;
          if (iRam20108cc0 == 0) {
            if (piRam20108cc4 == (int *)0x0) {
              return;
            }
            iVar1 = *piRam20108cc4;
            if (iVar1 == 0) {
              return;
            }
            piVar3 = piRam20108cc4 + 4;
            piVar2 = piRam20108cc4;
            do {
              func_0x0c5964b8(iVar1,0x10);
              piVar2 = piVar2 + 1;
              iVar1 = *piVar2;
              if (iVar1 == 0) {
                return;
              }
            } while (piVar3 != piVar2);
            return;
          }
          goto SUB_0c596cf0;
        }
      }
      if ((iRam20108cb8 != 0) && (iRam20108cac != 0)) {
        func_0x0c5972e0(iRam20108cb8,auStack_30);
        func_0x0c5972e0(iRam20108cac,auStack_20);
        iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
        if (iVar1 != 0) {
          iVar1 = iRam20108cac;
          if (iRam20108cac == 0) {
            if (piRam20108cb0 == (int *)0x0) {
              return;
            }
            iVar1 = *piRam20108cb0;
            if (iVar1 == 0) {
              return;
            }
            piVar3 = piRam20108cb0 + 4;
            piVar2 = piRam20108cb0;
            do {
              func_0x0c5964b8(iVar1,0x10);
              piVar2 = piVar2 + 1;
              iVar1 = *piVar2;
              if (iVar1 == 0) {
                return;
              }
            } while (piVar3 != piVar2);
            return;
          }
          goto SUB_0c596cf0;
        }
      }
      if ((iRam20108ca4 != 0) && (iRam20108c98 != 0)) {
        func_0x0c5972e0(iRam20108ca4,auStack_30);
        func_0x0c5972e0(iRam20108c98,auStack_20);
        iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
        if (iVar1 != 0) {
          iVar1 = iRam20108c98;
          if (iRam20108c98 == 0) {
            if (piRam20108c9c == (int *)0x0) {
              return;
            }
            iVar1 = *piRam20108c9c;
            if (iVar1 == 0) {
              return;
            }
            piVar3 = piRam20108c9c + 4;
            piVar2 = piRam20108c9c;
            do {
              func_0x0c5964b8(iVar1,0x10);
              piVar2 = piVar2 + 1;
              iVar1 = *piVar2;
              if (iVar1 == 0) {
                return;
              }
            } while (piVar3 != piVar2);
            return;
          }
          goto SUB_0c596cf0;
        }
      }
      if (iRam20108c90 == 0) {
        return;
      }
      if (iRam20108c84 == 0) {
        return;
      }
      func_0x0c5972e0(iRam20108c90,auStack_30);
      func_0x0c5972e0(iRam20108c84,auStack_20);
      iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = iRam20108c84;
      if (iRam20108c84 == 0) {
        if (piRam20108c88 == (int *)0x0) {
          return;
        }
        iVar1 = *piRam20108c88;
        if (iVar1 == 0) {
          return;
        }
        piVar3 = piRam20108c88 + 4;
        piVar2 = piRam20108c88;
        do {
          func_0x0c5964b8(iVar1,0x10);
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
          if (iVar1 == 0) {
            return;
          }
        } while (piVar3 != piVar2);
        return;
      }
    }
SUB_0c596cf0:
    (*(code *)0x1c029299)(iVar1,0x10);
    return;
  }
  if (iRam20108ccc == 0) {
LAB_0c6b4c10:
    iVar1 = iRam20108cc0;
    if (iRam20108cc0 != 0) goto SUB_0c5964b8;
  }
  else if (iRam20108cc0 != 0) {
    func_0x0c5972e0(iRam20108ccc,auStack_30);
    func_0x0c5972e0(iRam20108cc0,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if (iVar1 == 0) goto LAB_0c6b4c10;
  }
  if (iRam20108cb8 == 0) {
LAB_0c6b4c42:
    iVar1 = iRam20108cac;
    if (iRam20108cac != 0) goto SUB_0c5964b8;
  }
  else if (iRam20108cac != 0) {
    func_0x0c5972e0(iRam20108cb8,auStack_30);
    func_0x0c5972e0(iRam20108cac,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if (iVar1 == 0) goto LAB_0c6b4c42;
  }
  if (iRam20108ca4 == 0) {
LAB_0c6b4c74:
    iVar1 = iRam20108c98;
    if (iRam20108c98 != 0) goto SUB_0c5964b8;
  }
  else if (iRam20108c98 != 0) {
    func_0x0c5972e0(iRam20108ca4,auStack_30);
    func_0x0c5972e0(iRam20108c98,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if (iVar1 == 0) goto LAB_0c6b4c74;
  }
  if (iRam20108c90 != 0) {
    if (iRam20108c84 == 0) {
      return;
    }
    func_0x0c5972e0(iRam20108c90,auStack_30);
    func_0x0c5972e0(iRam20108c84,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if (iVar1 != 0) {
      return;
    }
  }
  iVar1 = iRam20108c84;
  if (iRam20108c84 == 0) {
    return;
  }
SUB_0c5964b8:
  (*(code *)0x1c029345)(iVar1,0x10);
  return;
}


