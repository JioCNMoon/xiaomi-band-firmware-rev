// miwear_start_alarm @ 0xc611725  (thumb)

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

void miwear_start_alarm(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  pcVar3 = _DAT_0c8a882c;
  uVar4 = _DAT_0c8a87f8;
  piVar5 = _DAT_0c611774;
  if (*_DAT_0c611774 != 0) {
    func_0x0c8a9bc0();
    func_0x0c8a9c7c(0x280000);
    iVar7 = *piVar5;
    if (**(int **)(iVar7 + 4) == 1) {
      uVar4 = _DAT_0c61177c;
    }
    else {
      uVar4 = *_DAT_0c611778;
    }
    uVar4 = func_0x0ca41974(uVar4);
    func_0x0c611094(iVar7,_DAT_0c611780,0x6c,uVar4,0x114);
    return;
  }
  uVar8 = 0x280000;
  uVar9 = 1;
  func_0x0ca4ef40(6,0,_DAT_0c8a8800,_DAT_0c8a87fc,_DAT_0c8a87f8,0x280000,1);
  uVar1 = _DAT_0c8a8804;
  if (*pcVar3 != '\0') {
    func_0x0ca4ef40(4,0,_DAT_0c8a881c,_DAT_0c8a87fc,uVar4,uVar8,uVar9);
    return;
  }
  *pcVar3 = '\x01';
  piVar5 = (int *)func_0x0c597308(uVar1);
  uVar1 = _DAT_0c8a8804;
  if (piVar5 != (int *)0x0) {
    do {
      uVar2 = _DAT_0c8a8810;
      if (*piVar5 == 0x280000) {
        iVar7 = piVar5[0x69];
        iVar6 = *piVar5;
        func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar6,iVar7);
        if (piVar5[0x69] < 0) {
          func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar2,iVar6,iVar7);
        }
        else {
          func_0x0c8fb608();
          piVar5[0x69] = -1;
          *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
        }
        func_0x0c8a6c44(piVar5);
        *(undefined2 *)(piVar5 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)piVar5 + 0x3a) << 0x1e) < 0) {
          func_0x0c8a8044(piVar5);
        }
        else {
          func_0x0c8a8174(piVar5,1);
        }
        goto LAB_0c8a85d2;
      }
      piVar5 = (int *)func_0x0c597628(uVar1);
    } while (piVar5 != (int *)0x0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c8a8820,_DAT_0c8a87fc,uVar4,uVar8,uVar9);
LAB_0c8a85d2:
  piVar5 = (int *)func_0x0c597308(_DAT_0c8a880c);
  uVar1 = _DAT_0c8a880c;
  if (piVar5 != (int *)0x0) {
    do {
      uVar8 = _DAT_0c8a8810;
      if (*piVar5 == 0x280000) {
        iVar6 = piVar5[0x69];
        iVar7 = *piVar5;
        func_0x0ca4ef40(6,0,_DAT_0c8a8808,_DAT_0c8a87fc,_DAT_0c8a8810,iVar7,iVar6);
        if (piVar5[0x69] < 0) {
          func_0x0ca4ef40(6,0,_DAT_0c8a8824,_DAT_0c8a87fc,uVar8,iVar7,iVar6);
        }
        else {
          func_0x0c8fb608();
          piVar5[0x69] = -1;
          *(byte *)(piVar5 + 0x6a) = *(byte *)(piVar5 + 0x6a) & 0xfd;
        }
        func_0x0c8a6c44(piVar5);
        *(undefined2 *)(piVar5 + 0x68) = 1;
        func_0x0c8a7f20(piVar5);
        goto LAB_0c8a8646;
      }
      piVar5 = (int *)func_0x0c597628(uVar1);
    } while (piVar5 != (int *)0x0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c8a8828,_DAT_0c8a87fc,uVar4);
LAB_0c8a8646:
  if ((code *)*_DAT_0c8a8814 != (code *)0x0) {
    (*(code *)*_DAT_0c8a8814)(2);
    *_DAT_0c8a8818 = 0;
  }
  *pcVar3 = '\0';
  return;
}


