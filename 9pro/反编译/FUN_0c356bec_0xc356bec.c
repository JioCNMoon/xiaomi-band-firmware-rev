//  @ 0xc356bec  (thumb)

uint FUN_0c356bec(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char in_ZR;
  bool bVar12;
  
  if ((in_ZR == '\0') && (*(int *)(param_1 + 4) != 3)) {
    iVar2 = FUN_0c356b58();
    iVar3 = func_0x0c153ca4();
    if (iVar3 == -1) {
      func_0x0c35f0d4();
    }
    uVar7 = (uint)(iVar3 == 1);
    iVar9 = unaff_r8 + 8;
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(iVar2 + 0x80);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar2 + 0x7c);
    iVar3 = FUN_0c352708(iVar9,unaff_r7 + 0x38);
    if (iVar3 != 0) {
      iVar3 = func_0x0c35c486();
      if (((iVar3 == 0) || (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0xc))) ||
         (iVar3 = FUN_0c352708(iVar9,unaff_r7 + 0x38), iVar3 == 0)) {
        piVar10 = *(int **)(unaff_r8 + 8);
        *(int *)(unaff_r7 + 0xc) = unaff_r8 + 0xc;
        while (piVar10 != *(int **)(unaff_r7 + 0xc)) {
          if ((piVar10[4] == *(int *)(unaff_r7 + 0x38)) ||
             ((iVar3 = func_0x0c35c486(), iVar3 == 0 && (piVar10[4] == *(int *)(unaff_r7 + 8))))) {
            puVar6 = (undefined4 *)piVar10[6];
            for (puVar8 = (undefined4 *)piVar10[5]; puVar8 != puVar6; puVar8 = puVar8 + 2) {
              uVar4 = *puVar8;
              uVar5 = puVar8[1];
              *(undefined4 **)(unaff_r7 + 4) = puVar6;
              func_0x0c3768a8(iVar2,uVar4,uVar5);
              puVar6 = *(undefined4 **)(unaff_r7 + 4);
            }
          }
          piVar1 = (int *)piVar10[1];
          piVar11 = piVar10;
          if ((int *)piVar10[1] == (int *)0x0) {
            do {
              piVar10 = (int *)piVar11[2];
              bVar12 = piVar11 != (int *)*piVar10;
              piVar11 = piVar10;
            } while (bVar12);
          }
          else {
            do {
              piVar10 = piVar1;
              piVar1 = (int *)*piVar10;
            } while ((int *)*piVar10 != (int *)0x0);
          }
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0c354e2c(iVar9);
        puVar8 = (undefined4 *)puVar6[1];
        for (puVar6 = (undefined4 *)*puVar6; puVar6 != puVar8; puVar6 = puVar6 + 2) {
          func_0x0c3768a8(iVar2,*puVar6,puVar6[1]);
        }
      }
      if (*(char *)(iVar2 + 0x4c) == '\0') {
        iVar3 = func_0x0c14dac4();
        if (iVar3 == 0) {
          *(undefined1 *)(iVar2 + 0x4c) = 1;
        }
        else {
          func_0x0c35e5e0(3,0x2c70aab6,0x2c70aa97,0xe5);
        }
      }
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}


