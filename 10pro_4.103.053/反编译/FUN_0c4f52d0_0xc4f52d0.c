// FUN_0c4f52d0 @ 0xc4f52d0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c4f52d0(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *extraout_r1;
  int *extraout_r1_00;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int *unaff_r6;
  int *piVar13;
  int *unaff_r8;
  int iVar14;
  int unaff_r10;
  int *piVar15;
  int **unaff_r11;
  undefined4 in_cr2;
  undefined8 uVar16;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  uint uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int *apiStack_2c [2];
  
  if (in_stack_00000000 == 2) {
    piVar3 = (int *)FUN_0c4f0eec();
    if (piVar3 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc256dc,0xbe);
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x34))();
      if (iVar4 == 0) {
        param_1 = 0xbe;
        iVar12 = 0x2cc256f0;
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc256dc,0xbe,0x2cc25748,0x2cc256f0,0x2cd054b0,0x2cc24eb8);
        iVar5 = 0xc4f54e1;
        FUN_0ca3dfe4(0x2cc24f70,0xbe);
        iVar14 = 0;
        piVar3 = extraout_r1_00;
        goto LAB_0c4f54e0;
      }
      unaff_r6 = (int *)0x0;
      uStack_30 = 0;
      iVar5 = FUN_0c4c1938(param_1,&uStack_30,*in_stack_00000004,in_stack_00000004[1]);
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc25788,0x2cc256dc,0xc1);
      }
      else {
        iStack_3c = FUN_0c4ca2a8(iVar4,uStack_30);
        if (iStack_3c == 0) {
          FUN_0ca4ef40(3,0,0x2cc257ac,0x2cc256dc,199,uStack_30);
        }
        else {
          uStack_38 = in_stack_00000004[2];
          uStack_34 = in_stack_00000004[3];
          uVar16 = FUN_0c4c1014(param_1);
          iStack_40 = iVar4;
          if (((int)uVar16 == 0) ||
             (uVar16 = FUN_0c4c225c(param_1,(int)((ulonglong)uVar16 >> 0x20),uStack_38,uStack_34),
             (int)uVar16 == 0)) {
            piVar15 = (int *)0x0;
            piVar11 = (int *)0x0;
            unaff_r6 = (int *)0x0;
            unaff_r11 = apiStack_2c;
          }
          else {
            piVar15 = (int *)0x0;
            iVar12 = 0;
            unaff_r11 = apiStack_2c;
            unaff_r8 = (int *)0x0;
            do {
              iVar14 = (int)uVar16;
              apiStack_2c[0] = (int *)0x0;
              uVar16 = FUN_0c4c2470(param_1,(int)((ulonglong)uVar16 >> 0x20),uStack_38,uStack_34,
                                    iVar12,unaff_r11);
              piVar3 = (int *)((ulonglong)uVar16 >> 0x20);
              piVar11 = unaff_r8;
              if (((int)uVar16 != 0) &&
                 (piVar3 = (int *)FUN_0c4ca2a8(iStack_40,apiStack_2c[0]), piVar3 != (int *)0x0)) {
                FUN_0c4d46a8(iStack_3c);
                piVar3 = apiStack_2c[0];
                if (unaff_r8 < piVar15) {
                  if (unaff_r8 == (int *)0x0) {
                    piVar11 = (int *)0x4;
                  }
                  else {
                    piVar11 = unaff_r8 + 1;
                    *unaff_r8 = (int)apiStack_2c[0];
                  }
                }
                else {
                  iVar4 = (int)unaff_r8 - (int)unaff_r6;
                  uVar10 = (iVar4 >> 2) + 1;
                  if (0x3fffffff < uVar10) {
                    FUN_0ca47fd4();
                    cVar1 = *(char *)(iVar12 + (int)unaff_r6);
                    *(undefined1 *)(iVar4 + 0x2cc2593c) = 0;
                    coprocessor_storelong(0xc,in_cr2,(int)cVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    halt_baddata();
                  }
                  uStack_44 = (int)piVar15 - (int)unaff_r6;
                  iVar5 = (int)uStack_44 >> 2;
                  if (uStack_44 < 0x7ffffff9) {
                    unaff_r10 = iVar5 << 1;
                    if ((uint)(iVar5 * 2) < uVar10) {
                      iVar5 = iVar4 + 4;
                      goto LAB_0c4f544c;
                    }
LAB_0c4f54e0:
                    if (unaff_r10 != 0) {
                      iVar5 = iVar5 << 3;
                      goto LAB_0c4f544c;
                    }
                    iVar7 = 0;
                    piVar15 = (int *)0x0;
                    piVar13 = unaff_r6;
                  }
                  else {
                    iVar5 = -4;
LAB_0c4f544c:
                    iVar7 = FUN_0c9c1e5c(iVar5);
                    piVar15 = (int *)(iVar5 + iVar7);
                    piVar13 = unaff_r6;
                  }
                  piVar11 = (int *)(iVar7 + iVar4);
                  if (piVar11 != (int *)0x0) {
                    *(int **)(iVar7 + iVar4) = piVar3;
                  }
                  piVar8 = piVar11;
                  piVar2 = unaff_r8;
                  unaff_r6 = piVar11;
                  if (piVar13 != unaff_r8) {
                    do {
                      piVar9 = piVar2;
                      piVar2 = piVar9 + -1;
                      piVar3 = piVar8 + -1;
                      *piVar3 = *piVar2;
                      piVar8 = piVar3;
                    } while (piVar13 != piVar2);
                    unaff_r6 = (int *)(~((int)unaff_r8 - (int)piVar9 & 0xfffffffcU ^ 3) +
                                      (int)piVar11);
                  }
                  if (piVar13 != (int *)0x0) {
                    FUN_0c9c1eac(piVar13,uStack_44);
                    piVar3 = extraout_r1;
                  }
                  piVar11 = piVar11 + 1;
                }
              }
              uVar16 = CONCAT44(piVar3,iVar14);
              iVar12 = iVar12 + 1;
              unaff_r8 = piVar11;
            } while (iVar14 != iVar12);
          }
          uVar6 = FUN_0c5294a4(param_1);
          piVar3 = (int *)FUN_0c9c1e5c(0x18);
          apiStack_2c[0] = piVar3;
          if (piVar3 == (int *)0x0) {
            FUN_0c4ede98(uVar6,unaff_r11);
            if (apiStack_2c[0] != (int *)0x0) {
              iVar4 = *apiStack_2c[0];
              apiStack_2c[0] = piVar3;
              (**(code **)(iVar4 + 4))();
              piVar3 = apiStack_2c[0];
            }
            apiStack_2c[0] = piVar3;
            if (unaff_r6 != (int *)0x0) {
              FUN_0c9c1eac(unaff_r6,(int)piVar15 - (int)unaff_r6);
            }
          }
          else {
            piVar3[1] = (int)unaff_r6;
            piVar3[2] = (int)piVar11;
            piVar3[4] = iStack_3c;
            piVar3[5] = iStack_40;
            piVar3[3] = (int)piVar15;
            *piVar3 = 0x2cdb964c;
            FUN_0c4ede98(uVar6,unaff_r11);
            piVar3 = apiStack_2c[0];
            if (apiStack_2c[0] != (int *)0x0) {
              apiStack_2c[0] = (int *)0x0;
              (**(code **)(*piVar3 + 4))();
            }
          }
        }
      }
    }
  }
  return 0x300000000;
}


