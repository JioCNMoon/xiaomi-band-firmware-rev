// get_battery_voltage_6 @ 0xc8352c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c83547a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c83549e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8354c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8356ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c835578: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8354a2) */

void get_battery_voltage_6(undefined4 param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uStack_30;
  
  iVar3 = func_0x0c596998();
  uVar4 = func_0x0c5971f8(param_1);
  if (1 < (iVar3 - 0xdU & 0xffff)) {
    return;
  }
  if (cRam20115ae1 != '\0') {
    return;
  }
  if (iVar3 == 0xd) {
    if (iRam201159f4 != 0) {
      func_0x0c596148();
    }
    iVar3 = func_0x0c597210(uVar4,0);
    iVar5 = func_0x0c595b88(param_1);
    if (iVar5 != 0) {
      uRam20115900 = *(undefined4 *)(iVar5 + 0x58);
      iRam20115904 = *(int *)(iVar5 + 0x5c);
    }
    iVar5 = func_0x0c597318(uVar4);
    iVar6 = func_0x0c596060(uVar4);
    iVar7 = func_0x0c596ae8(uVar4);
    iVar6 = iVar6 + iVar7;
    if (iRam201159f4 != 0) {
      func_0x0c596148();
      func_0x0c596470(iRam201159f4);
    }
    if (iVar5 == 0) {
      if (iVar3 != 0) {
        func_0x0c596cf0(iVar3,2);
      }
      func_0x0c596cf0(iRam201159f8,0x10);
      if (cRam20115ae1 == '\0') {
        if (iRam20115a08 == 0) {
          return;
        }
        if (iRam20115a04 == 0) {
          return;
        }
        if (iRam20115a00 == 0) {
          return;
        }
        iVar7 = FUN_0c895d3c(iRam201159f8);
        if (((iVar7 != 0) && (*(int *)(iVar7 + 0x28) != 0)) &&
           (*(char *)(*(int *)(iVar7 + 0x28) + 0x92) != '\0')) {
          func_0x0c5964b8(iRam20115a08,1);
          func_0x0c596cf0(iRam20115a08,2);
          func_0x0c596708(iRam20115a08,0xff,0);
        }
        if (iVar3 != 0) {
          func_0x0c596d80(iVar3,0);
        }
        if (cRam20115909 == '\0') {
          func_0x0c596cf0(iRam20115a04,1);
          func_0x0c596cf0(iRam20115a00,1);
        }
        if ((iRam201159f8 != 0) && (iVar3 = FUN_0c899f14(), 0 < iVar3)) {
          iVar7 = 0;
          do {
            iVar9 = FUN_0c899f88(iRam201159f8,iVar7);
            if ((iVar9 != 0) && (iVar9 = *(int *)(iVar9 + 0x30), iVar9 != 0)) {
              iVar3 = 0;
              goto SUB_0c5976e8;
            }
            iVar7 = iVar7 + 1;
          } while (iVar3 != iVar7);
        }
      }
      if (iRam20115904 == 0) {
        return;
      }
      if (-1 < iRam20115904) goto LAB_0c83562c;
    }
    else {
      if (iVar3 != 0) {
        func_0x0c5964b8(iVar3,2);
      }
      func_0x0c5964b8(iRam201159f8,0x10);
      if (iRam20115904 == 0) {
        return;
      }
      if (iRam20115904 < 0) {
        if (0x25 < iVar5) goto SUB_0c596ea8;
      }
      else {
LAB_0c83562c:
        if (iVar6 + -0x25 <= iVar5) goto SUB_0c596ea8;
      }
    }
    iVar6 = 0;
SUB_0c596ea8:
    (*(code *)0x1c02e8b5)(uVar4,0,iVar6,1);
    return;
  }
  iVar3 = func_0x0c597210();
  iVar5 = func_0x0c595b88(param_1);
  if (iVar5 != 0) {
    uRam20115900 = *(undefined4 *)(iVar5 + 0x58);
    iRam20115904 = *(int *)(iVar5 + 0x5c);
  }
  iVar5 = func_0x0c597318(uVar4);
  iVar6 = func_0x0c596060(uVar4);
  iVar7 = func_0x0c596ae8(uVar4);
  iVar6 = iVar6 + iVar7;
  if (iRam201159f4 != 0) {
    func_0x0c595ea0();
  }
  if ((iRam20115a08 != 0) && (iVar7 = func_0x0c596490(iRam20115a08,1), iVar7 == 0)) {
    uVar1 = func_0x0c596828(iVar5,0,0x25,0xff);
    func_0x0c596708(iRam20115a08,uVar1,0);
  }
  if (iVar3 != 0) {
    uVar1 = func_0x0c596828(iVar5,0,0x25);
    uStack_30 = uStack_30 & 0xff000000;
    func_0x0c597000(iVar3,uStack_30,0);
    func_0x0c596d80(iVar3,uVar1,0);
  }
  if (iRam20115a04 != 0) {
    uVar4 = func_0x0c596828(iVar5,0,iVar6,0x1e0);
    func_0x0c595e38(iRam20115a04,0x70,uVar4);
    if (cRam20115909 == '\0') {
      uVar1 = func_0x0c596828(iVar5,0,iVar6,0x66);
      func_0x0c596708(iRam20115a04,uVar1,0);
    }
  }
  if (iRam20115a00 != 0) {
    uVar4 = func_0x0c596828(iVar5,0,iVar6,0x2d7);
    func_0x0c595e38(iRam20115a00,0x53,uVar4);
  }
  if (iVar5 < 0x26) {
    if (iRam201159f8 == 0) {
      return;
    }
    iVar3 = FUN_0c895d3c();
    if (iVar3 != 0) {
      iVar3 = *(int *)(iVar3 + 0x28);
    }
    if (iRam20115a08 == 0) {
      return;
    }
    if (iRam20115a04 == 0) {
      return;
    }
    if (iRam20115a00 == 0) {
      return;
    }
    if ((iVar3 == 0) || (*(char *)(iVar3 + 0x92) == '\0')) {
      func_0x0c596cf0();
    }
    else {
      func_0x0c5964b8(iRam20115a08,1);
    }
    if (iVar5 < 1) {
      func_0x0c596cf0(iRam20115a04,1);
    }
    else {
      func_0x0c5964b8();
    }
    func_0x0c596cf0(iRam20115a00,1);
    func_0x0c596708(iRam20115a00,0xff,0);
    FUN_0ca4ef40(6,0,0x2ccb3008,0x2ccb3000);
    if (iRam201159f8 == 0) {
      return;
    }
    iVar3 = FUN_0c899f14();
    if (0 < iVar3) {
      iVar7 = 0;
      do {
        iVar9 = FUN_0c899f88(iRam201159f8,iVar7);
        if ((iVar9 != 0) && (iVar9 = *(int *)(iVar9 + 0x30), iVar9 != 0)) {
          iVar3 = 0;
          goto SUB_0c5976e8;
        }
        iVar7 = iVar7 + 1;
      } while (iVar3 != iVar7);
    }
  }
  else {
    if (iRam20115a08 != 0) {
      func_0x0c596cf0(iRam20115a08,1);
    }
    if (iRam20115a04 != 0) {
      func_0x0c5964b8(iRam20115a04,1);
    }
    if (((iRam20115a00 != 0) && (cVar2 = func_0x0c596100(iRam20115a00,0,0x5f), cVar2 != '\0')) &&
       (cRam20115909 == '\0')) {
      func_0x0c5964b8(iRam20115a00,1);
      func_0x0c596708(iRam20115a00,0xff,0);
    }
  }
  if (iRam201159f8 == 0) {
    return;
  }
  iVar7 = FUN_0c899f14();
  iVar8 = FUN_0c895cec(iRam201159f8);
  iVar3 = func_0x0c596828(iVar5,0x25,iVar6,0);
  iVar5 = iVar8 + 1;
  if (iVar8 + -1 < 0) {
    if (-1 < iVar5) {
      if (iVar7 <= iVar5) {
        return;
      }
LAB_0c835484:
      iVar5 = FUN_0c899f88(iRam201159f8,iVar5);
      if ((iVar5 != 0) && (iVar9 = *(int *)(iVar5 + 0x30), iVar9 != 0)) goto SUB_0c5976e8;
      goto LAB_0c835772;
    }
    if (iVar8 != -2) {
      return;
    }
    iVar5 = 0;
  }
  else {
    if (((iVar8 + -1 < iVar7) && (iVar6 = FUN_0c899f88(iRam201159f8), iVar6 != 0)) &&
       (iVar9 = *(int *)(iVar6 + 0x30), iVar9 != 0)) {
      iVar3 = -iVar3;
      goto SUB_0c5976e8;
    }
    if (iVar5 < iVar7) goto LAB_0c835484;
LAB_0c835772:
    iVar5 = iVar8 + 2;
    if ((-1 < iVar8 + -2) &&
       (((iVar8 + -2 < iVar7 && (iVar6 = FUN_0c899f88(iRam201159f8), iVar6 != 0)) &&
        (iVar9 = *(int *)(iVar6 + 0x30), iVar9 != 0)))) {
      iVar3 = -iVar3;
      goto SUB_0c5976e8;
    }
  }
  if (((iVar7 <= iVar5) || (iVar5 = FUN_0c899f88(iRam201159f8,iVar5), iVar5 == 0)) ||
     (iVar9 = *(int *)(iVar5 + 0x30), iVar9 == 0)) {
    return;
  }
SUB_0c5976e8:
  (*(code *)0x2c5585)(iVar9,iVar3,0);
  return;
}


