// system_configuration_onRequired @ 0xc61190d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a8664) */
/* WARNING: Removing unreachable block (ram,0x0c8a866c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8674) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c2) */
/* WARNING: Removing unreachable block (ram,0x0c8a87a0) */
/* WARNING: Removing unreachable block (ram,0x0c8a86e2) */
/* WARNING: Removing unreachable block (ram,0x0c8a86fa) */
/* WARNING: Removing unreachable block (ram,0x0c8a8766) */
/* WARNING: Removing unreachable block (ram,0x0c8a8770) */
/* WARNING: Removing unreachable block (ram,0x0c8a870e) */
/* WARNING: Removing unreachable block (ram,0x0c8a8716) */
/* WARNING: Removing unreachable block (ram,0x0c8a868c) */
/* WARNING: Removing unreachable block (ram,0x0c8a8690) */
/* WARNING: Removing unreachable block (ram,0x0c8a869c) */
/* WARNING: Removing unreachable block (ram,0x0c8a86a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a8718) */
/* WARNING: Removing unreachable block (ram,0x0c8a87b2) */
/* WARNING: Removing unreachable block (ram,0x0c8a8738) */
/* WARNING: Removing unreachable block (ram,0x0c8a8750) */
/* WARNING: Removing unreachable block (ram,0x0c8a8764) */
/* WARNING: Removing unreachable block (ram,0x0c8a86bc) */
/* WARNING: Removing unreachable block (ram,0x0c8a86c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void system_configuration_onRequired(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  piVar4 = (int *)func_0x0c597408();
  if (((piVar4 == (int *)0x0) || ((int *)piVar4[1] == (int *)0x0)) ||
     (*(char *)((int)piVar4 + 0x19) != '\0')) {
    return;
  }
  if ((*(int *)piVar4[1] == 1) && (*piVar4 != 0)) {
    iVar5 = (**(code **)(*piVar4 + 0x3c))();
    uVar6 = _DAT_0c611a54;
    if (iVar5 == 0) {
      if (*(char *)((int)piVar4 + 0x19) != '\0') {
        return;
      }
      *(undefined1 *)((int)piVar4 + 0x19) = 1;
      func_0x0ca4ef40(6,0,_DAT_0c611a5c,_DAT_0c611a58,uVar6);
      if (piVar4[4] != 0) {
        func_0x0c595ea0();
      }
      func_0x0c8a9bc0(0x280000);
      func_0x0c8a9c7c(0x280000);
      uVar6 = func_0x0ca41974(*_DAT_0c611a60);
      func_0x0c611094(piVar4,_DAT_0c611a64,0x98,uVar6,0x118);
      return;
    }
  }
  *(undefined1 *)((int)piVar4 + 0x19) = 1;
  if (piVar4[4] != 0) {
    func_0x0c595ea0();
  }
  if ((*(int *)piVar4[1] == 0) && (*(char *)((int)piVar4 + 0x1a) != '\0')) {
    func_0x0ca4ef40(6,0,_DAT_0c611a70,_DAT_0c611a58,_DAT_0c611a6c);
    if (((*piVar4 != 0) &&
        (((*(int *)(*piVar4 + 0x38) != 0 && (piVar7 = (int *)piVar4[1], piVar7 != (int *)0x0)) &&
         (*piVar7 == 0)))) && (piVar7[5] == 0)) {
      func_0x0ca4ef40(6,0,_DAT_0c611a78,_DAT_0c611a58,_DAT_0c611a74);
      (**(code **)(*piVar4 + 0x38))(*piVar4,piVar4[1] + 8);
    }
    pcVar3 = _DAT_0c8a882c;
    uVar6 = _DAT_0c8a87f8;
    uVar9 = 0x280000;
    uVar10 = 1;
    func_0x0ca4ef40(6,0,_DAT_0c8a8800,_DAT_0c8a87fc,_DAT_0c8a87f8,0x280000,1);
    uVar1 = _DAT_0c8a8804;
    if (*pcVar3 != '\0') {
      func_0x0ca4ef40(4,0,_DAT_0c8a881c,_DAT_0c8a87fc,uVar6,uVar9,uVar10);
      return;
    }
    *pcVar3 = '\x01';
    piVar4 = (int *)func_0x0c597308(uVar1);
    uVar1 = _DAT_0c8a8804;
    if (piVar4 != (int *)0x0) {
      do {
        uVar2 = _DAT_0c8a8810;
        if (*piVar4 == 0x280000) {
          iVar5 = piVar4[0x69];
          iVar8 = *piVar4;
          func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar8,iVar5);
          if (piVar4[0x69] < 0) {
            func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar2,iVar8,iVar5);
          }
          else {
            func_0x0c8fb608();
            piVar4[0x69] = -1;
            *(byte *)(piVar4 + 0x6a) = *(byte *)(piVar4 + 0x6a) & 0xfd;
          }
          func_0x0c8a6c44(piVar4);
          *(undefined2 *)(piVar4 + 0x68) = 1;
          if ((int)((uint)*(byte *)((int)piVar4 + 0x3a) << 0x1e) < 0) {
            func_0x0c8a8044(piVar4);
          }
          else {
            func_0x0c8a8174(piVar4,1);
          }
          goto LAB_0c8a85d2;
        }
        piVar4 = (int *)func_0x0c597628(uVar1);
      } while (piVar4 != (int *)0x0);
    }
    func_0x0ca4ef40(6,0,_DAT_0c8a8820,_DAT_0c8a87fc,uVar6,uVar9,uVar10);
LAB_0c8a85d2:
    piVar4 = (int *)func_0x0c597308(_DAT_0c8a880c);
    uVar1 = _DAT_0c8a880c;
    if (piVar4 != (int *)0x0) {
      do {
        uVar9 = _DAT_0c8a8810;
        if (*piVar4 == 0x280000) {
          iVar8 = piVar4[0x69];
          iVar5 = *piVar4;
          func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar5,iVar8);
          if (piVar4[0x69] < 0) {
            func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar9,iVar5,iVar8);
          }
          else {
            func_0x0c8fb608();
            piVar4[0x69] = -1;
            *(byte *)(piVar4 + 0x6a) = *(byte *)(piVar4 + 0x6a) & 0xfd;
          }
          func_0x0c8a6c44(piVar4);
          *(undefined2 *)(piVar4 + 0x68) = 1;
          func_0x0c8a7f20(piVar4);
          goto LAB_0c8a8646;
        }
        piVar4 = (int *)func_0x0c597628(uVar1);
      } while (piVar4 != (int *)0x0);
    }
    func_0x0ca4ef40(6,0,_DAT_0c8a8828,_DAT_0c8a87fc,uVar6);
LAB_0c8a8646:
    if ((code *)*_DAT_0c8a8814 != (code *)0x0) {
      (*(code *)*_DAT_0c8a8814)(2);
      *_DAT_0c8a8818 = 0;
    }
    *pcVar3 = '\0';
    return;
  }
  func_0x0c8a9bc0(0x280000);
  func_0x0c8a9c7c(0x280000);
  piVar7 = (int *)piVar4[1];
  if (*piVar7 == 1) {
    func_0x0c6115f4(piVar7,2);
LAB_0c61196a:
    if (*(int *)piVar4[1] == 1) {
      uVar6 = _DAT_0c611a68;
      goto LAB_0c611976;
    }
  }
  else {
    iVar5 = *piVar4;
    if (iVar5 != 0) {
      (**(code **)(iVar5 + 0x2c))(iVar5,piVar7 + 2);
      goto LAB_0c61196a;
    }
  }
  uVar6 = *_DAT_0c611a4c;
LAB_0c611976:
  uVar6 = func_0x0ca41974(uVar6);
  func_0x0c611094(piVar4,_DAT_0c611a50,0x6c,uVar6,0x114);
  return;
}


