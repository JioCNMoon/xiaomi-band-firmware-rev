// track_port_4 @ 0xc69ef30  (thumb)

/* WARNING: Possible PIC construction at 0x0c69ec3c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c69ec5c: Changing call to branch */
/* WARNING (jumptable): Removing unreachable block (ram,0x0c69ec50) */
/* WARNING (jumptable): Removing unreachable block (ram,0x0c69ec40) */
/* WARNING (jumptable): Removing unreachable block (ram,0x0c69ec60) */
/* WARNING: Possible PIC construction at 0x0c69ec44: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c69ec50) */
/* WARNING: Removing unreachable block (ram,0x0c69ec48) */
/* WARNING: Removing unreachable block (ram,0x0c69ec40) */
/* WARNING: Removing unreachable block (ram,0x0c69ec60) */
/* WARNING: Removing unreachable block (ram,0x0c69e94c) */
/* WARNING: Removing unreachable block (ram,0x0c69e950) */
/* WARNING: Removing unreachable block (ram,0x0c596cf0) */

void track_port_4(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (((piRam20108b58 == (int *)0x0) || (*piRam20108b58 == 0)) || (piRam20108b58[4] == 0)) {
    return;
  }
  if (param_3 != 0) {
    *(undefined1 *)((int)piRam20108b58 + 0xe) = 1;
    FUN_0c65e884();
    if ((char)piRam20108b58[3] != '\0') {
      *(undefined1 *)(piRam20108b58 + 3) = 0;
    }
    FUN_0c69e8c8(4,1);
    iVar3 = FUN_0c6a40b0();
    if (iVar3 != 0) {
      return;
    }
    if (piRam20108b58 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf32c,0x2cc52434);
      return;
    }
    piVar5 = piRam20108b58;
    if (piRam20108b58[2] != 0) {
      func_0x0c596ec8();
      piVar5 = piRam20108b58;
      piRam20108b58[2] = 0;
    }
    iVar3 = func_0x0c596ed8(&UNK_0c69f509,3000,0);
    piVar2 = piRam20108b58;
    piVar5[2] = iVar3;
    (*(code *)0x1c065045)(piVar2[2],1);
    return;
  }
  piVar5 = piRam20108b58 + 2;
  *(undefined1 *)((int)piRam20108b58 + 0xe) = 0;
  if (*piVar5 != 0) {
    func_0x0c596ec8();
    piRam20108b58[2] = 0;
  }
  FUN_0c65e884(0);
  if ((*piRam20108b58 != 0) && (*(int *)(*piRam20108b58 + 0x34) != 0)) {
    func_0x0c597748();
    *(undefined4 *)(*piRam20108b58 + 0x34) = 0;
  }
  if (piRam20108b58 == (int *)0x0) {
    uVar4 = 0x2cc52434;
  }
  else {
    if (piRam20108b58[4] != 0) {
      iVar3 = *piRam20108b58;
      if (iVar3 == 0) {
        return;
      }
      cVar1 = *(char *)(iVar3 + 0x10);
      *(undefined1 *)(iVar3 + 0x10) = 5;
      if (cVar1 == '\x05') {
        return;
      }
      if (cVar1 == '\x04') {
        FUN_0c8a9ea4(0x2cc65748);
      }
      (**(code **)(piRam20108b58[4] + 0x10))();
      (**(code **)(piRam20108b58[4] + 0x18))(piRam20108b58[4],0);
      func_0x0c595ea0(piRam20108b58[1]);
      return;
    }
    uVar4 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf428,uVar4);
  return;
}


