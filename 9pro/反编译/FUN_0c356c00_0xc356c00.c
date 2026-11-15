//  @ 0xc356c00  (thumb)

bool FUN_0c356c00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  uStack00000000 = *(undefined4 *)(unaff_r7 + 0x38);
  uStack00000004 = param_4;
  iVar2 = func_0x0c153ca4();
  if (iVar2 == -1) {
    func_0x0c35f0d4();
  }
  iVar8 = unaff_r8 + 8;
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(param_1 + 0x7c);
  iVar3 = FUN_0c352708(iVar8,unaff_r7 + 0x38);
  if (iVar3 != 0) {
    iVar3 = func_0x0c35c486();
    if (((iVar3 == 0) || (*(int *)(unaff_r7 + 0x38) != *(int *)(unaff_r7 + 0xc))) ||
       (iVar3 = FUN_0c352708(iVar8,unaff_r7 + 0x38), iVar3 == 0)) {
      piVar9 = *(int **)(unaff_r8 + 8);
      *(int *)(unaff_r7 + 0xc) = unaff_r8 + 0xc;
      while (piVar9 != *(int **)(unaff_r7 + 0xc)) {
        if ((piVar9[4] == *(int *)(unaff_r7 + 0x38)) ||
           ((iVar3 = func_0x0c35c486(), iVar3 == 0 && (piVar9[4] == *(int *)(unaff_r7 + 8))))) {
          puVar6 = (undefined4 *)piVar9[6];
          for (puVar7 = (undefined4 *)piVar9[5]; puVar7 != puVar6; puVar7 = puVar7 + 2) {
            uVar4 = *puVar7;
            uVar5 = puVar7[1];
            *(undefined4 **)(unaff_r7 + 4) = puVar6;
            func_0x0c3768a8(param_1,uVar4,uVar5);
            puVar6 = *(undefined4 **)(unaff_r7 + 4);
          }
        }
        piVar1 = (int *)piVar9[1];
        piVar10 = piVar9;
        if ((int *)piVar9[1] == (int *)0x0) {
          do {
            piVar9 = (int *)piVar10[2];
            bVar11 = piVar10 != (int *)*piVar9;
            piVar10 = piVar9;
          } while (bVar11);
        }
        else {
          do {
            piVar9 = piVar1;
            piVar1 = (int *)*piVar9;
          } while ((int *)*piVar9 != (int *)0x0);
        }
      }
    }
    else {
      puVar6 = (undefined4 *)FUN_0c354e2c(iVar8);
      puVar7 = (undefined4 *)puVar6[1];
      for (puVar6 = (undefined4 *)*puVar6; puVar6 != puVar7; puVar6 = puVar6 + 2) {
        func_0x0c3768a8(param_1,*puVar6,puVar6[1]);
      }
    }
    if (*(char *)(param_1 + 0x4c) == '\0') {
      iVar3 = func_0x0c14dac4();
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x4c) = 1;
      }
      else {
        func_0x0c35e5e0(3,0x2c70aab6,0x2c70aa97,0xe5);
      }
    }
  }
  return iVar2 == 1;
}


