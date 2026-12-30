// FUN_0c785008 @ 0xc785008  (thumb)

void FUN_0c785008(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
    iVar8 = iVar2 + 0x1074;
    FUN_0c21ce44(iVar8);
    iVar3 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar3 = FUN_0c784070(), iVar3 != 0)) {
      iVar1 = FUN_0c782728(param_1);
      piVar13 = *(int **)(iVar3 + (((uint)(iVar1 * 0x61c88647) >> 0x18) + 0x100) * 8);
      if (piVar13 != (int *)0x0) {
LAB_0c78505c:
        iVar3 = func_0x0c4c9518(param_1,piVar13[2]);
        if (iVar3 != 0) goto LAB_0c785054;
        piVar9 = (int *)piVar13[0x3b];
        while (piVar9 != (int *)0x0) {
          if (*(char *)(piVar9 + 0x2a) == '\x01') {
            *(undefined1 *)(piVar9 + 0x2a) = 3;
            piVar9 = (int *)*piVar9;
          }
          else {
            if (*(char *)(piVar9 + 0x2a) == '\0') {
              *(undefined1 *)(piVar9 + 0x2a) = 5;
            }
            piVar9 = (int *)*piVar9;
          }
        }
        for (piVar9 = (int *)piVar13[0x3d]; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
          *(undefined1 *)(piVar9 + 2) = 2;
          FUN_0c130d20(6,0x2cc85798,0x2cda0fa4,0x2bf,piVar9[1]);
        }
        piVar9 = piVar13 + 3;
        iVar2 = FUN_0c130b48(param_2,piVar9,0xe0);
        if ((iVar2 != 0) &&
           ((func_0x0c4c8db0(piVar9,param_2,0xe0), iVar2 = iRam2013c4e4, iRam2013c4e4 != 0 ||
            (iVar2 = FUN_0c784070(), iVar2 != 0)))) {
          iVar3 = 0;
          do {
            for (piVar15 = *(int **)(iVar2 + iVar3 * 8); piVar15 != (int *)0x0;
                piVar15 = (int *)*piVar15) {
              piVar14 = (int *)piVar15[3];
              if (piVar14 != (int *)0x0) {
                do {
                  if (0 < piVar14[3]) {
                    iVar1 = 0;
                    piVar6 = piVar14 + 3;
LAB_0c785134:
                    piVar6 = piVar6 + 1;
                    iVar1 = iVar1 + 1;
                    if (piVar13[3] != *piVar6) goto LAB_0c78512e;
                    if ((piVar14[2] - 1U < 0xfffffffe) && ((piVar14[2] & piVar13[0x10]) == 0)) {
                      FUN_0c130d20(6,0x2cc8550c,0x2cda103c,0xe5,piVar13[0x10]);
                      goto LAB_0c785160;
                    }
                    FUN_0c130d20(6,0x2cc857c8,0x2cda0f6c,0x2de,piVar13 + 0xc);
                    iVar1 = FUN_0c7897f0(6,4,0x38);
                    if (iVar1 != 0) {
                      piVar6 = (int *)(iVar1 + 0xc);
                      piVar12 = piVar9;
                      do {
                        piVar11 = piVar12;
                        piVar7 = piVar6;
                        iVar16 = piVar11[1];
                        iVar4 = piVar11[2];
                        iVar5 = piVar11[3];
                        piVar12 = piVar11 + 4;
                        *piVar7 = *piVar11;
                        piVar7[1] = iVar16;
                        piVar7[2] = iVar4;
                        piVar7[3] = iVar5;
                        piVar6 = piVar7 + 4;
                      } while (piVar12 != piVar13 + 0xf);
                      iVar4 = piVar11[5];
                      piVar7[4] = *piVar12;
                      piVar7[5] = iVar4;
                      FUN_0c78ab6c(iVar1,piVar14[1]);
                      FUN_0c78982c(iVar1);
                      goto LAB_0c78517c;
                    }
                    goto LAB_0c7850cc;
                  }
LAB_0c7852ba:
                  FUN_0c130d20(6,0x2cc854cc,0x2cda1058,0xd6,piVar13[3]);
LAB_0c785160:
                  FUN_0c130d20(6,0x2cc857f8,0x2cda0f6c,0x2d6,piVar13 + 0xc,piVar13[3],piVar13[0x10])
                  ;
LAB_0c78517c:
                  piVar14 = (int *)*piVar14;
                } while (piVar14 != (int *)0x0);
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 0x100);
        }
        goto LAB_0c7850cc;
      }
    }
LAB_0c7851b8:
    piVar13 = (int *)async_complete_screen_state_change(1,0xfc);
    if (piVar13 != (int *)0x0) {
      iVar3 = FUN_0c1306b4(param_1);
      piVar13[2] = iVar3;
      func_0x0c4c8db0(piVar13 + 3,param_2,0xe0);
      piVar13[0x3b] = 0;
      piVar13[0x3c] = 0;
      piVar13[0x3d] = 0;
      piVar13[0x3e] = 0;
      iVar3 = FUN_0c782728(param_1);
      FUN_0c130d20(6,0x2cc8585c,0x2cda0f84,0x315,param_1);
      piVar13[1] = 0;
      uVar10 = (uint)(iVar3 * 0x61c88647) >> 0x18;
      iVar3 = iVar2 + uVar10 * 8;
      iVar1 = *(int *)(iVar3 + 0x800);
      *piVar13 = iVar1;
      if (iVar1 == 0) {
        iVar3 = uVar10 + 0x100;
        *(int **)(iVar2 + iVar3 * 8) = piVar13;
        *(int **)(iVar2 + iVar3 * 8 + 4) = piVar13;
      }
      else {
        *(int **)(iVar1 + 4) = piVar13;
        *(int **)(iVar3 + 0x800) = piVar13;
      }
      *(int *)(iVar2 + 0x1048) = *(int *)(iVar2 + 0x1048) + 1;
      font_manager_check_font_file(iVar8);
      return;
    }
LAB_0c7850cc:
    font_manager_check_font_file(iVar8);
  }
  return;
LAB_0c785054:
  piVar13 = (int *)*piVar13;
  if (piVar13 == (int *)0x0) goto LAB_0c7851b8;
  goto LAB_0c78505c;
LAB_0c78512e:
  if (piVar14[3] == iVar1) goto LAB_0c7852ba;
  goto LAB_0c785134;
}


