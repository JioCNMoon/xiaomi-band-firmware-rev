// FUN_0c3042cc @ 0xc3042cc  (thumb)

undefined4 FUN_0c3042cc(int param_1)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  if (*(char *)(param_1 + 1) != '>') {
    return 0;
  }
  if (*(char *)(param_1 + 3) == '\x02') {
    bVar1 = *(byte *)(param_1 + 4);
    if (bVar1 < 2) {
      uVar2 = *(undefined1 *)(param_1 + 0xd);
      iVar3 = FUN_0c2e905c(param_1 + 0xe,uVar2);
      piVar6 = (int *)0x201048c8;
      do {
        piVar5 = piVar6 + 1;
        if (iVar3 == *piVar6) {
          return 1;
        }
      } while ((*piVar6 != 0) && (piVar6 = piVar5, piVar5 != (int *)0x20104d78));
      uVar4 = FUN_0c2e905c(param_1 + 0xe,uVar2);
      iVar3 = 0;
      piVar6 = (int *)0x201048c8;
      do {
        if (*piVar6 == 0) goto LAB_0c3043a0;
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 != 300);
    }
    else {
      iVar3 = FUN_0c3042a4(3);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb57adc,0x2cd00328,bVar1);
      }
    }
  }
  else if (*(char *)(param_1 + 3) == '\r') {
    bVar1 = *(byte *)(param_1 + 4);
    if (bVar1 < 2) {
      uVar2 = *(undefined1 *)(param_1 + 0x1c);
      iVar3 = FUN_0c2e905c(param_1 + 0x1d,uVar2);
      piVar6 = (int *)0x201048c8;
      do {
        piVar5 = piVar6 + 1;
        if (iVar3 == *piVar6) {
          return 1;
        }
      } while ((*piVar6 != 0) && (piVar6 = piVar5, piVar5 != (int *)0x20104d78));
      uVar4 = FUN_0c2e905c(param_1 + 0x1d,uVar2);
      iVar3 = 0;
      piVar6 = (int *)0x201048c8;
      do {
        if (*piVar6 == 0) {
LAB_0c3043a0:
          *(undefined4 *)(iVar3 * 4 + 0x201048c8) = uVar4;
          return 0;
        }
        iVar3 = iVar3 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar3 != 300);
    }
    else {
      iVar3 = FUN_0c3042a4(3);
      if (iVar3 != 0) {
        FUN_0c130d20(3,0x2cb57afc,0x2cd0030c,bVar1);
      }
    }
  }
  return 0;
}


