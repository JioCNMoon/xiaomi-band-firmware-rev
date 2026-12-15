// FUN_0c4beaf8 @ 0xc4beaf8  (thumb)

void FUN_0c4beaf8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  char in_NG;
  char in_OV;
  undefined1 *puStack_34;
  int *piStack_30;
  int iStack_2c;
  
  piVar2 = (int *)FUN_0c3e403c();
  if ((piVar2 != (int *)0x0) && (iVar3 = *piVar2, iVar3 != 0)) {
    if (!(bool)in_OV) {
      iVar3 = func_0x0c591dba();
    }
    if (in_NG != in_OV) {
      software_interrupt(0x39f7ff);
    }
    if (!(bool)in_OV) {
      iVar3 = func_0x0c591dc4();
    }
    if (in_NG != in_OV) {
      software_interrupt(0x4770);
    }
    if ((bool)in_OV) {
      iVar3 = func_0x0b540318();
    }
    if (in_NG != in_OV) {
      iVar3 = iVar3 + 0x1a3;
    }
    piVar6 = (int *)(iVar3 + 0x34);
    for (piVar2 = *(int **)(iVar3 + 0x38); piVar2 != piVar6; piVar2 = (int *)piVar2[1]) {
      FUN_0c33f870(*(undefined4 *)(piVar2[2] + 0x88));
    }
    piStack_30 = (int *)&puStack_34;
    puStack_34 = (undefined1 *)&puStack_34;
    piVar2 = *(int **)(iVar3 + 0x38);
    iStack_2c = 0;
    for (; piVar6 != piVar2; piVar2 = (int *)piVar2[1]) {
      FUN_0c452724(&puStack_34,piVar2[2]);
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      piVar2 = *(int **)(iVar3 + 0x38);
      piVar4 = *(int **)(*piVar6 + 4);
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      while (piVar6 != piVar2) {
        piVar4 = (int *)piVar2[1];
        FUN_0c9c1eac(piVar2,0xc);
        piVar2 = piVar4;
      }
    }
    piVar2 = piStack_30;
    if ((undefined1 **)piStack_30 != &puStack_34) {
      do {
        piVar5 = (int *)piVar2[2];
        for (piVar4 = (int *)piVar5[8]; piVar4 != piVar5 + 7; piVar4 = (int *)piVar4[1]) {
          FUN_0c45372c(piVar4[2]);
        }
        if ((char)piVar5[0x23] != '\0') {
          *(undefined1 *)(piVar5 + 0x23) = 0;
          iVar1 = FUN_0c45366c(piVar5 + 0x20);
          if (iVar1 == 0) {
            FUN_0c3400b0(0,piVar5[0x22]);
          }
          else {
            FUN_0c34024c(piVar5[0x22]);
          }
        }
        (**(code **)(*piVar5 + 0x108))(piVar5);
        piVar4 = piVar2 + 1;
        piVar2 = (int *)*piVar4;
      } while ((undefined1 **)*piVar4 != &puStack_34);
      piVar2 = piStack_30;
      if ((undefined1 **)piStack_30 != &puStack_34) {
        do {
          iVar1 = piVar2[2];
          FUN_0c452ae0(iVar1,*(undefined4 *)(iVar1 + 0x88),iVar1 + 0x58);
          FUN_0c452950(iVar1);
          piVar2 = (int *)piVar2[1];
        } while ((undefined1 **)piVar2 != &puStack_34);
        piVar2 = piStack_30;
        if ((undefined1 **)piStack_30 != &puStack_34) {
          do {
            piVar5 = (int *)piVar2[2];
            for (piVar4 = (int *)piVar5[8]; piVar4 != piVar5 + 7; piVar4 = (int *)piVar4[1]) {
              FUN_0c4533d0(piVar4[2]);
            }
            (**(code **)(*piVar5 + 0x10c))(piVar5);
            piVar2 = (int *)piVar2[1];
          } while ((undefined1 **)piVar2 != &puStack_34);
        }
      }
    }
    if (*(int *)(iVar3 + 0x3c) != 0) {
      piVar2 = *(int **)(iVar3 + 0x38);
      piVar4 = *(int **)(*piVar6 + 4);
      *(int **)(*piVar2 + 4) = piVar4;
      *piVar4 = *piVar2;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      while (piVar6 != piVar2) {
        piVar4 = (int *)piVar2[1];
        FUN_0c9c1eac(piVar2,0xc);
        piVar2 = piVar4;
      }
    }
    if (iStack_2c != 0) {
      piVar2 = *(int **)(puStack_34 + 4);
      *(int **)(*piStack_30 + 4) = piVar2;
      *piVar2 = *piStack_30;
      iStack_2c = 0;
      piVar2 = piStack_30;
      if ((undefined1 **)piStack_30 != &puStack_34) {
        do {
          piVar6 = (int *)piVar2[1];
          FUN_0c9c1eac(piVar2,0xc);
          piVar2 = piVar6;
        } while ((undefined1 **)piVar6 != &puStack_34);
      }
    }
    return;
  }
  return;
}


