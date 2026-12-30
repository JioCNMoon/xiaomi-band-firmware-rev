// FUN_0c44b424 @ 0xc44b424  (thumb)

void FUN_0c44b424(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];
  
  if (param_1 == 0) {
    if (iRam20110174 == 0) {
LAB_0c44b54e:
      if (iRam20110168 != 0) {
        func_0x0c4c91b0(iRam20110168,0x10);
      }
    }
    else if (iRam20110168 != 0) {
      func_0x0c4c8768(iRam20110174,auStack_40);
      func_0x0c4c8768(iRam20110168,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 == 0) goto LAB_0c44b54e;
    }
    if (iRam20110160 == 0) {
LAB_0c44b580:
      if (iRam20110154 != 0) {
        func_0x0c4c91b0(iRam20110154,0x10);
      }
    }
    else if (iRam20110154 != 0) {
      func_0x0c4c8768(iRam20110160,auStack_40);
      func_0x0c4c8768(iRam20110154,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 == 0) goto LAB_0c44b580;
    }
    if (iRam2011014c != 0) {
      if (iRam20110140 == 0) goto LAB_0c44b5bc;
      func_0x0c4c8768(iRam2011014c,auStack_40);
      func_0x0c4c8768(iRam20110140,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) goto LAB_0c44b5bc;
    }
    if (iRam20110140 != 0) {
      func_0x0c4c91b0(iRam20110140,0x10);
    }
LAB_0c44b5bc:
    if (iRam20110138 != 0) {
      if (iRam2011012c == 0) {
        return;
      }
      func_0x0c4c8768(iRam20110138,auStack_40);
      func_0x0c4c8768(iRam2011012c,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) {
        return;
      }
    }
    if (iRam2011012c == 0) {
      return;
    }
    func_0x0c4c91b0(iRam2011012c,0x10);
    return;
  }
  if ((iRam20110174 == 0) || (iRam20110168 == 0)) {
LAB_0c44b460:
    if ((iRam20110160 != 0) && (iRam20110154 != 0)) {
      func_0x0c4c8768(iRam20110160,auStack_40);
      func_0x0c4c8768(iRam20110154,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) goto LAB_0c44b610;
    }
    if ((iRam2011014c != 0) && (iRam20110140 != 0)) {
      func_0x0c4c8768(iRam2011014c,auStack_40);
      func_0x0c4c8768(iRam20110140,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) goto LAB_0c44b610;
    }
    if ((iRam20110138 != 0) && (iRam2011012c != 0)) {
      func_0x0c4c8768(iRam20110138,auStack_40);
      func_0x0c4c8768(iRam2011012c,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) goto LAB_0c44b610;
    }
    if (iRam20110168 != 0) {
      func_0x0c4c8960(iRam20110168,0x10);
    }
    if (iRam20110154 != 0) {
      func_0x0c4c8960(iRam20110154,0x10);
    }
    if (iRam20110140 != 0) {
      func_0x0c4c8960(iRam20110140,0x10);
    }
    if (iRam2011012c != 0) {
      func_0x0c4c8960(iRam2011012c,0x10);
      return;
    }
  }
  else {
    func_0x0c4c8768(iRam20110174,auStack_40);
    func_0x0c4c8768(iRam20110168,auStack_30);
    iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
    if (iVar1 == 0) goto LAB_0c44b460;
LAB_0c44b610:
    if ((iRam20110174 != 0) && (iRam20110168 != 0)) {
      func_0x0c4c8768(iRam20110174,auStack_40);
      func_0x0c4c8768(iRam20110168,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) {
        if (iRam20110168 != 0) {
          func_0x0c4c8960(iRam20110168,0x10);
        }
        if (piRam2011016c == (int *)0x0) {
          return;
        }
        iVar1 = *piRam2011016c;
        if (iVar1 == 0) {
          return;
        }
        piVar3 = piRam2011016c + 4;
        piVar2 = piRam2011016c;
        do {
          func_0x0c4c91b0(iVar1,0x10);
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
          if (iVar1 == 0) {
            return;
          }
        } while (piVar2 != piVar3);
        return;
      }
    }
    if ((iRam20110160 != 0) && (iRam20110154 != 0)) {
      func_0x0c4c8768(iRam20110160,auStack_40);
      func_0x0c4c8768(iRam20110154,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) {
        if (iRam20110154 == 0) {
          return;
        }
        func_0x0c4c8960(iRam20110154,0x10);
        if (iRam20110154 == 0) {
          return;
        }
        if (piRam20110158 == (int *)0x0) {
          return;
        }
        iVar1 = *piRam20110158;
        if (iVar1 == 0) {
          return;
        }
        piVar3 = piRam20110158 + 4;
        piVar2 = piRam20110158;
        do {
          func_0x0c4c91b0(iVar1,0x10);
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
          if (iVar1 == 0) {
            return;
          }
        } while (piVar3 != piVar2);
        return;
      }
    }
    if ((iRam2011014c != 0) && (iRam20110140 != 0)) {
      func_0x0c4c8768(iRam2011014c,auStack_40);
      func_0x0c4c8768(iRam20110140,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (iVar1 != 0) {
        if (iRam20110140 == 0) {
          return;
        }
        func_0x0c4c8960(iRam20110140,0x10);
        if (iRam20110140 == 0) {
          return;
        }
        if (piRam20110144 == (int *)0x0) {
          return;
        }
        iVar1 = *piRam20110144;
        if (iVar1 == 0) {
          return;
        }
        piVar3 = piRam20110144 + 4;
        piVar2 = piRam20110144;
        do {
          func_0x0c4c91b0(iVar1,0x10);
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
          if (iVar1 == 0) {
            return;
          }
        } while (piVar3 != piVar2);
        return;
      }
    }
    if ((iRam20110138 != 0) && (iRam2011012c != 0)) {
      func_0x0c4c8768(iRam20110138,auStack_40);
      func_0x0c4c8768(iRam2011012c,auStack_30);
      iVar1 = func_0x0c4c8ac8(auStack_40,auStack_30,0);
      if (((iVar1 != 0) &&
          (((iRam2011012c != 0 && (func_0x0c4c8960(iRam2011012c,0x10), iRam2011012c != 0)) &&
           (piRam20110130 != (int *)0x0)))) && (iVar1 = *piRam20110130, iVar1 != 0)) {
        piVar3 = piRam20110130 + 4;
        piVar2 = piRam20110130;
        do {
          func_0x0c4c91b0(iVar1,0x10);
          piVar2 = piVar2 + 1;
          iVar1 = *piVar2;
          if (iVar1 == 0) {
            return;
          }
        } while (piVar3 != piVar2);
      }
    }
  }
  return;
}


