// FUN_0c9f3520 @ 0xc9f3520  (thumb)

uint FUN_0c9f3520(uint param_1,uint param_2)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar16;
  int unaff_r11;
  int in_r12;
  undefined4 in_lr;
  undefined8 uVar17;
  uint uStack_38;
  uint uStack_34;
  int iStack_2c;
  
  if (param_1 == 0) {
    uVar6 = unaff_r5;
    uVar15 = unaff_r6;
    FUN_0ca3dfe4(0x2ccf76d4,0x1c1,0);
LAB_0c9f3688:
    uVar13 = unaff_r5 * 1000 + 99;
    uStack_38 = 0xc9f2ce5;
    FUN_0ca6bff0(iStack_2c,uVar13 * 0x51eb851f,uVar13 / 100,0);
    uVar13 = unaff_r6;
    uStack_34 = param_1;
  }
  else {
    uVar13 = *(uint *)(param_1 + 0x60);
    cVar1 = *(char *)(param_1 + 100);
    unaff_r8 = FUN_0c9f3fd4(uVar13);
    uVar6 = unaff_r5;
    uVar15 = unaff_r6;
    if (uVar13 == 0) {
      if (*(int *)(param_1 + 0x84) == 0) {
        iVar14 = *(int *)(param_1 + 0x68);
        if (iVar14 == -1) {
LAB_0c9f36da:
          piVar5 = (int *)FUN_0ca3dfe4(0x2ccf76d4,0x1ce,0);
LAB_0c9f36e6:
          *(int **)(in_r12 + 0x200ee2f4) = piVar5;
          *(int **)(in_r12 + 0x200ee2f8) = piVar5;
          uVar6 = unaff_r5;
          uVar15 = unaff_r6;
        }
        else {
          *(int *)(param_1 + 0x68) = iVar14 + 1;
          if (iVar14 != 0) goto LAB_0c9f354c;
LAB_0c9f3634:
          iVar16 = (int)cVar1 + uVar13 * 0x20 + 1;
          *(undefined4 *)(param_1 + 0x70) = 0;
          iVar12 = *(int *)(iVar16 * 8 + 0x200ee2cc);
          iVar14 = param_1 + 0x6c;
          *(int *)(param_1 + 0x6c) = iVar12;
          if (iVar12 == 0) {
            *(int *)(iVar16 * 8 + 0x200ee2cc) = iVar14;
            *(int *)(iVar16 * 8 + 0x200ee2d0) = iVar14;
          }
          else {
            *(int *)(iVar12 + 4) = iVar14;
            *(int *)(iVar16 * 8 + 0x200ee2cc) = iVar14;
          }
          if (*(int *)(param_1 + 0x90) == 0) {
            piVar5 = (int *)(param_1 + 0x90);
            iVar14 = *(int *)(param_1 + 0x60) * 0x100;
            piVar8 = *(int **)(iVar14 + 0x200ee2f8);
            in_r12 = *(int *)(param_1 + 0x60) << 8;
            if (piVar8 != piVar5) {
              *(int **)(param_1 + 0x94) = piVar8;
              if (*(int *)(iVar14 + 0x200ee2f4) == 0) goto LAB_0c9f36e6;
              *piVar8 = (int)piVar5;
              *(int **)(iVar14 + 0x200ee2f8) = piVar5;
            }
          }
        }
        FUN_0ca61c8c(param_1 + 0x98);
        if (uVar13 != 0) goto LAB_0c9f35fe;
      }
LAB_0c9f354c:
      iStack_2c = param_1 + 0x78;
      uVar17 = FUN_0ca6c100(iStack_2c);
      iVar12 = (int)((ulonglong)uVar17 >> 0x20);
      uVar11 = (uint)uVar17;
      iVar14 = iVar12 * 3 + (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar11 * 2,uVar11);
      uVar9 = iVar12 + iVar14 + (iVar14 * 0x20 | uVar11 * 3 >> 0x1b) +
                                (uint)CARRY4(uVar11 * 3,uVar11 * 0x60) +
                       (uint)CARRY4(uVar11 * 99,uVar11);
      lVar3 = (ulonglong)(uVar11 * 100) * 0x8d4fdf3b;
      uVar7 = (int)((ulonglong)lVar3 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar3) + 0x83126e97;
      lVar4 = (ulonglong)uVar9 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar7 < 0x83126e97,uVar7);
      lVar3 = (ulonglong)(uVar11 * 100) * 0x83126e97;
      uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
      uVar11 = uVar7 + (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar4);
      lVar3 = (ulonglong)uVar9 * 0x83126e97 + (ulonglong)CONCAT14(uVar11 < uVar7,uVar11);
      uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
      uVar7 = uVar11 >> 9;
      unaff_r5 = param_2;
      unaff_r6 = uVar13;
      if (uVar7 <= (uint)((int)param_2 >> 0x1f) &&
          (uint)(param_2 <= ((uint)lVar3 >> 9 | uVar11 * 0x800000)) <=
          uVar7 - ((int)param_2 >> 0x1f)) goto LAB_0c9f3688;
    }
    else {
      if (*(int *)(param_1 + 0x88) == 0) {
        iVar14 = *(int *)(param_1 + 0x68);
        if (iVar14 == -1) goto LAB_0c9f36da;
        *(int *)(param_1 + 0x68) = iVar14 + 1;
        if (iVar14 == 0) goto LAB_0c9f3634;
      }
LAB_0c9f35fe:
      uStack_38 = (param_2 * 1000 + 99) / 100;
      uStack_34 = 0;
      FUN_0ca6c144(0,param_1 + 0x78,0xc9f2ce5,param_1);
    }
  }
  FUN_0c9f3ffc(uVar13,unaff_r8);
  if (*(char *)(uVar13 * 0x100 + 0x200ee391) == '\0') {
    return uVar13;
  }
  uVar11 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar11 = getCurrentExceptionNumber();
    uVar11 = uVar11 & 0x1f;
  }
  if (uVar11 != 0) {
    uVar6 = FUN_0ca6c144(0,uVar13 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar13,0,unaff_r7,in_lr);
    return uVar6;
  }
  if (uVar13 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar14 = uVar13 * 0x100 + 0x200ee2c8;
    pcVar10 = *(code **)(*(int *)(uVar13 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = uVar13 << 8;
    if (pcVar10 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(uVar13,0);
      if (uStack_34 == 0) {
        FUN_0c9f37a0(iVar14,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0);
        uVar6 = 0;
        goto LAB_0c9f3cc8;
      }
LAB_0c9f3d30:
      uVar6 = (uint)*(char *)(uVar13 * 0x100 + 0x200ee2c8);
      FUN_0c9f395c(uVar13,uVar6,1);
    }
    else {
      uVar6 = (*pcVar10)(uVar13);
      if (uVar6 == 0xffffffff) {
        FUN_0c9f37a0(iVar14,*(undefined1 *)(uVar13 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
        goto LAB_0c9f3cc8;
      }
      uStack_34 = FUN_0c9f395c(uVar13,uVar6,0);
      if (uStack_34 != 0) goto LAB_0c9f3d30;
    }
    iStack_2c = uVar13 * 0x100;
    uVar15 = iStack_2c + 0x200ee2c8;
    FUN_0c9f37a0(iVar14,*(undefined1 *)(iStack_2c + 0x200ee2c8),uVar6);
    if ((int)uVar6 <= (int)(uint)*(byte *)(iStack_2c + 0x200ee2c8)) {
LAB_0c9f3cc8:
      piVar5 = *(int **)(iStack_2c + 0x200ee2cc);
joined_r0x0c9f3cce:
      if (piVar5 != (int *)0x0) {
        do {
          if ((code *)piVar5[5] == (code *)0x0) {
            if ((code *)piVar5[4] != (code *)0x0) goto code_r0x0c9f3cf8;
          }
          else {
            (*(code *)piVar5[5])(piVar5,uVar13,uVar6,0,0,0);
          }
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) break;
        } while( true );
      }
      pcVar10 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(uVar13,uVar6);
      }
      if (uVar6 == 0xffffffff) goto LAB_0c9f3d1e;
      goto LAB_0c9f3cae;
    }
    iVar14 = *(int *)(iStack_2c + 0x200ee2d0);
    unaff_r4 = uVar13;
    if (iVar14 != 0) {
LAB_0c9f3c80:
      do {
        if (*(code **)(iVar14 + 0x14) == (code *)0x0) {
          if (*(code **)(iVar14 + 0x10) != (code *)0x0) {
            (**(code **)(iVar14 + 0x10))(iVar14,uVar13,uVar6);
            iVar14 = *(int *)(iVar14 + 4);
            if (iVar14 == 0) break;
            goto LAB_0c9f3c80;
          }
        }
        else {
          (**(code **)(iVar14 + 0x14))(iVar14,uVar13,uVar6,0,0,0);
        }
        iVar14 = *(int *)(iVar14 + 4);
      } while (iVar14 != 0);
      pcVar10 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      goto joined_r0x0c9f3d78;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
  }
  pcVar10 = *(code **)(*(int *)(uVar15 + 0xe8) + 8);
  uVar13 = unaff_r4;
joined_r0x0c9f3d78:
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(uVar13,uVar6);
  }
LAB_0c9f3cae:
  *(char *)(unaff_r11 + iStack_2c) = (char)uVar6;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar13,uStack_38);
  return uStack_34;
code_r0x0c9f3cf8:
  (*(code *)piVar5[4])(piVar5,uVar13,uVar6);
  piVar5 = (int *)*piVar5;
  goto joined_r0x0c9f3cce;
}


