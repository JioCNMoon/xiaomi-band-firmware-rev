// FUN_0c8b36dc @ 0xc8b36dc  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c8b36dc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  undefined4 uVar14;
  int iStack_138;
  int *piStack_134;
  int *piStack_130;
  int *piStack_12c;
  undefined4 uStack_128;
  int aiStack_124 [64];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc7508,0x2cc66bd0,0x2cdfc698);
    return 0xffffffff;
  }
  uRam20116fb4 = 0;
  iRam20116fbc = ps_record_2(0x78,1);
  if (iRam20116fbc == 0) {
    FUN_0ca4ef40(3,0,0x2ccc753c,0x2cc66bd0,0x2cdfc698);
    return 0xffffffff;
  }
  piRam20116f88 = (int *)0x20116f88;
  uRam20116f8c = 0x20116f88;
  iVar1 = func_0x0c5975d8(param_1);
  iVar2 = func_0x0c5975d8(0x2ccef414);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_1,0x2ccef414);
    iRam20116fa0 = iVar1;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_1,0x2ccef414);
  iRam20116fa0 = iVar1;
  iVar1 = func_0x0c5975d8(param_2);
  iVar2 = func_0x0c5975d8(0x2ccb25f4);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_2,0x2ccb25f4);
    iRam20116fa4 = iVar1;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_2,0x2ccb25f4);
  iRam20116fa4 = iVar1;
  iVar1 = func_0x0c5975d8(param_1);
  iVar2 = func_0x0c5975d8(0x2ccb2618);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_1,0x2ccb2618);
    iRam20116fa8 = iVar1;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_1,0x2ccb2618);
  iRam20116fa8 = iVar1;
  iVar1 = func_0x0c5975d8(param_2);
  iVar2 = func_0x0c5975d8(0x2ccb25d4);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_2,0x2ccb25d4);
    iRam20116f94 = iVar1;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_2,0x2ccb25d4);
  iRam20116f94 = iVar1;
  iVar1 = func_0x0c5975d8(param_2);
  iVar2 = func_0x0c5975d8(0x2ccb25f4);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_2,0x2ccb25f4);
    iRam20116f98 = iVar1;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_2,0x2ccb25f4);
  iVar2 = iRam20116f94;
  iRam20116f98 = iVar1;
  iVar1 = func_0x0c5975d8(iRam20116f94);
  iVar3 = func_0x0c5975d8(0x2ccb2618);
  iVar1 = ps_record_2(iVar3 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(iVar2,0x2ccb2618);
    iRam20116f9c = iVar1;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,iVar2,0x2ccb2618);
  iRam20116f9c = iVar1;
  iVar1 = func_0x0c5975d8(param_2);
  iVar2 = func_0x0c5975d8(0x2ccc7568);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_2,0x2ccc7568);
    iRam20116fb0 = 0;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_2,0x2ccc7568);
  iRam20116fb0 = iVar1;
  iVar1 = func_0x0c5975d8(param_1);
  iVar2 = func_0x0c5975d8(0x2ccc757c);
  iVar1 = ps_record_2(iVar2 + iVar1 + 1,1);
  if (iVar1 == 0) {
    FUN_0c8ade38(param_1,0x2ccc757c);
    iRam20116fac = 0;
    return 0xffffffff;
  }
  FUN_0ca468b8(iVar1,0x2cbf3b7c,param_1,0x2ccc757c);
  iRam20116fac = iVar1;
  iVar1 = FUN_0c9136f0(param_1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc688,param_1);
  }
  iVar1 = FUN_0c9136f0(iRam20116f94);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc688,iRam20116f94);
  }
  iVar1 = FUN_0c9136f0(iRam20116f98);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc688,iRam20116f98);
  }
  piVar7 = (int *)0x20116f94;
  do {
    piVar9 = piVar7 + 1;
    if ((*piVar7 != 0) && (iVar1 = FUN_0ca3e3b0(), iVar1 != 0)) {
      while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar2 != 0) {
        iVar3 = FUN_0ca4ea60(iVar2 + 1,0x2ccc759c);
        if (iVar3 != 0) {
          func_0x0c596e18(&uStack_128,0,0x100);
          FUN_0ca46938(&uStack_128,0x100,0x2cbf3b7c,*piVar7,iVar2 + 1);
          FUN_0ca4ef40(6,0,0x2ccc75a4,0x2cc66bd0,0x2cdfc698,&uStack_128);
          FUN_0c913794(&uStack_128);
        }
      }
      FUN_0ca3e3ec(iVar1);
    }
    iVar1 = iRam20116fbc;
    piVar7 = piVar9;
  } while (piVar9 != (int *)0x20116fa0);
  iVar2 = iRam20116fbc + 0x70;
  *(int *)(iRam20116fbc + 0x70) = iVar2;
  *(int *)(iVar1 + 0x74) = iVar2;
  iVar2 = FUN_0c8b4e54(iRam20116fb0,iVar1);
  if (iVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x40) = 0;
    *(undefined4 *)(iVar1 + 0x44) = 0;
  }
  piVar7 = (int *)(iRam20116fbc + 0x70);
  piVar9 = (int *)*piVar7;
  if (piVar9 == piVar7) {
LAB_0c8b3a4e:
    iVar1 = FUN_0c8fc9a4();
    if (iVar1 != 0) goto LAB_0c8b3a5a;
LAB_0c8b3fa6:
    FUN_0ca4ef40(3,0,0x2ccc75fc,0x2cc66bd0,0x2cdfc57c);
    if (*(int *)(iRam20116fbc + 0x44) != 1) goto LAB_0c8b3c2c;
LAB_0c8b3fc2:
    piStack_12c = (int *)iRam20116fbc;
    FUN_0ca4ef40(6,0,0x2ccc7738,0x2cc66bd0,0x2cdfc338);
  }
  else {
    piStack_12c = (int *)0x0;
    piStack_130 = (int *)0x0;
    piVar5 = (int *)*piVar9;
    do {
      if ((char)piVar9[0x22] == '\x01') {
LAB_0c8b39ce:
        piVar11 = (int *)*piVar5;
      }
      else {
        piVar7 = piVar9 + 2;
        iVar1 = func_0x0c597140(piVar7,0x2ccc6bc4);
        if ((((iVar1 == 0) && (pcVar4 = (char *)FUN_0c8fc9b4(), pcVar4 != (char *)0x0)) &&
            (*pcVar4 != '\0')) &&
           ((iVar1 = func_0x0c597140(pcVar4,0x2cbf9a9c), iVar1 != 0 &&
            (iVar1 = FUN_0ca4ea60(pcVar4,0x2ccc6bd4), iVar1 == 0)))) {
          FUN_0ca4ef40(3,0,0x2ccc75c4,0x2cc66bd0,0x2cdfc658,piVar7);
          piVar11 = (int *)(uint)*(byte *)(piVar9 + 0x24);
          piVar10 = piStack_130;
          if (((piVar11 == (int *)0x0) || (piVar10 = piVar11, *(byte *)(piVar9 + 0x22) != 2)) &&
             (piStack_130 = piVar10, piVar11 = piStack_12c, 2 < *(byte *)(piVar9 + 0x22))) {
            piVar7 = *(int **)(iRam20116fbc + 0x68);
            iVar1 = iRam20116fbc;
          }
          else {
            func_0x0c596e18(&uStack_128,0,0x100);
            FUN_0ca46938(&uStack_128,0x100,0x2cbf3b7c,
                         *(undefined4 *)((uint)*(byte *)(piVar9 + 0x22) * 4 + 0x20116f94),piVar7);
            FUN_0c913794(&uStack_128);
            piVar7 = *(int **)(iRam20116fbc + 0x68);
            iVar1 = iRam20116fbc;
            piStack_12c = piVar11;
          }
          iRam20116fbc = iVar1;
          if (piVar7 == piVar9) {
            FUN_0c8ae76c(*(undefined1 *)(iVar1 + 0x6c),*(undefined1 *)(iVar1 + 0x6d));
            iVar1 = iRam20116fbc;
            *(undefined4 *)(iRam20116fbc + 0x68) = 0;
          }
          piVar7 = *(int **)(iVar1 + 0x48);
          bVar13 = piVar7 == piVar9;
          if (bVar13) {
            piVar7 = (int *)0x0;
          }
          if (bVar13) {
            *(int **)(iVar1 + 0x48) = piVar7;
          }
          piVar7 = (int *)(iVar1 + 0x70);
          if (*(int **)(iVar1 + 0x4c) == piVar9) {
            *(undefined4 *)(iVar1 + 0x4c) = 0;
          }
          piVar11 = (int *)piVar9[1];
          *(int **)(*piVar9 + 4) = piVar11;
          *piVar11 = *piVar9;
          *piVar9 = 0;
          piVar9[1] = 0;
          FUN_0c8ae26c(piVar9);
          goto LAB_0c8b39ce;
        }
        piVar7 = (int *)(iRam20116fbc + 0x70);
        piVar11 = (int *)*piVar5;
      }
      bVar13 = piVar5 != piVar7;
      piVar9 = piVar5;
      piVar5 = piVar11;
    } while (bVar13);
    if (piStack_130 == (int *)0x0) {
      if (piStack_12c == (int *)0x0) goto LAB_0c8b3a4e;
LAB_0c8b3f86:
      FUN_0c8afa08(1);
    }
    else {
      FUN_0c8afa08(0);
      if (piStack_12c != (int *)0x0) goto LAB_0c8b3f86;
    }
    FUN_0c8b5638(iRam20116fb0,iRam20116fbc,iRam20116fbc + 0x70);
    iVar1 = FUN_0c8fc9a4();
    if (iVar1 == 0) goto LAB_0c8b3fa6;
LAB_0c8b3a5a:
    iVar2 = iRam20116fbc;
    piStack_12c = (int *)iRam20116fbc;
    iVar3 = func_0x0c597140(iRam20116fbc,iVar1);
    piVar7 = piStack_12c;
    if ((iVar3 == 0) && (*(int *)(iVar2 + 0x40) == 1)) {
      FUN_0ca4ef40(6,0,0x2ccc7620,0x2cc66bd0,0x2cdfc57c);
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccc7660,0x2cc66bd0,0x2cdfc57c,piStack_12c,iVar1);
      piStack_134 = (int *)(iRam20116fbc + 0x70);
      piStack_130 = (int *)*piStack_134;
      *(undefined4 *)((int)piVar7 + 0x40) = 0;
      FUN_0ca46938(piVar7,0x40,0x2cbe8de4,iVar1);
      FUN_0c8b5638(iRam20116fb0,piVar7,iRam20116fbc + 0x70);
      func_0x0c596e18(&uStack_128,0,0x100);
      piVar7 = *(int **)(iRam20116fbc + 0x70);
      piVar9 = (int *)*piVar7;
      if (piVar7 != (int *)(iRam20116fbc + 0x70)) {
        do {
          uVar14 = 0x2ccc62bc;
          FUN_0ca46938(&uStack_128,0x100,0x2ccc5be8,
                       *(undefined4 *)((uint)*(byte *)(piVar7 + 0x22) * 4 + 0x20116fa0),piVar7 + 2,
                       0x2ccc62bc);
          iVar1 = FUN_0ca53f70(&uStack_128,0);
          if (((iVar1 != 0) && (*(char *)((int)piVar7 + 0x96) == '\0')) &&
             (*(byte *)(piVar7 + 0x22) < 3)) {
            func_0x0c596e18(&uStack_128,0,0x100);
            FUN_0ca46938(&uStack_128,0x100,0x2cbf3b7c,
                         *(undefined4 *)((uint)*(byte *)(piVar7 + 0x22) * 4 + 0x20116f94),piVar7 + 2
                         ,uVar14);
            if ((char)uStack_128 != '\0') {
              FUN_0c913794(&uStack_128);
              FUN_0ca4ef40(6,0,0x2ccc76a8,0x2cc66bd0,0x2cdfc38c,&uStack_128);
            }
            piVar5 = (int *)piVar7[1];
            *(int **)(*piVar7 + 4) = piVar5;
            *piVar5 = *piVar7;
            *piVar7 = 0;
            piVar7[1] = 0;
            FUN_0c8ae26c(piVar7);
          }
          bVar13 = piVar9 != (int *)(iRam20116fbc + 0x70);
          piVar7 = piVar9;
          piVar9 = (int *)*piVar9;
        } while (bVar13);
      }
      piVar7 = piStack_134;
      iVar1 = 2;
      puVar12 = (undefined4 *)0x20116fac;
      do {
        puVar12 = puVar12 + -1;
        uStack_128._0_1_ = (char)iVar1;
        uStack_128._1_2_ = 0x101;
        FUN_0c8fd4ac(*puVar12,0xc8b135d,&uStack_128);
        bVar13 = iVar1 != 0;
        iVar1 = iVar1 + -1;
      } while (bVar13);
      if (piStack_130 == piVar7) {
        FUN_0c8afa08(0);
        FUN_0c8afa08(1);
      }
      piVar7 = (int *)0x101;
      if (piRam20116f88 != (int *)0x20116f88) {
        piVar7 = piRam20116f88;
      }
      piVar9 = (int *)*piRam20116f88;
      if (piRam20116f88 != (int *)0x20116f88) {
        iVar1 = piVar7[3];
        piVar5 = *(int **)(iRam20116fbc + 0x70);
        if (piVar5 != (int *)(iRam20116fbc + 0x70)) {
LAB_0c8b3bc8:
          do {
            piVar11 = piVar9;
            iVar2 = func_0x0c597140(piVar5 + 2,iVar1);
            if (iVar2 == 0) {
              if ((piVar5 != (int *)0x0) && ((char)piVar5[0x24] != '\0')) {
                FUN_0c8b1198(piVar7[3],(char)piVar7[2]);
                piVar9 = (int *)piVar7[1];
                *(int **)(*piVar7 + 4) = piVar9;
                *piVar9 = *piVar7;
                FUN_0ca57f88(piVar7[3]);
                FUN_0ca57f88(piVar7);
              }
            }
            else {
              piVar5 = (int *)*piVar5;
              piVar9 = piVar11;
              if (piVar5 != (int *)(iRam20116fbc + 0x70)) goto LAB_0c8b3bc8;
            }
            piVar9 = (int *)*piVar11;
            if (piVar11 == (int *)0x20116f88) goto LAB_0c8b3c0c;
            iVar1 = piVar11[3];
            piVar5 = *(int **)(iRam20116fbc + 0x70);
            piVar7 = piVar11;
          } while (piVar5 != (int *)(iRam20116fbc + 0x70));
        }
        piVar7 = (int *)*piVar9;
        while (piVar5 = piVar7, piVar9 != (int *)0x20116f88) {
          piVar7 = (int *)*piVar5;
          piVar9 = piVar5;
        }
LAB_0c8b3c0c:
        if (piRam20116f88 != (int *)0x20116f88) {
          if ((iRam20116f84 == 0) &&
             (iRam20116f84 = func_0x0c596ed8(0xc8b1221,100), iRam20116f84 == 0)) {
            FUN_0ca4ef40(3,0,0x2ccc770c,0x2cc66bd0,0x2cdfc360);
          }
          goto LAB_0c8b3c20;
        }
      }
      *(undefined4 *)((int)piStack_12c + 0x40) = 1;
      FUN_0c8b5638(iRam20116fb0,piStack_12c,iRam20116fbc + 0x70);
      FUN_0ca4ef40(6,0,0x2ccc76e0,0x2cc66bd0,0x2cdfc57c);
    }
LAB_0c8b3c20:
    if (*(int *)(iRam20116fbc + 0x44) == 1) goto LAB_0c8b3fc2;
LAB_0c8b3c2c:
    piVar7 = (int *)(iRam20116fbc + 0x70);
    piStack_12c = (int *)iRam20116fbc;
    piStack_130 = (int *)FUN_0ca58054(8);
    iVar1 = FUN_0ca53f70(iRam20116fac,0);
    if (iVar1 == 0) {
      iVar1 = FUN_0c8b7ee8(iRam20116fac,piStack_130);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2ccc779c,0x2cc66bd0,0x2cdfc324);
        goto joined_r0x0c8b419c;
      }
      iVar1 = *piStack_130;
      FUN_0ca4ef40(6,0,0x2ccc77c0,0x2cc66bd0,0x2cdfc324,iVar1);
      piVar5 = (int *)FUN_0ca57fd4(8);
      piVar9 = piStack_130;
      if (piVar5 == (int *)0x0) {
        FUN_0ca4ef40(3,0,0x2ccc77fc,0x2cc66bd0,0x2cdfc324,iVar1);
        if (piStack_130[1] != 0) goto LAB_0c8b41a4;
LAB_0c8b41a8:
        FUN_0ca57f88(piStack_130);
        goto LAB_0c8b41ae;
      }
      *piVar5 = (int)piVar5;
      piVar5[1] = (int)piVar5;
      iVar1 = *piStack_130;
      if (0 < iVar1) {
        iVar2 = 0;
        piStack_134 = piVar5;
LAB_0c8b3c9c:
        do {
          iVar3 = piVar9[1] + iVar2 * 0x40;
          if (iVar3 != 0) {
            iVar1 = func_0x0c597140(iVar3,0x2ccef414);
            if (iVar1 != 0) {
              piVar11 = (int *)**(int **)((int)piStack_12c + 0x70);
              piVar5 = *(int **)((int)piStack_12c + 0x70);
              while (piVar10 = piVar11, piVar5 != piVar7) {
                iVar1 = func_0x0c597140(piVar5 + 2,iVar3);
                if (iVar1 == 0) {
                  piVar11 = (int *)piVar5[1];
                  *(int **)(*piVar5 + 4) = piVar11;
                  *piVar11 = *piVar5;
                  *piVar5 = 0;
                  piVar5[1] = 0;
                  iVar1 = piStack_134[1];
                  iVar2 = iVar2 + 1;
                  *piVar5 = (int)piStack_134;
                  piVar5[1] = iVar1;
                  *(int **)piStack_134[1] = piVar5;
                  piStack_134[1] = (int)piVar5;
                  iVar1 = *piVar9;
                  piVar5 = piStack_134;
                  if (iVar2 < iVar1) goto LAB_0c8b3c9c;
                  goto LAB_0c8b3d48;
                }
                piVar11 = (int *)*piVar10;
                piVar5 = piVar10;
              }
            }
            iVar1 = *piVar9;
          }
          iVar2 = iVar2 + 1;
          piVar5 = piStack_134;
        } while (iVar2 < iVar1);
      }
LAB_0c8b3d48:
      piVar11 = (int *)**(int **)((int)piStack_12c + 0x70);
      piVar9 = *(int **)((int)piStack_12c + 0x70);
      while (piVar10 = piVar11, piVar9 != piVar7) {
        piVar11 = (int *)piVar9[1];
        piVar10[1] = (int)piVar11;
        *piVar11 = *piVar9;
        *piVar9 = 0;
        piVar9[1] = 0;
        iVar1 = piVar5[1];
        *piVar9 = (int)piVar5;
        piVar9[1] = iVar1;
        *(int **)piVar5[1] = piVar9;
        piVar5[1] = (int)piVar9;
        piVar11 = (int *)*piVar10;
        piVar9 = piVar10;
      }
      iVar1 = *piVar5;
      *(int *)((int)piStack_12c + 0x70) = iVar1;
      *(int **)(iVar1 + 4) = piVar7;
      puVar12 = (undefined4 *)piVar5[1];
      *(undefined4 **)((int)piStack_12c + 0x74) = puVar12;
      *puVar12 = piVar7;
      FUN_0ca57f88(piVar5);
      if (piStack_130[1] == 0) {
        FUN_0ca57f88(piStack_130);
      }
      else {
        FUN_0ca57f88();
        FUN_0ca57f88(piStack_130);
      }
      iVar2 = iRam20116fbc;
      iVar1 = iRam20116fb0;
      *(undefined4 *)((int)piStack_12c + 0x44) = 1;
      FUN_0c8b5638(iVar1,piStack_12c,iVar2 + 0x70);
      FUN_0ca4ef40(6,0,0x2ccc7848,0x2cc66bd0,0x2cdfc338);
    }
    else {
      FUN_0ca4ef40(4,0,0x2ccc7764,0x2cc66bd0,0x2cdfc324);
joined_r0x0c8b419c:
      if (piStack_130 != (int *)0x0) {
        if (piStack_130[1] != 0) {
LAB_0c8b41a4:
          FUN_0ca57f88();
          goto LAB_0c8b41a8;
        }
        FUN_0ca57f88(piStack_130);
      }
LAB_0c8b41ae:
      FUN_0ca4ef40(4,0,0x2ccc7820,0x2cc66bd0,0x2cdfc338);
    }
  }
  iVar1 = iRam20116fbc;
  func_0x0c596e18(&uStack_128,0,0x40);
  piVar5 = *(int **)(iVar1 + 0x70);
  piVar7 = (int *)(iVar1 + 0x70);
  piVar9 = piVar5;
  if (piVar7 == piVar5) {
LAB_0c8b4014:
    *(undefined4 *)(iVar1 + 0x48) = 0;
    *(undefined4 *)(iVar1 + 0x4c) = 0;
  }
  else {
    do {
      if (piVar9[0x30] != 0) {
        piVar10 = piVar9 + 2;
        piVar11 = &iStack_138;
        do {
          iVar2 = *piVar10;
          iVar3 = piVar10[1];
          iVar6 = piVar10[2];
          iVar8 = piVar10[3];
          piVar10 = piVar10 + 4;
          piVar11[4] = iVar2;
          piVar11[5] = iVar3;
          piVar11[6] = iVar6;
          piVar11[7] = iVar8;
          piVar11 = piVar11 + 4;
        } while (piVar10 != piVar9 + 0x12);
      }
      piVar9 = (int *)*piVar9;
    } while (piVar7 != piVar9);
    piVar9 = piVar5;
    if ((char)uStack_128 != '\0') {
      FUN_0c8b3230(&uStack_128,1);
      FUN_0c8ae2f4();
      piVar7 = (int *)(iRam20116fbc + 0x70);
      piVar5 = (int *)*piVar7;
      iVar1 = iRam20116fbc;
      piVar9 = piVar5;
      if (piVar5 == piVar7) goto LAB_0c8b4014;
    }
    do {
      if (((char)piVar5[0x22] != '\x02') && ((char)piVar5[0x24] != '\0')) goto LAB_0c8b3e42;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar7);
    piVar5 = (int *)0x0;
LAB_0c8b3e42:
    *(int **)(iVar1 + 0x48) = piVar5;
    piVar5 = piVar9;
    do {
      if (((char)piVar5[0x22] == '\x02') && ((char)piVar5[0x24] != '\0')) goto LAB_0c8b3e5e;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar7);
    piVar5 = (int *)0x0;
LAB_0c8b3e5e:
    *(int **)(iVar1 + 0x4c) = piVar5;
    do {
      if (((*(char *)((int)piVar9 + 0x91) == '\0') &&
          ((((*(char *)((int)piVar9 + 0x92) != '\0' || (*(char *)((int)piVar9 + 0x93) != '\0')) ||
            (*(char *)((int)piVar9 + 0x99) != '\0')) || (*(char *)((int)piVar9 + 0x9a) != '\0'))))
         && (iVar1 = FUN_0c8aebfc(piVar9 + 2), iVar1 != 0)) {
        piVar9[0x31] = iVar1;
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != piVar7);
  }
  FUN_0c8a6058(0xc8ae8e9);
  uRam20116fb4 = 1;
  if (iRam20116fb8 != 0) {
    FUN_0c8af53c();
  }
  return 0;
}


