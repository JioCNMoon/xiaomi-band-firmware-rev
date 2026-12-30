// FUN_0c8235a8 @ 0xc8235a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c8235a8(undefined4 param_1)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int extraout_r1;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  code *unaff_r6;
  int *unaff_r8;
  int *piVar18;
  int *unaff_r10;
  int *unaff_r11;
  undefined8 uVar19;
  undefined8 uVar20;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 uStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  if (in_stack_00000000 != 2) {
    return 0x300000000;
  }
  piVar3 = (int *)FUN_0c81f69c();
  if (piVar3 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc99368,0x2cc9ea08,0xbc);
    return 0x300000000;
  }
  iVar4 = (**(code **)(*piVar3 + 0x34))();
  if (iVar4 == 0) {
    FUN_0c85475c(3,0x2cc960e0,0x2cc9ea08,0xbc,0x2cc9ea74,0x2cc9ea1c,0x2cb343d8,0x2cc9e270);
    FUN_0c124180(0x2cc9e324,0xbc);
    iVar5 = iVar4;
    iVar16 = iVar4;
LAB_0c8237dc:
    (*unaff_r6)(unaff_r11,aiStack_40);
    if (piStack_30 == aiStack_40) {
      (**(code **)(aiStack_40[0] + 0x10))();
    }
    else if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0x14))();
    }
  }
  else {
    uStack_44 = 0;
    iVar5 = get_prop_vibration_on_arg(param_1,&uStack_44,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar5 == 0) {
      FUN_0c85475c(3,0x2cc9eab0,0x2cc9ea08,0xbf);
      return 0x300000000;
    }
    iVar6 = FUN_0c7e3ad4(iVar4,uStack_44);
    if (iVar6 == 0) {
      FUN_0c85475c(3,0x2cc9ead4,0x2cc9ea08,0xc5,uStack_44);
      return 0x300000000;
    }
    uVar10 = in_stack_00000004[2];
    uVar12 = in_stack_00000004[3];
    uVar19 = FUN_0c7d63c8(param_1);
    if ((int)uVar19 == 0) {
LAB_0c823684:
      unaff_r11 = (int *)FUN_0c851a40(param_1);
      unaff_r10 = (int *)0x0;
      unaff_r8 = (int *)0x0;
      iVar16 = 0;
      iVar5 = 0;
      unaff_r6 = *(code **)(*unaff_r11 + 0x54);
    }
    else {
      uVar19 = FUN_0c7d7604(param_1,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar12);
      piVar3 = (int *)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 == 0) goto LAB_0c823684;
      unaff_r10 = (int *)0x0;
      iVar5 = 0;
      piVar14 = (int *)0x0;
      piVar18 = (int *)0x0;
      do {
        aiStack_40[0] = 0;
        uVar20 = FUN_0c7d7814(param_1,piVar3,uVar10,uVar12,iVar5,aiStack_40);
        piVar3 = (int *)(int)((ulonglong)uVar20 >> 0x20);
        piVar17 = piVar14;
        unaff_r8 = piVar18;
        if (((int)uVar20 != 0) &&
           (piVar3 = (int *)FUN_0c7e3ad4(iVar4,aiStack_40[0]), piVar3 != (int *)0x0)) {
          FUN_0c7f8370(iVar6);
          piVar3 = (int *)aiStack_40[0];
          if (piVar14 < unaff_r10) {
            if (piVar14 == (int *)0x0) {
              piVar17 = (int *)0x4;
            }
            else {
              piVar17 = piVar14 + 1;
              *piVar14 = aiStack_40[0];
            }
          }
          else {
            iVar16 = (int)piVar14 - (int)piVar18;
            uVar11 = (iVar16 >> 2) + 1;
            if (0x3fffffff < uVar11) goto LAB_0c82383a;
            uVar7 = (int)unaff_r10 - (int)piVar18;
            uVar1 = (int)uVar7 >> 2;
            if (uVar7 < 0x7ffffff9) {
              if (uVar1 * 2 < uVar11) {
                iVar15 = iVar16 + 4;
                goto LAB_0c82374c;
              }
              if ((uVar1 & 0x7fffffff) != 0) {
                iVar15 = uVar1 << 3;
                goto LAB_0c82374c;
              }
              iVar8 = 0;
              unaff_r10 = (int *)0x0;
            }
            else {
              iVar15 = -4;
LAB_0c82374c:
              iVar8 = FUN_0c689664(iVar15);
              unaff_r10 = (int *)(iVar15 + iVar8);
            }
            piVar17 = (int *)(iVar8 + iVar16);
            if (piVar17 != (int *)0x0) {
              *(int **)(iVar8 + iVar16) = piVar3;
            }
            piVar9 = piVar17;
            piVar2 = piVar14;
            unaff_r8 = piVar17;
            if (piVar18 != piVar14) {
              do {
                piVar13 = piVar2;
                piVar2 = piVar13 + -1;
                piVar3 = piVar9 + -1;
                *piVar3 = *piVar2;
                piVar9 = piVar3;
              } while (piVar18 != piVar2);
              unaff_r8 = (int *)(~((int)piVar14 - (int)piVar13 & 0xfffffffcU ^ 3) + (int)piVar17);
            }
            if (piVar18 != (int *)0x0) {
              FUN_0c688864(piVar18,uVar7);
              piVar3 = (int *)extraout_r1;
            }
            piVar17 = piVar17 + 1;
          }
        }
        iVar5 = iVar5 + 1;
        piVar14 = piVar17;
        piVar18 = unaff_r8;
      } while ((int)uVar19 != iVar5);
      unaff_r11 = (int *)FUN_0c851a40(param_1);
      iVar15 = (int)piVar17 - (int)unaff_r8;
      unaff_r6 = *(code **)(*unaff_r11 + 0x54);
      if (iVar15 == 0) {
        iVar5 = 0;
        iVar16 = 0;
      }
      else {
        if (iVar15 < 0) {
LAB_0c82383a:
          heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        iVar5 = FUN_0c689664(iVar15);
        iVar16 = iVar15 + iVar5;
        func_0x0c4c8db0(iVar5,unaff_r8,iVar15);
      }
    }
    piStack_30 = (int *)0x0;
    piStack_30 = (int *)FUN_0c689664(0x18);
    if (piStack_30 != (int *)0x0) {
      piStack_30[1] = iVar6;
      piStack_30[2] = iVar5;
      piStack_30[3] = iVar16;
      piStack_30[4] = iVar16;
      piStack_30[5] = iVar4;
      *piStack_30 = 0x2cda8b74;
      iVar5 = 0;
      iVar16 = 0;
      if (unaff_r6 == (code *)&UNK_0c8b3f11) {
        (*pcRam2cda8b88)();
        goto LAB_0c8236cc;
      }
      goto LAB_0c8237dc;
    }
    if (unaff_r6 != (code *)&UNK_0c8b3f11) goto LAB_0c8237dc;
  }
  if (iVar5 != 0) {
    FUN_0c688864(iVar5,iVar16 - iVar5);
  }
LAB_0c8236cc:
  if (unaff_r8 != (int *)0x0) {
    FUN_0c688864(unaff_r8,(int)unaff_r10 - (int)unaff_r8);
  }
  return 0x300000000;
}


