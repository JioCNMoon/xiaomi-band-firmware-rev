// FUN_0c4d3de0 @ 0xc4d3de0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8
FUN_0c4d3de0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined8 *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  uint uVar10;
  int *piVar11;
  undefined1 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  undefined4 unaff_r4;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  uint unaff_r11;
  uint uVar19;
  bool bVar20;
  undefined8 uVar21;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  uint uStack_2c;
  undefined8 uStack_28;
  
  uVar21 = FUN_0c4c0fec(param_3,param_4);
  if (((int)uVar21 == 0) || (param_5 == 0)) {
    uStack_28 = CONCAT44(param_5,0x520);
    FUN_0ca4ef40(3,0,0x2cc21040,0x2cc2102c);
    return 0;
  }
  uStack_28 = *param_6;
  piVar7 = (int *)FUN_0c4d0268(param_1,(int)((ulonglong)uVar21 >> 0x20),param_3,param_4);
  if (piVar7 == (int *)0x0) {
    return 0;
  }
  uStack_28 = CONCAT44(unaff_r4,(undefined4)uStack_28);
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  iVar2 = FUN_0c529444();
  iVar3 = (**(code **)(*piVar7 + 8))(piVar7);
  if (iVar3 == 0xf) {
    FUN_0c9c2d70(&uStack_40,0x2cc20f14);
  }
  else {
    iVar3 = (**(code **)(*piVar7 + 8))(piVar7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f748,0x4fd,0x2cc20f9c,0x2cc20f4c,0x2cd054b0,0x2cc20f30);
      iVar2 = 0;
      FUN_0ca3dfe4(0x2cc207e0,0x4fd);
      *(undefined1 *)(iVar2 + 0x2cc20f4c) = 2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    FUN_0c9c2ef4(&uStack_40,piVar7 + 0x12);
  }
  iVar3 = iStack_38;
  uVar14 = uStack_3c;
  if (-1 < (int)((uStack_40 & 0xff) << 0x1f)) {
    iVar3 = (int)&uStack_40 + 1;
    uVar14 = (uStack_40 & 0xff) >> 1;
  }
  FUN_0ca4ef40(6,0,0x2cc20fec,0x2cc1f748,0x500,iVar3,uVar14);
  if (*(int *)(iVar2 + 0xb8) == 0) {
    FUN_0c4d33a8(iVar2);
    piVar17 = *(int **)(iVar2 + 0xb4);
    if (piVar17 == (int *)0x0) goto LAB_0c4d3ce8;
LAB_0c4d39ae:
    iVar3 = iStack_38;
    uVar14 = uStack_3c;
    piVar5 = (int *)(iVar2 + 0xb4);
    uVar19 = uStack_40 & 1;
    bVar20 = (uStack_40 & 1) == 0;
    if (bVar20) {
      unaff_r11 = uStack_40 >> 1 & 0x7f;
    }
    piVar16 = piVar17;
    piVar15 = piVar5;
    uVar1 = uStack_3c;
    iVar8 = iStack_38;
    if (bVar20) {
      uVar1 = unaff_r11;
      iVar8 = (int)&uStack_40 + 1;
    }
    do {
      while( true ) {
        piVar11 = piVar16;
        if ((int)((uint)*(byte *)(piVar11 + 4) << 0x1f) < 0) {
          uVar18 = piVar11[5];
          iVar4 = piVar11[6];
        }
        else {
          uVar18 = (uint)(*(byte *)(piVar11 + 4) >> 1);
          iVar4 = (int)piVar11 + 0x11;
        }
        uVar10 = uVar1;
        if (uVar18 <= uVar1) {
          uVar10 = uVar18;
        }
        iVar4 = FUN_0ca4ed90(iVar4,iVar8,uVar10);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c4d3ae8;
LAB_0c4d3a02:
        piVar16 = (int *)*piVar11;
        piVar15 = piVar11;
        if ((int *)*piVar11 == (int *)0x0) goto LAB_0c4d3a0a;
      }
      if (uVar1 <= uVar18) goto LAB_0c4d3a02;
LAB_0c4d3ae8:
      piVar16 = (int *)piVar11[1];
    } while ((int *)piVar11[1] != (int *)0x0);
LAB_0c4d3a0a:
    if (piVar5 != piVar15) {
      if ((int)((uint)*(byte *)(piVar15 + 4) << 0x1f) < 0) {
        uVar18 = piVar15[5];
        iVar8 = piVar15[6];
      }
      else {
        uVar18 = (uint)(*(byte *)(piVar15 + 4) >> 1);
        iVar8 = (int)piVar15 + 0x11;
      }
      bVar20 = uVar19 == 0;
      if (bVar20) {
        uVar14 = uVar1;
      }
      if (bVar20) {
        iVar3 = (int)&uStack_40 + 1;
      }
      uVar19 = uVar18;
      if (uVar14 <= uVar18) {
        uVar19 = uVar14;
      }
      iVar3 = FUN_0ca4ed90(iVar3,iVar8,uVar19);
      if (iVar3 == 0) {
        if (uVar18 <= uVar14) {
LAB_0c4d3a4e:
          iVar2 = piVar15[8];
          iVar3 = piVar15[9];
          goto LAB_0c4d3a54;
        }
      }
      else if (-1 < iVar3) goto LAB_0c4d3a4e;
    }
    uStack_2c = uStack_2c & 0xffffff00;
    uStack_34._1_3_ = (undefined3)uRam2cc20f14;
    uStack_34 = CONCAT31(uStack_34._1_3_,0xe);
    uStack_30 = (undefined1)((uint)uRam2cc20f14 >> 0x18);
    uStack_2f = uRam2cc20f18;
    uStack_2d = uRam2cc20f1a;
    do {
      while( true ) {
        piVar16 = piVar17;
        if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
          uVar14 = piVar16[5];
          iVar3 = piVar16[6];
        }
        else {
          uVar14 = (uint)(*(byte *)(piVar16 + 4) >> 1);
          iVar3 = (int)piVar16 + 0x11;
        }
        uVar19 = uVar14;
        if (6 < uVar14) {
          uVar19 = 7;
        }
        iVar3 = FUN_0ca4ed90((int)&uStack_34 + 1,iVar3,uVar19);
        if (iVar3 != 0) break;
        if (uVar14 < 8) goto LAB_0c4d3b3e;
LAB_0c4d3b86:
        piVar17 = (int *)*piVar16;
        piVar5 = piVar16;
        if ((int *)*piVar16 == (int *)0x0) goto LAB_0c4d3b8e;
      }
      if (iVar3 < 0) goto LAB_0c4d3b86;
LAB_0c4d3b3e:
      if ((int)((uint)*(byte *)(piVar16 + 4) << 0x1f) < 0) {
        uVar14 = piVar16[5];
        iVar3 = piVar16[6];
      }
      else {
        uVar14 = (uint)(*(byte *)(piVar16 + 4) >> 1);
        iVar3 = (int)piVar16 + 0x11;
      }
      uVar19 = uVar14;
      if (6 < uVar14) {
        uVar19 = 7;
      }
      iVar3 = FUN_0ca4ed90(iVar3,(int)&uStack_34 + 1,uVar19);
      if (iVar3 == 0) {
        if (6 < uVar14) goto LAB_0c4d3b64;
      }
      else if (-1 < iVar3) {
LAB_0c4d3b64:
        if (*piVar5 != 0) {
          piVar15 = (int *)(*piVar5 + 0x10);
          goto LAB_0c4d3b6e;
        }
        break;
      }
      piVar17 = (int *)piVar16[1];
      piVar5 = piVar16 + 1;
    } while ((int *)piVar16[1] != (int *)0x0);
LAB_0c4d3b8e:
    piVar17 = (int *)FUN_0c9c1e5c(0x28);
  }
  else {
    piVar17 = *(int **)(iVar2 + 0xb4);
    if (piVar17 != (int *)0x0) goto LAB_0c4d39ae;
LAB_0c4d3ce8:
    piVar16 = (int *)(iVar2 + 0xb4);
    uStack_34._1_3_ = (undefined3)uRam2cc20f14;
    uStack_34 = CONCAT31(uStack_34._1_3_,0xe);
    uStack_30 = (undefined1)((uint)uRam2cc20f14 >> 0x18);
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)piVar17);
    uStack_2d = uRam2cc20f1a;
    uStack_2f = uRam2cc20f18;
    piVar17 = (int *)FUN_0c9c1e5c(0x28);
    piVar5 = piVar16;
  }
  piVar15 = piVar17 + 4;
  if (piVar15 != (int *)0x0) {
    piVar15[4] = 0;
    piVar15[5] = 0;
    *piVar15 = uStack_34;
    piVar15[1] = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_30));
    piVar15[2] = uStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2f = 0;
    uStack_2d = 0;
    uStack_2c = 0;
  }
  *piVar17 = 0;
  piVar17[1] = 0;
  piVar17[2] = (int)piVar16;
  *piVar5 = (int)piVar17;
  if (**(int **)(iVar2 + 0xb0) != 0) {
    *(int *)(iVar2 + 0xb0) = **(int **)(iVar2 + 0xb0);
    piVar17 = (int *)*piVar5;
  }
  piVar16 = *(int **)(iVar2 + 0xb4);
  bVar20 = piVar16 == piVar17;
  iVar3 = iVar2;
  if (bVar20) {
    iVar3 = 1;
  }
  uVar12 = (undefined1)iVar3;
  if (!bVar20) {
    uVar12 = 0;
  }
  *(undefined1 *)(piVar17 + 3) = uVar12;
  if (!bVar20) {
    do {
      piVar5 = (int *)piVar17[2];
      if ((char)piVar5[3] != '\0') break;
      piVar11 = (int *)piVar5[2];
      piVar13 = (int *)*piVar11;
      if (piVar5 == piVar13) {
        piVar13 = (int *)piVar11[1];
        if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
          if ((int *)*piVar5 != piVar17) {
            piVar17 = (int *)piVar5[1];
            iVar3 = *piVar17;
            piVar5[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar11 = (int *)piVar5[2];
            }
            piVar17[2] = (int)piVar11;
            piVar16 = (int *)*piVar11;
            if (piVar5 == piVar16) {
              *piVar11 = (int)piVar17;
            }
            if (piVar5 != piVar16) {
              piVar11[1] = (int)piVar17;
            }
            *piVar17 = (int)piVar5;
            piVar5[2] = (int)piVar17;
            piVar11 = (int *)piVar17[2];
            piVar5 = piVar17;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar8 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar3 = *(int *)(iVar8 + 4);
          *piVar11 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar11;
          }
          piVar17 = (int *)piVar11[2];
          *(int **)(iVar8 + 8) = piVar17;
          piVar16 = (int *)*piVar17;
          if (piVar11 == piVar16) {
            *piVar17 = iVar8;
          }
          if (piVar11 != piVar16) {
            piVar17[1] = iVar8;
          }
          *(int **)(iVar8 + 4) = piVar11;
          piVar11[2] = iVar8;
          break;
        }
      }
      else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
        if ((int *)*piVar5 == piVar17) {
          iVar3 = piVar17[1];
          *piVar5 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar5;
            piVar11 = (int *)piVar5[2];
          }
          piVar17[2] = (int)piVar11;
          piVar16 = (int *)*piVar11;
          if (piVar5 == piVar16) {
            *piVar11 = (int)piVar17;
          }
          if (piVar5 != piVar16) {
            piVar11[1] = (int)piVar17;
          }
          piVar17[1] = (int)piVar5;
          piVar5[2] = (int)piVar17;
          piVar11 = (int *)piVar17[2];
          piVar5 = piVar17;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar17 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar3 = *piVar17;
        piVar11[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar11;
        }
        puVar6 = (undefined4 *)piVar11[2];
        piVar17[2] = (int)puVar6;
        piVar16 = (int *)*puVar6;
        if (piVar16 == piVar11) {
          *puVar6 = piVar17;
        }
        if (piVar16 != piVar11) {
          puVar6[1] = piVar17;
        }
        *piVar17 = (int)piVar11;
        piVar11[2] = (int)piVar17;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar16 == piVar11;
      *(undefined1 *)(piVar13 + 3) = 1;
      piVar17 = piVar11;
    } while (piVar16 != piVar11);
  }
  *(int *)(iVar2 + 0xb8) = *(int *)(iVar2 + 0xb8) + 1;
LAB_0c4d3b6e:
  iVar2 = piVar15[4];
  iVar3 = piVar15[5];
LAB_0c4d3a54:
  uVar21 = FUN_0c4c1748(param_1,uRam20103f00,iVar2,iVar3,uRam20103f00);
  uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
  FUN_0c528114(0x200d7430,5);
  FUN_0c4c19c0(param_1,extraout_r1,(int)uVar21,uVar9,0x200d7430,5);
  iVar2 = piVar7[3];
  piVar7 = (int *)piVar7[4];
  if (piVar7 == (int *)0x0) {
    piVar17 = (int *)FUN_0c9c1e5c(8);
    if (piVar17 != (int *)0x0) {
      *piVar17 = iVar2;
      piVar17[1] = 0;
    }
  }
  else {
    piVar16 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar16);
      bVar20 = (bool)hasExclusiveAccess(piVar16);
    } while (!bVar20);
    *piVar16 = *piVar16 + 1;
    piVar17 = (int *)FUN_0c9c1e5c(8);
    if (piVar17 != (int *)0x0) {
      *piVar17 = iVar2;
      piVar17[1] = (int)piVar7;
      do {
        ExclusiveAccess(piVar16);
        bVar20 = (bool)hasExclusiveAccess(piVar16);
      } while (!bVar20);
      *piVar16 = *piVar16 + 1;
    }
    iVar2 = *piVar16;
    *piVar16 = iVar2 + -1;
    if (iVar2 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      FUN_0c9c1c5c(piVar7);
    }
  }
  FUN_0c4c19f0((int)uVar21,uVar9,piVar17);
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return uVar21;
  }
  FUN_0c9c1eac(iStack_38,uStack_40 & 0xfffffffe);
  return uVar21;
}


