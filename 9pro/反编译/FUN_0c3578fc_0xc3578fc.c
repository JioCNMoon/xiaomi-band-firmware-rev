//  @ 0xc3578fc  (thumb)

undefined4 FUN_0c3578fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  int *piVar5;
  int *piVar6;
  int unaff_r7;
  int unaff_r9;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char in_ZR;
  bool bVar9;
  
  *(undefined4 *)(unaff_r7 + 0x10) = param_4;
  *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(param_1 + 0x7c);
  if ((in_ZR == '\0') || (iVar2 = func_0x0c152ce0(), iVar2 != 1)) {
    iVar2 = func_0x0c35c486();
    if ((iVar2 != 0) && (*(int *)(unaff_r7 + 0x58) == *(int *)(unaff_r7 + 0x10))) {
      piVar5 = *(int **)(unaff_r9 + 8);
      *(int *)(unaff_r7 + 8) = unaff_r9 + 0xc;
      while (*(int **)(unaff_r7 + 8) != piVar5) {
        func_0x0c14eb9c();
        if ((piVar5[4] == *(int *)(unaff_r7 + 0x10)) ||
           (((iVar2 = func_0x0c35ca36(), iVar2 != 0 && (iVar2 = func_0x0c35ca36(), iVar2 != 0)) &&
            (*(uint *)(unaff_r7 + 0x18) <= *(uint *)(unaff_r7 + 0x1c))))) {
          puVar7 = (undefined4 *)piVar5[6];
          for (puVar8 = (undefined4 *)piVar5[5]; puVar8 != puVar7; puVar8 = puVar8 + 2) {
            uVar3 = *puVar8;
            uVar4 = puVar8[1];
            *(undefined4 **)(unaff_r7 + 4) = puVar7;
            func_0x0c3768a8(param_1,uVar3,uVar4);
            puVar7 = *(undefined4 **)(unaff_r7 + 4);
          }
        }
        func_0x0c35baf8();
        piVar1 = (int *)piVar5[1];
        piVar6 = piVar5;
        if ((int *)piVar5[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar6[2];
            bVar9 = piVar6 != (int *)*piVar5;
            piVar6 = piVar5;
          } while (bVar9);
        }
        else {
          do {
            piVar5 = piVar1;
            piVar1 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
      }
      goto LAB_0c3579ca;
    }
    if (unaff_r5 != 1) {
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xffffffff;
      piVar5 = *(int **)(unaff_r9 + 8);
      while ((int *)(unaff_r9 + 0xc) != piVar5) {
        if ((piVar5[4] == *(int *)(unaff_r7 + 0x58)) ||
           ((iVar2 = func_0x0c35c486(), iVar2 == 0 && (piVar5[4] == *(int *)(unaff_r7 + 8))))) {
          puVar8 = (undefined4 *)piVar5[6];
          for (puVar7 = (undefined4 *)piVar5[5]; puVar7 != puVar8; puVar7 = puVar7 + 2) {
            func_0x0c3768a8(param_1,*puVar7,puVar7[1]);
          }
        }
        else {
          iVar2 = func_0x0c14beec();
          if ((iVar2 == 1) && (piVar5[4] == *(int *)(unaff_r7 + 0x10))) {
            puVar8 = (undefined4 *)piVar5[6];
            for (puVar7 = (undefined4 *)piVar5[5]; puVar7 != puVar8; puVar7 = puVar7 + 2) {
              func_0x0c3768a8(param_1,*puVar7,puVar7[1]);
            }
          }
        }
        piVar1 = (int *)piVar5[1];
        piVar6 = piVar5;
        if ((int *)piVar5[1] == (int *)0x0) {
          do {
            piVar5 = (int *)piVar6[2];
            bVar9 = piVar6 != (int *)*piVar5;
            piVar6 = piVar5;
          } while (bVar9);
        }
        else {
          do {
            piVar5 = piVar1;
            piVar1 = (int *)*piVar5;
          } while ((int *)*piVar5 != (int *)0x0);
        }
      }
      goto LAB_0c3579ca;
    }
  }
  iVar2 = func_0x0c152ce0();
  if (iVar2 != 1) {
    iVar2 = FUN_0c352708(unaff_r9 + 8,unaff_r7 + 0x58);
    if (iVar2 != 0) {
      puVar7 = (undefined4 *)FUN_0c354e2c(unaff_r9 + 8);
      puVar8 = (undefined4 *)puVar7[1];
      for (puVar7 = (undefined4 *)*puVar7; puVar7 != puVar8; puVar7 = puVar7 + 2) {
        func_0x0c3768a8(param_1,*puVar7,puVar7[1]);
      }
    }
  }
LAB_0c3579ca:
  if (*(char *)(param_1 + 0x4c) == '\0') {
    iVar2 = func_0x0c14dac4();
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x4c) = 1;
    }
    else {
      func_0x0c35e5e0(3,0x2c70aab6,0x2c70ad80,0x1a6);
    }
  }
  func_0x0c35baf8();
  return *(undefined4 *)(unaff_r7 + 0xc);
}


