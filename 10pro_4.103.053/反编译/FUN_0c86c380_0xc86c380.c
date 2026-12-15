// FUN_0c86c380 @ 0xc86c380  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c86c380(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  short sVar17;
  undefined8 uVar18;
  int *piStack_34;
  int *piStack_2c;
  
  if (param_1 != 0) {
    piVar3 = (int *)FUN_0c86ba04();
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x200eaec8;
      do {
        if (param_1 == piVar3[5]) {
          piStack_2c = piVar3;
          if (param_2 != 0) {
            piVar4 = (int *)FUN_0c86ba04(param_2);
            goto joined_r0x0c86c4a8;
          }
          if (uRam20116898 == 0) {
            piVar13 = (int *)0x0;
            uRam201168b0 = param_3;
          }
          else {
            uRam201168b0 = param_3;
            piVar13 = (int *)FUN_0c869b94();
            if (piVar13 == piVar3) goto LAB_0c86c564;
          }
          goto LAB_0c86c792;
        }
        piVar3 = (int *)piVar3[0x13];
      } while (piVar3 != (int *)0x0);
      goto LAB_0c86c50e;
    }
    piStack_2c = piVar3;
    if (param_2 != 0) goto LAB_0c86c3a4;
    if (uRam20116898 == 0) {
      piVar13 = (int *)0x0;
      uRam201168b0 = param_3;
    }
    else {
      uRam201168b0 = param_3;
      piVar13 = (int *)FUN_0c869b94();
      if (piVar3 == piVar13) goto LAB_0c86c564;
    }
LAB_0c86c792:
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x0;
    sVar17 = *(short *)((int)piStack_2c + 0x16);
    piVar5 = (int *)0x0;
    piStack_34 = (int *)0x0;
LAB_0c86c42a:
    piVar6 = (int *)func_0x0c597308(0x2011689c);
    while (piVar8 = piStack_2c, piVar14 = piVar3, piVar6 != (int *)0x0) {
      if (*(short *)(*piVar6 + 0x14) == sVar17) {
        piVar7 = (int *)func_0x0c5961e0(0x2011689c);
        if (piVar6 == piVar7) goto joined_r0x0c86c51e;
        goto LAB_0c86c460;
      }
      piVar6 = (int *)func_0x0c597628(0x2011689c);
    }
    func_0x0c5961e0(0x2011689c);
    piVar6 = (int *)func_0x0c597308(0x2011688c);
    while (piVar6 != (int *)0x0) {
      if (*(short *)(*piVar6 + 0x14) == sVar17) goto LAB_0c86c460;
      piVar6 = (int *)func_0x0c597628(0x2011688c);
    }
    iVar11 = (**(code **)(iRam200eb21c + 4))(sVar17);
    if ((iVar11 != 0) && (piVar6 = (int *)func_0x0c5971d0(0x2011689c), piVar6 != (int *)0x0)) {
      uRam20116898 = uRam20116898 + 1;
      func_0x0c597580(piVar6 + 3,4);
      *piVar6 = iVar11;
      *(undefined2 *)(piVar6 + 1) = 0;
      uVar18 = FUN_0ca4fa14();
      *(undefined8 *)(piVar6 + 8) = uVar18;
      uVar18 = FUN_0c8fadf4();
      *(undefined8 *)(piVar6 + 10) = uVar18;
      uVar2 = uRam200eae8d;
      piVar6[2] = (int)&uRam20116898;
      *(undefined1 *)(piVar6 + 6) = uVar2;
      if ((piVar5 == (int *)0x0) || ((ushort *)piVar5[2] == &uRam20116898)) {
        func_0x0c5970c8(0x2011689c,piVar6,piVar5);
      }
      (**(code **)(iRam200eb21c + 0x2c))(*piVar6,0);
      if (piStack_34 == (int *)0x0) {
        piVar14 = (int *)0x0;
      }
      goto LAB_0c86c524;
    }
    goto LAB_0c86c550;
  }
LAB_0c86c50e:
  if (param_2 == 0) {
    uRam201168b0 = param_3;
    if ((uRam20116898 == 0) || (piVar13 = (int *)FUN_0c869b94(), piVar13 == (int *)0x0))
    goto LAB_0c86c572;
    piStack_2c = (int *)0x0;
    goto LAB_0c86c792;
  }
  piStack_2c = (int *)0x0;
LAB_0c86c3a4:
  piVar4 = (int *)FUN_0c86ba04(param_2);
joined_r0x0c86c4a8:
  if (piVar4 != (int *)0x0) {
LAB_0c86c3b0:
    sVar17 = *(short *)((int)piVar4 + 0x16);
    uRam201168b0 = param_3;
    piVar3 = (int *)func_0x0c597308(0x2011689c);
    while (piVar3 != (int *)0x0) {
      if (*(short *)(*piVar3 + 0x14) == sVar17) {
        sVar17 = *(short *)((int)piStack_2c + 0x16);
        piVar3 = piVar4;
        goto LAB_0c86c3ec;
      }
      piVar3 = (int *)func_0x0c597628(0x2011689c);
    }
    piVar5 = (int *)(uint)uRam20116898;
    if ((piVar5 == (int *)0x0) || (piVar5 = (int *)(uint)uRam2011689a, piVar5 == (int *)0x0)) {
      sVar17 = *(short *)((int)piStack_2c + 0x16);
      piVar3 = piVar5;
      piVar13 = piVar5;
      piStack_34 = piVar5;
    }
    else {
      piVar5 = (int *)func_0x0c597308(0x2011689c);
      if (piVar5 != (int *)0x0) {
        uVar16 = 0;
LAB_0c86c640:
        uVar15 = (uint)*(ushort *)(piVar5 + 1);
        if (uVar15 <= uVar16) goto LAB_0c86c68a;
        puVar12 = (undefined4 *)func_0x0c597308(piVar5 + 3);
        if (puVar12 == (undefined4 *)0x0) {
LAB_0c86c688:
          uVar15 = (uint)*(ushort *)(piVar5 + 1);
          goto LAB_0c86c68a;
        }
        uVar15 = 0;
        if (uVar16 != 0) {
          do {
            puVar12 = (undefined4 *)func_0x0c597628(piVar5 + 3);
            uVar15 = uVar15 + 1;
            if (puVar12 == (undefined4 *)0x0) goto LAB_0c86c688;
          } while (uVar16 != uVar15);
        }
        piVar3 = (int *)*puVar12;
        if (piVar3 == (int *)0x0) goto LAB_0c86c688;
        sVar17 = *(short *)((int)piStack_2c + 0x16);
LAB_0c86c3ec:
        sVar1 = *(short *)((int)piVar3 + 0x16);
        piVar5 = (int *)func_0x0c597308(0x2011689c);
joined_r0x0c86c3f8:
        if (piVar5 == (int *)0x0) {
          piVar5 = (int *)0x0;
          if (sVar1 != sVar17) goto LAB_0c86c422;
LAB_0c86c608:
          piVar5 = (int *)func_0x0c597628(0x2011689c,piVar5);
          piStack_34 = (int *)0x1;
          piVar13 = (int *)0x0;
          goto LAB_0c86c42a;
        }
        if (*(short *)(*piVar5 + 0x14) != sVar1) goto LAB_0c86c404;
        if (sVar1 == sVar17) goto LAB_0c86c608;
LAB_0c86c422:
        piStack_34 = (int *)0x0;
        piVar13 = (int *)0x0;
        goto LAB_0c86c42a;
      }
LAB_0c86c69c:
      sVar17 = *(short *)((int)piStack_2c + 0x16);
      piVar3 = piVar5;
      piVar13 = piVar5;
      piStack_34 = piVar5;
    }
    goto LAB_0c86c42a;
  }
  piVar4 = (int *)0x200eaec8;
  do {
    if (param_2 == piVar4[5]) goto LAB_0c86c3b0;
    piVar4 = (int *)piVar4[0x13];
  } while (piVar4 != (int *)0x0);
  if (uRam20116898 == 0) {
    uRam201168b0 = param_3;
    if (piStack_2c == (int *)0x0) goto LAB_0c86c572;
    piVar13 = (int *)0x0;
    goto LAB_0c86c792;
  }
  uRam201168b0 = param_3;
  piVar13 = (int *)FUN_0c869b94();
  piVar3 = piStack_2c;
  if (piVar13 != piStack_2c) goto LAB_0c86c792;
  goto joined_r0x0c86c55a;
LAB_0c86c68a:
  uVar16 = uVar16 - uVar15 & 0xffff;
  piVar5 = (int *)func_0x0c597628(0x2011689c,piVar5);
  if (piVar5 == (int *)0x0) goto LAB_0c86c69c;
  goto LAB_0c86c640;
LAB_0c86c404:
  piVar5 = (int *)func_0x0c597628(0x2011689c);
  goto joined_r0x0c86c3f8;
LAB_0c86c460:
  FUN_0c869f80(piVar6,0,piVar5);
joined_r0x0c86c51e:
  if (piStack_34 == (int *)0x0) {
    iVar11 = piStack_2c[5];
    piVar5 = (int *)func_0x0c597308(piVar6 + 3);
    while (piVar5 != (int *)0x0) {
      if (*(short *)(*piVar5 + 0x14) == (short)iVar11) {
        piVar8 = (int *)func_0x0c597308(0x2011689c);
        goto joined_r0x0c86c4e2;
      }
      piVar5 = (int *)func_0x0c597628(piVar6 + 3);
    }
    piVar14 = (int *)0x0;
  }
  goto LAB_0c86c524;
joined_r0x0c86c4e2:
  if (piVar8 == (int *)0x0) goto LAB_0c86c8d8;
  if (*(short *)(*piVar8 + 0x14) == sVar17) goto LAB_0c86c500;
  piVar8 = (int *)func_0x0c597628(0x2011689c);
  goto joined_r0x0c86c4e2;
LAB_0c86c500:
  piVar5 = (int *)func_0x0c5961e0(piVar8 + 3);
  piVar8 = (int *)*piVar5;
  piVar14 = (int *)0x0;
  goto LAB_0c86c524;
LAB_0c86c8d8:
  piVar8 = (int *)func_0x0c597308(0x2011688c);
  while (piVar14 = piVar8, piVar8 != (int *)0x0) {
    if (*(short *)(*piVar8 + 0x14) == sVar17) goto LAB_0c86c500;
    piVar8 = (int *)func_0x0c597628(0x2011688c);
  }
LAB_0c86c524:
  FUN_0c86aa3c(piVar6,piVar8,piVar14);
  if (piVar3 == (int *)0x0) {
    uVar10 = 1;
    uVar9 = 0;
  }
  else {
    uVar9 = (**(code **)(iRam200eb21c + 0xa4))(*(undefined2 *)((int)piVar3 + 0x16));
    uVar10 = 3;
  }
  FUN_0c8695bc(uVar10,piVar6,uVar9);
LAB_0c86c550:
  piVar3 = piStack_2c;
  if (piVar4 == (int *)0x0) {
    FUN_0c8aac0c();
    FUN_0c86b1b4(piVar13);
    FUN_0c8aac24();
    FUN_0c8aac0c();
    FUN_0c869e50(piStack_2c);
    FUN_0c8aac24();
    piVar4 = piStack_2c;
    if (piVar13 == (int *)0x0) {
      if ((piStack_2c[10] != 0) && (piStack_2c[0xe] != 0)) {
        FUN_0c870414();
      }
    }
    else {
      if ((piVar13[10] == 0) || (piVar13[0xe] == 0)) {
        iVar11 = piStack_2c[10];
      }
      else {
        FUN_0c870414();
        iVar11 = piStack_2c[10];
      }
      piVar5 = piVar13;
      if ((iVar11 != 0) && (piStack_2c[0xe] != 0)) {
        FUN_0c870414();
      }
      do {
        if ((code *)piVar5[0xf] != (code *)0x0) {
          (*(code *)piVar5[0xf])(piVar13,0x16,0);
          break;
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x0);
    }
    do {
      if ((code *)piVar4[0xf] != (code *)0x0) {
        (*(code *)piVar4[0xf])(piStack_2c,0x15,0);
        break;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x0);
    if (piVar13 != (int *)0x0) {
      if ((int)((uint)*(byte *)(piVar13 + 6) << 0x19) < 0) {
        if (cRam201168b4 < 10) {
          *(int **)(cRam201168b4 * 4 + 0x201168b8) = piVar13;
          cRam201168b4 = cRam201168b4 + '\x01';
        }
      }
      else if (piVar13[0xe] != 0) {
        func_0x0c596cf0(piVar13[0xe],1);
      }
    }
  }
joined_r0x0c86c55a:
  for (; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
LAB_0c86c564:
    if ((code *)piVar3[0xf] != (code *)0x0) {
      (*(code *)piVar3[0xf])(piStack_2c,0x14,param_3);
      break;
    }
  }
LAB_0c86c572:
  for (piVar3 = (int *)func_0x0c597308(0x2011689c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011689c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar11 = func_0x0c597308(piVar3 + 3); iVar11 != 0;
        iVar11 = func_0x0c597628(piVar3 + 3,iVar11)) {
    }
  }
  for (piVar3 = (int *)func_0x0c597308(0x2011688c); piVar3 != (int *)0x0;
      piVar3 = (int *)func_0x0c597628(0x2011688c,piVar3)) {
    (**(code **)(iRam200eb21c + 0x24))(*(undefined2 *)(*piVar3 + 0x14));
    for (iVar11 = func_0x0c597308(piVar3 + 3); iVar11 != 0;
        iVar11 = func_0x0c597628(piVar3 + 3,iVar11)) {
    }
  }
  return;
}


