// FUN_0c861120 @ 0xc861120  (thumb)

void FUN_0c861120(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_2d0 [258];
  char cStack_1ce;
  undefined1 uStack_1cd;
  char cStack_f7;
  undefined1 auStack_ea [198];
  
  piVar8 = piRam200eadc0;
  if (piRam200eadc0 != (int *)0x200eadc0) {
    do {
      if (*param_1 == 0) {
LAB_0c861320:
        if (piRam200ead90 != (int *)0x200ead90) {
          piVar5 = piRam200ead90;
          do {
            iVar6 = func_0x0c597140(piVar5 + 0x12,piVar8 + 2);
            if ((iVar6 == 0) && ((code *)piVar5[0x22] != (code *)0x0)) {
              (*(code *)piVar5[0x22])(0,piVar8,piVar5[-1]);
            }
            piVar5 = (int *)*piVar5;
          } while (piVar5 != (int *)0x200ead90);
        }
      }
      else {
        iVar6 = 0;
        uVar10 = 0;
        do {
          iVar1 = func_0x0c597140(*(undefined4 *)(*(int *)(param_1 + 2) + iVar6 + 4),piVar8 + 2);
          iVar6 = iVar6 + 0x94;
          if (iVar1 == 0) break;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < (int)(uint)*param_1);
        if (uVar10 == *param_1) goto LAB_0c861320;
      }
      piVar8 = (int *)*piVar8;
    } while (piVar8 != (int *)0x200eadc0);
  }
  FUN_0c85feb0(0x200eadc0);
  FUN_0c85feb0(0x200eadb0);
  for (piVar8 = (int *)iRam200eadc8; piVar8 != (int *)0x200eadc8; piVar8 = (int *)*piVar8) {
    FUN_0ca4ef40(6,0,0x2ccbf870,0x2cc56d34,0x2cdf8b58,piVar8 + 2,piVar8 + 0x12);
    FUN_0c85fd3c(0x200eadc0,piVar8 + 2);
  }
  iVar6 = iRam200eada0;
  if (*param_1 != 0) {
    iVar9 = 0;
    iVar1 = 0;
    do {
      while( true ) {
        iVar11 = *(int *)(param_1 + 2);
        iVar6 = iVar11 + iVar9;
        if (*(char *)(iVar11 + iVar9) == '\b') break;
        func_0x0c596e18(auStack_2d0,0,0x2a8);
        iVar2 = FUN_0c8603e0(auStack_2d0,iVar6,1);
        if (*(char *)(iVar11 + iVar9) == '\b') {
          if (*(char *)(iVar6 + 0x74) == '\0') {
            iVar3 = 0x2cbe70b8;
          }
          else {
            iVar3 = *(int *)(iVar6 + 0x80);
            if (iVar3 == 0) {
              iVar3 = 0x2cbe70b8;
            }
          }
          iVar4 = *(int *)(iVar6 + 0x78);
          if (iVar4 == 0) {
            iVar4 = 0x2cbe70b8;
          }
        }
        else {
          iVar4 = 0x2cbe70b8;
          iVar3 = 0x2cbe70b8;
        }
        FUN_0ca4ef40(6,0,0x2ccbf6e0,0x2cc56d34,0x2cdf8b3c,0x2ccbf8b0,*(undefined4 *)(iVar6 + 4),
                     *(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 0x8c),
                     *(char *)(iVar11 + iVar9),*(undefined1 *)(iVar6 + 0x91),
                     *(undefined4 *)(iVar6 + 0x88),iVar3,iVar4,uStack_1cd);
        if (iVar2 == 0) {
          FUN_0c85fd3c(0x200eadb0,auStack_2d0);
        }
        else {
          FUN_0c85fd3c(0x200eadc0,auStack_2d0);
        }
        if (cStack_f7 != '\0') {
          if (cStack_1ce == '\b') {
            iVar6 = FUN_0c860050(auStack_ea);
          }
          else {
            iVar6 = FUN_0c860050(auStack_2d0);
          }
          if (iVar6 == 0) {
            FUN_0c85f6d4(auStack_2d0);
          }
        }
        iVar1 = iVar1 + 1;
        iVar9 = iVar9 + 0x94;
        iVar6 = iRam200eada0;
        if ((int)(uint)*param_1 <= iVar1) goto joined_r0x0c8612e2;
      }
      FUN_0ca4ef40(6,0,0x2ccbf894,0x2cc56d34,0x2cdf8b58,*(undefined4 *)(iVar6 + 4));
      iVar1 = iVar1 + 1;
      iVar9 = iVar9 + 0x94;
      iVar6 = iRam200eada0;
    } while (iVar1 < (int)(uint)*param_1);
  }
joined_r0x0c8612e2:
  do {
    if (iVar6 == 0x200eada0) {
      return;
    }
    while( true ) {
      puVar7 = (undefined4 *)(iVar6 + -4);
      if ((code *)puVar7[0x13] != (code *)0x0) break;
      iVar6 = puVar7[1];
      if (iVar6 == 0x200eada0) {
        return;
      }
    }
    (*(code *)puVar7[0x13])(*(undefined1 *)(iRam201166a8 + 0x44),0x200eadc0,0x200eadb0,*puVar7);
    iVar6 = puVar7[1];
  } while( true );
}


