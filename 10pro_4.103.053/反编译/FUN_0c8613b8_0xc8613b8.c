// FUN_0c8613b8 @ 0xc8613b8  (thumb)

void FUN_0c8613b8(char *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  code *pcVar7;
  undefined1 auStack_580 [64];
  undefined1 auStack_540 [408];
  char cStack_3a8;
  undefined1 auStack_2d8 [8];
  undefined1 auStack_2d0 [684];
  
  func_0x0c596e18(auStack_580,0,0x2a8);
  FUN_0c8603e0(auStack_580,param_1,1);
  iVar2 = func_0x0c597140(*(undefined4 *)(param_1 + 4),0x2cc527fc);
  if (iVar2 == 0) {
    func_0x0c595e30(iRam201166a8 + 0x54,auStack_580,0x2a8);
    iVar2 = FUN_0c85fd14(0x200eadc0,*(undefined4 *)(param_1 + 4));
  }
  else {
    iVar2 = FUN_0c85fd14(0x200eadc0,*(undefined4 *)(param_1 + 4));
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c85fd14(0x200eadb0,*(undefined4 *)(param_1 + 4));
    if (iVar2 != 0) {
      func_0x0c595e30(iVar2 + 8,auStack_580,0x2a8);
      piVar5 = (int *)iRam200eada0;
      do {
        if (piVar5 == (int *)0x200eada0) {
          return;
        }
        pcVar7 = (code *)piVar5[0x12];
        while (pcVar7 != (code *)0x0) {
          (*pcVar7)(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,piVar5[-1]);
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x200eada0) {
            return;
          }
          pcVar7 = (code *)piVar5[0x12];
        }
        piVar5 = (int *)*piVar5;
      } while( true );
    }
    FUN_0ca4ef40(6,0,0x2ccbf8bc,0x2cc56d34,0x2cdf8b1c,*(undefined4 *)(param_1 + 4),
                 *(undefined4 *)(param_1 + 8),*param_1);
    iVar2 = func_0x0c597140(*(undefined4 *)(param_1 + 4),0x2cc527fc);
    if (iVar2 != 0) {
      func_0x0c596e18(auStack_2d8,0,0x2b0);
      func_0x0c595e30(auStack_2d0,auStack_580,0x2a8);
      uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
      for (piVar5 = piRam200ead90; piVar5 != (int *)0x200ead90; piVar5 = (int *)*piVar5) {
        iVar2 = func_0x0c597140(piVar5 + 0x12,auStack_2d0);
        if ((iVar2 == 0) && ((code *)piVar5[0x22] != (code *)0x0)) {
          (*(code *)piVar5[0x22])(uVar1,auStack_2d8,piVar5[-1]);
        }
      }
      return;
    }
    uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
    iVar2 = iRam201166a8 + 0x4c;
    if (piRam200ead90 == (int *)0x200ead90) {
      return;
    }
    iVar3 = iRam201166a8 + 0x54;
    piVar5 = piRam200ead90;
    do {
      iVar4 = func_0x0c597140(piVar5 + 0x12,iVar3);
      if ((iVar4 == 0) && ((code *)piVar5[0x22] != (code *)0x0)) {
        (*(code *)piVar5[0x22])(uVar1,iVar2,piVar5[-1]);
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x200ead90);
    return;
  }
  if (*param_1 == '\b') {
    if (param_1[0x74] == '\0') {
      iVar3 = 0x2cbe70b8;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x80);
      if (iVar3 == 0) {
        iVar3 = 0x2cbe70b8;
      }
    }
    iVar4 = *(int *)(param_1 + 0x78);
    if (iVar4 == 0) {
      iVar4 = 0x2cbe70b8;
    }
  }
  else {
    iVar4 = 0x2cbe70b8;
    iVar3 = 0x2cbe70b8;
  }
  FUN_0ca4ef40(6,0,0x2ccbf6e0,0x2cc56d34,0x2cdf8b3c,0x2cc59bb0,*(undefined4 *)(param_1 + 4),
               *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x8c),*param_1,param_1[0x91],
               *(undefined4 *)(param_1 + 0x88),iVar3,iVar4,*(undefined1 *)(iVar2 + 0x10b));
  iVar3 = func_0x0c597140(*(undefined4 *)(param_1 + 4),0x2cc527fc);
  if ((iVar3 == 0) && (*(char *)(iVar2 + 0x1e0) == cStack_3a8)) {
    iVar3 = func_0x0c597140(iVar2 + 0x48,auStack_540);
    if (iVar3 == 0) {
      func_0x0c595e30(iVar2 + 8,auStack_580,0x2a8);
      goto LAB_0c8614a0;
    }
  }
  func_0x0c595e30(iVar2 + 8,auStack_580,0x2a8);
  iVar3 = iRam200eada0;
  while (iVar3 != 0x200eada0) {
    while( true ) {
      puVar6 = (undefined4 *)(iVar3 + -4);
      if ((code *)puVar6[0x13] != (code *)0x0) break;
      iVar3 = puVar6[1];
      if (iVar3 == 0x200eada0) goto LAB_0c8614a0;
    }
    (*(code *)puVar6[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar6);
    iVar3 = puVar6[1];
  }
LAB_0c8614a0:
  uVar1 = *(undefined1 *)(iRam201166a8 + 0x44);
  for (piVar5 = piRam200ead90; piVar5 != (int *)0x200ead90; piVar5 = (int *)*piVar5) {
    iVar3 = func_0x0c597140(piVar5 + 0x12,iVar2 + 8);
    if ((iVar3 == 0) && ((code *)piVar5[0x22] != (code *)0x0)) {
      (*(code *)piVar5[0x22])(uVar1,iVar2,piVar5[-1]);
    }
  }
  return;
}


