// get_battery_voltage @ 0xc8352c1  (thumb)

/* WARNING: Possible PIC construction at 0x0c83547a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c83549e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8354c0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8356ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c835578: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8354a2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_battery_voltage(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  uint uStack_30;
  
  iVar8 = func_0x0c596998();
  uVar9 = func_0x0c5971f8(param_1);
  piVar2 = _DAT_0c8357a8;
  pcVar3 = _DAT_0c8355a8;
  if (1 < (iVar8 - 0xdU & 0xffff)) {
    return;
  }
  if (*_DAT_0c8355a8 != '\0') {
    return;
  }
  if (iVar8 == 0xd) {
    if (*_DAT_0c8357a8 != 0) {
      func_0x0c596148();
    }
    iVar8 = func_0x0c597210(uVar9,0);
    iVar10 = func_0x0c595b88(param_1);
    puVar1 = _DAT_0c8357ac;
    if (iVar10 != 0) {
      uVar15 = *(undefined4 *)(iVar10 + 0x5c);
      *_DAT_0c8357ac = *(undefined4 *)(iVar10 + 0x58);
      puVar1[1] = uVar15;
    }
    iVar10 = func_0x0c597318(uVar9);
    iVar11 = func_0x0c596060(uVar9);
    iVar12 = func_0x0c596ae8(uVar9);
    iVar11 = iVar11 + iVar12;
    if (*piVar2 != 0) {
      func_0x0c596148();
      func_0x0c596470(*piVar2);
    }
    if (iVar10 == 0) {
      if (iVar8 != 0) {
        func_0x0c596cf0(iVar8,2);
      }
      piVar2 = _DAT_0c8355a4;
      func_0x0c596cf0(*_DAT_0c8355a4,0x10);
      piVar5 = _DAT_0c8355b0;
      piVar4 = _DAT_0c8355ac;
      if (*pcVar3 == '\0') {
        if (*_DAT_0c83559c == 0) {
          return;
        }
        if (*_DAT_0c8355ac == 0) {
          return;
        }
        if (*_DAT_0c8355b0 == 0) {
          return;
        }
        iVar12 = func_0x0c895d3c(*piVar2);
        if (((iVar12 != 0) && (*(int *)(iVar12 + 0x28) != 0)) &&
           (*(char *)(*(int *)(iVar12 + 0x28) + 0x92) != '\0')) {
          func_0x0c5964b8(*_DAT_0c83559c,1);
          func_0x0c596cf0(*_DAT_0c8357c0,2);
          func_0x0c596708(*_DAT_0c8357c0,0xff,0);
        }
        if (iVar8 != 0) {
          func_0x0c596d80(iVar8,0);
        }
        if (*_DAT_0c8355a0 == '\0') {
          func_0x0c596cf0(*piVar4,1);
          func_0x0c596cf0(*piVar5,1);
        }
        if ((*piVar2 != 0) && (iVar8 = func_0x0c899f14(), 0 < iVar8)) {
          iVar12 = 0;
          do {
            iVar14 = func_0x0c899f88(*piVar2,iVar12);
            if ((iVar14 != 0) && (iVar14 = *(int *)(iVar14 + 0x30), iVar14 != 0)) {
              iVar8 = 0;
              goto SUB_0c5976e8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar8 != iVar12);
        }
      }
      if (_DAT_0c835594[1] == 0) {
        return;
      }
      if (-1 < (int)_DAT_0c835594[1]) goto LAB_0c83562c;
    }
    else {
      if (iVar8 != 0) {
        func_0x0c5964b8(iVar8,2);
      }
      func_0x0c5964b8(*_DAT_0c8357b0,0x10);
      if (_DAT_0c8357ac[1] == 0) {
        return;
      }
      if ((int)_DAT_0c8357ac[1] < 0) {
        if (0x25 < iVar10) goto SUB_0c596ea8;
      }
      else {
LAB_0c83562c:
        if (iVar11 + -0x25 <= iVar10) goto SUB_0c596ea8;
      }
    }
    iVar11 = 0;
SUB_0c596ea8:
                    /* WARNING: Could not recover jumptable at 0x0c596ea8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*_DAT_0c596eac)(uVar9,0,iVar11,1);
    return;
  }
  iVar8 = func_0x0c597210();
  iVar10 = func_0x0c595b88(param_1);
  puVar1 = _DAT_0c835594;
  if (iVar10 != 0) {
    uVar15 = *(undefined4 *)(iVar10 + 0x5c);
    *_DAT_0c835594 = *(undefined4 *)(iVar10 + 0x58);
    puVar1[1] = uVar15;
  }
  iVar10 = func_0x0c597318(uVar9);
  iVar11 = func_0x0c596060(uVar9);
  iVar12 = func_0x0c596ae8(uVar9);
  iVar11 = iVar11 + iVar12;
  if (*_DAT_0c835598 != 0) {
    func_0x0c595ea0();
  }
  piVar2 = _DAT_0c83559c;
  if ((*_DAT_0c83559c != 0) && (iVar12 = func_0x0c596490(*_DAT_0c83559c,1), iVar12 == 0)) {
    uVar6 = func_0x0c596828(iVar10,0,0x25,0xff);
    func_0x0c596708(*piVar2,uVar6,0);
  }
  if (iVar8 != 0) {
    uVar6 = func_0x0c596828(iVar10,0,0x25);
    uStack_30 = uStack_30 & 0xff000000;
    func_0x0c597000(iVar8,uStack_30,0);
    func_0x0c596d80(iVar8,uVar6,0);
  }
  piVar4 = _DAT_0c8355ac;
  if (*_DAT_0c8355ac != 0) {
    uVar9 = func_0x0c596828(iVar10,0,iVar11,0x1e0);
    func_0x0c595e38(*piVar4,0x70,uVar9);
    if (*_DAT_0c8355a0 == '\0') {
      uVar6 = func_0x0c596828(iVar10,0,iVar11,0x66);
      func_0x0c596708(*piVar4,uVar6,0);
    }
  }
  piVar5 = _DAT_0c8355b0;
  if (*_DAT_0c8355b0 != 0) {
    uVar9 = func_0x0c596828(iVar10,0,iVar11,0x2d7);
    func_0x0c595e38(*piVar5,0x53,uVar9);
  }
  piVar16 = _DAT_0c8357b0;
  if (iVar10 < 0x26) {
    if (*_DAT_0c8357b0 == 0) {
      return;
    }
    iVar12 = func_0x0c895d3c();
    iVar8 = 0;
    if (iVar12 != 0) {
      iVar8 = *(int *)(iVar12 + 0x28);
    }
    if (*piVar2 == 0) {
      return;
    }
    if (*piVar4 == 0) {
      return;
    }
    if (*piVar5 == 0) {
      return;
    }
    if ((iVar8 == 0) || (*(char *)(iVar8 + 0x92) == '\0')) {
      func_0x0c596cf0();
    }
    else {
      func_0x0c5964b8(*piVar2,1);
    }
    if (iVar10 < 1) {
      func_0x0c596cf0(*piVar4,1);
    }
    else {
      func_0x0c5964b8();
    }
    func_0x0c596cf0(*piVar5,1);
    func_0x0c596708(*piVar5,0xff,0);
    func_0x0ca4ef40(6,0,_DAT_0c8357bc,_DAT_0c8357b8);
    if (*piVar16 == 0) {
      return;
    }
    iVar8 = func_0x0c899f14();
    if (0 < iVar8) {
      iVar12 = 0;
      do {
        iVar14 = func_0x0c899f88(*piVar16,iVar12);
        if ((iVar14 != 0) && (iVar14 = *(int *)(iVar14 + 0x30), iVar14 != 0)) {
          iVar8 = 0;
          goto SUB_0c5976e8;
        }
        iVar12 = iVar12 + 1;
      } while (iVar8 != iVar12);
    }
  }
  else {
    if (*piVar2 != 0) {
      func_0x0c596cf0(*piVar2,1);
    }
    if (*piVar4 != 0) {
      func_0x0c5964b8(*piVar4,1);
    }
    if (((*piVar5 != 0) && (cVar7 = func_0x0c596100(*piVar5,0,0x5f), cVar7 != '\0')) &&
       (*_DAT_0c8355a0 == '\0')) {
      func_0x0c5964b8(*piVar5,1);
      func_0x0c596708(*piVar5,0xff,0);
    }
    piVar16 = _DAT_0c8355a4;
  }
  if (*piVar16 == 0) {
    return;
  }
  iVar12 = func_0x0c899f14();
  iVar13 = func_0x0c895cec(*piVar16);
  iVar8 = func_0x0c596828(iVar10,0x25,iVar11,0);
  iVar10 = iVar13 + 1;
  if (iVar13 + -1 < 0) {
    if (-1 < iVar10) {
      if (iVar12 <= iVar10) {
        return;
      }
LAB_0c835484:
      iVar10 = func_0x0c899f88(*piVar16,iVar10);
      if ((iVar10 != 0) && (iVar14 = *(int *)(iVar10 + 0x30), iVar14 != 0)) goto SUB_0c5976e8;
      goto LAB_0c835772;
    }
    if (iVar13 != -2) {
      return;
    }
    iVar10 = 0;
  }
  else {
    if (((iVar13 + -1 < iVar12) && (iVar11 = func_0x0c899f88(*piVar16), iVar11 != 0)) &&
       (iVar14 = *(int *)(iVar11 + 0x30), iVar14 != 0)) {
      iVar8 = -iVar8;
      goto SUB_0c5976e8;
    }
    if (iVar10 < iVar12) goto LAB_0c835484;
LAB_0c835772:
    iVar10 = iVar13 + 2;
    if ((-1 < iVar13 + -2) &&
       (((iVar13 + -2 < iVar12 && (iVar11 = func_0x0c899f88(*piVar16), iVar11 != 0)) &&
        (iVar14 = *(int *)(iVar11 + 0x30), iVar14 != 0)))) {
      iVar8 = -iVar8;
      goto SUB_0c5976e8;
    }
  }
  if (((iVar12 <= iVar10) || (iVar10 = func_0x0c899f88(*piVar16,iVar10), iVar10 == 0)) ||
     (iVar14 = *(int *)(iVar10 + 0x30), iVar14 == 0)) {
    return;
  }
SUB_0c5976e8:
                    /* WARNING: Could not recover jumptable at 0x0c5976e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5976ec)(iVar14,iVar8,0);
  return;
}


