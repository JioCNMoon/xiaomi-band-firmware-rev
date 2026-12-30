// FUN_0c79a37c @ 0xc79a37c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c79a37c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *param_3 = *(undefined4 *)(unaff_r5 + 8);
    *(int *)(unaff_r4 + 0x2c) = param_4 + 8;
  }
  else {
    uVar8 = unaff_r6 - *(int *)(unaff_r4 + 0x28);
    iVar5 = (int)uVar8 >> 2;
    if (0x3fffffff < iVar5 + 1U) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (uVar8 < 0x7ffffff9) {
      if ((uint)(iVar5 * 2) < iVar5 + 1U) {
        iVar10 = uVar8 + 4;
      }
      else {
        iVar10 = iVar5 << 3;
      }
    }
    else {
      iVar10 = -4;
    }
    iVar1 = FUN_0c689664(iVar10);
    piVar3 = (int *)(iVar1 + uVar8);
    if (piVar3 != (int *)0x0) {
      iVar5 = *(int *)(unaff_r5 + 8);
    }
    piVar7 = *(int **)(unaff_r4 + 0x2c);
    piVar2 = *(int **)(unaff_r4 + 0x28);
    if (piVar3 != (int *)0x0) {
      *piVar3 = iVar5;
    }
    iVar5 = *(int *)(unaff_r4 + 0x30);
    piVar9 = piVar3 + 1;
    piVar4 = piVar3;
    piVar6 = piVar7;
    if (piVar7 != piVar2) {
      do {
        piVar6 = piVar6 + -1;
        piVar4[-1] = *piVar6;
        piVar4 = piVar4 + -1;
      } while (piVar6 != piVar2);
      piVar3 = (int *)((int)piVar3 + ~((int)piVar7 + (-4 - (int)piVar2) & 0xfffffffcU ^ 3));
    }
    *(int **)(unaff_r4 + 0x28) = piVar3;
    *(int **)(unaff_r4 + 0x2c) = piVar9;
    *(int *)(unaff_r4 + 0x30) = iVar10 + iVar1;
    if (piVar2 != (int *)0x0) {
      FUN_0c688864(piVar2,iVar5 - (int)piVar2);
    }
  }
  return;
}


