// FUN_0c9f4aec @ 0xc9f4aec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9f3268) */

uint FUN_0c9f4aec(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  uint unaff_r4;
  uint uVar15;
  uint unaff_r5;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint unaff_r6;
  undefined4 unaff_r7;
  int iVar19;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint uVar20;
  undefined4 in_lr;
  undefined8 uVar21;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  if (param_2 == 0) {
    uVar11 = 1000;
  }
  else {
    param_4 = 1000;
    uVar11 = param_2 * 1000;
  }
  uVar14 = unaff_r4;
  uVar5 = unaff_r5;
  uVar18 = unaff_r6;
  if (param_1 < 2) {
    unaff_r10 = param_1 * 0x2e0;
    unaff_r9 = 0x2012d8a0;
    iStack_2c = 0;
    uVar15 = unaff_r10 + 0x2012d8a0;
    uVar16 = *(uint *)(unaff_r10 + 0x2012d900);
    cVar1 = *(char *)(unaff_r10 + 0x2012d904);
    uStack_30 = FUN_0c9f3fd4(uVar16);
    if (uVar16 == 0) {
      if (*(int *)(unaff_r10 + 0x2012d924) == 0) {
        iVar17 = *(int *)(unaff_r10 + 0x2012d908);
        if (iVar17 == -1) goto LAB_0c9f32b4;
        *(int *)(unaff_r10 + 0x2012d908) = iVar17 + 1;
        if (iVar17 == 0) goto LAB_0c9f3204;
      }
      goto LAB_0c9f313e;
    }
    if (*(int *)(unaff_r10 + 0x2012d928) == 0) {
      iVar17 = *(int *)(unaff_r10 + 0x2012d908);
      if (iVar17 == -1) {
LAB_0c9f32b4:
        uVar21 = FUN_0ca3dfe4(0x2ccf76d4,0x1ce,0);
        goto LAB_0c9f32c0;
      }
      *(int *)(unaff_r10 + 0x2012d908) = iVar17 + 1;
      if (iVar17 == 0) {
LAB_0c9f3204:
        param_4 = 0x200ee2c8;
        iVar19 = (int)cVar1 + uVar16 * 0x20 + 1;
        iVar17 = *(int *)(iVar19 * 8 + 0x200ee2cc);
        *(undefined4 *)(unaff_r10 + 0x2012d910) = 0;
        iVar9 = unaff_r10 + 0x2012d90c;
        *(int *)(unaff_r10 + 0x2012d90c) = iVar17;
        if (iVar17 == 0) {
          *(int *)(iVar19 * 8 + 0x200ee2cc) = iVar9;
          *(int *)(iVar19 * 8 + 0x200ee2d0) = iVar9;
        }
        else {
          *(int *)(iVar17 + 4) = iVar9;
          *(int *)(iVar19 * 8 + 0x200ee2cc) = iVar9;
        }
        iVar17 = param_1 * 0x2e0;
        param_1 = iVar17 + 0x2012d8a0;
        iVar17 = *(int *)(iVar17 + 0x2012d930);
        unaff_r4 = uVar11;
        unaff_r5 = uVar15;
        unaff_r6 = uVar16;
        if (iVar17 == 0) goto LAB_0c9f327c;
        goto LAB_0c9f3246;
      }
    }
LAB_0c9f30f8:
    uStack_38 = (uVar11 * 1000 + 99) / 100;
    uStack_34 = 0;
    FUN_0ca6c144(0,unaff_r10 + 0x78 + unaff_r9,0xc9f2ce5,uVar15);
  }
  else {
    iVar17 = 0;
    FUN_0ca3dfe4(0x2ccf76d4,0xd3);
LAB_0c9f327c:
    param_4 = param_4 + *(int *)(param_1 + 0x60) * 0x100;
    piVar13 = *(int **)(param_4 + 0x30);
    piVar6 = (int *)(unaff_r10 + 0x90 + unaff_r9);
    uVar21 = CONCAT44(piVar6,*(int *)(param_1 + 0x60) << 8);
    uVar11 = unaff_r4;
    uVar15 = unaff_r5;
    uVar16 = unaff_r6;
    if (piVar13 != piVar6) {
      *(int *)(unaff_r5 + 0x90) = iVar17;
      *(int **)(unaff_r5 + 0x94) = piVar13;
      if (*(int *)(param_4 + 0x2c) == 0) {
LAB_0c9f32c0:
        uVar8 = (undefined4)((ulonglong)uVar21 >> 0x20);
        *(undefined4 *)((int)uVar21 + 0x200ee2f4) = uVar8;
        *(undefined4 *)((int)uVar21 + 0x200ee2f8) = uVar8;
      }
      else {
        *piVar13 = (int)piVar6;
        *(int **)(param_4 + 0x30) = piVar6;
      }
    }
LAB_0c9f3246:
    FUN_0ca61c8c(unaff_r10 + 0x98 + unaff_r9);
    if (uVar16 != 0) goto LAB_0c9f30f8;
LAB_0c9f313e:
    iVar19 = unaff_r9 + unaff_r10 + 0x78;
    uVar21 = FUN_0ca6c100(iVar19);
    iVar9 = (int)((ulonglong)uVar21 >> 0x20);
    uVar12 = (uint)uVar21;
    iVar17 = iVar9 * 3 + (uint)CARRY4(uVar12,uVar12) + (uint)CARRY4(uVar12 * 2,uVar12);
    uVar20 = iVar9 + iVar17 + (iVar17 * 0x20 | uVar12 * 3 >> 0x1b) +
                              (uint)CARRY4(uVar12 * 3,uVar12 * 0x60) +
                     (uint)CARRY4(uVar12 * 99,uVar12);
    lVar3 = (ulonglong)(uVar12 * 100) * 0x8d4fdf3b;
    uVar7 = (int)((ulonglong)lVar3 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar3) + 0x83126e97;
    lVar4 = (ulonglong)uVar20 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar7 < 0x83126e97,uVar7);
    lVar3 = (ulonglong)(uVar12 * 100) * 0x83126e97;
    uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar12 = uVar7 + (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar4);
    lVar3 = (ulonglong)uVar20 * 0x83126e97 + (ulonglong)CONCAT14(uVar12 < uVar7,uVar12);
    uVar12 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar7 = uVar12 >> 9;
    if (uVar7 <= (uint)((int)uVar11 >> 0x1f) &&
        (uint)(uVar11 <= ((uint)lVar3 >> 9 | uVar12 * 0x800000)) <= uVar7 - ((int)uVar11 >> 0x1f)) {
      uVar11 = uVar11 * 1000 + 99;
      uStack_38 = 0xc9f2ce5;
      FUN_0ca6bff0(iVar19,uVar11 * 0x51eb851f,uVar11 / 100,0);
      uStack_34 = uVar15;
    }
  }
  FUN_0c9f3ffc(uVar16,uStack_30);
  if (*(char *)(uVar16 * 0x100 + 0x200ee391) == '\0') {
    return uVar16;
  }
  uVar11 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar11 = getCurrentExceptionNumber();
    uVar11 = uVar11 & 0x1f;
  }
  if (uVar11 != 0) {
    uVar11 = FUN_0ca6c144(0,uVar16 * 0x100 + 0x200ee398,0xc9f3ef9,uVar16,0,unaff_r7,in_lr);
    return uVar11;
  }
  if (uVar16 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar17 = uVar16 * 0x100 + 0x200ee2c8;
    pcVar10 = *(code **)(*(int *)(uVar16 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = uVar16 << 8;
    if (pcVar10 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(uVar16,0);
      if (uStack_34 == 0) {
        FUN_0c9f37a0(iVar17,*(undefined1 *)(uVar16 * 0x100 + 0x200ee2c8),0);
        uVar5 = 0;
        goto LAB_0c9f3cc8;
      }
LAB_0c9f3d30:
      uVar5 = (uint)*(char *)(uVar16 * 0x100 + 0x200ee2c8);
      FUN_0c9f395c(uVar16,uVar5,1);
    }
    else {
      uVar5 = (*pcVar10)(uVar16);
      if (uVar5 == 0xffffffff) {
        FUN_0c9f37a0(iVar17,*(undefined1 *)(uVar16 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
        goto LAB_0c9f3cc8;
      }
      uStack_34 = FUN_0c9f395c(uVar16,uVar5,0);
      if (uStack_34 != 0) goto LAB_0c9f3d30;
    }
    iStack_2c = uVar16 * 0x100;
    uVar18 = iStack_2c + 0x200ee2c8;
    FUN_0c9f37a0(iVar17,*(undefined1 *)(iStack_2c + 0x200ee2c8),uVar5);
    if ((int)uVar5 <= (int)(uint)*(byte *)(iStack_2c + 0x200ee2c8)) {
LAB_0c9f3cc8:
      piVar6 = *(int **)(iStack_2c + 0x200ee2cc);
joined_r0x0c9f3cce:
      if (piVar6 != (int *)0x0) {
        do {
          if ((code *)piVar6[5] == (code *)0x0) {
            if ((code *)piVar6[4] != (code *)0x0) goto code_r0x0c9f3cf8;
          }
          else {
            (*(code *)piVar6[5])(piVar6,uVar16,uVar5,0,0,0);
          }
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) break;
        } while( true );
      }
      pcVar10 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(uVar16,uVar5);
      }
      if (uVar5 == 0xffffffff) goto LAB_0c9f3d1e;
      goto LAB_0c9f3cae;
    }
    iVar17 = *(int *)(iStack_2c + 0x200ee2d0);
    uVar14 = uVar16;
    if (iVar17 != 0) {
LAB_0c9f3c80:
      do {
        if (*(code **)(iVar17 + 0x14) == (code *)0x0) {
          if (*(code **)(iVar17 + 0x10) != (code *)0x0) {
            (**(code **)(iVar17 + 0x10))(iVar17,uVar16,uVar5);
            iVar17 = *(int *)(iVar17 + 4);
            if (iVar17 == 0) break;
            goto LAB_0c9f3c80;
          }
        }
        else {
          (**(code **)(iVar17 + 0x14))(iVar17,uVar16,uVar5,0,0,0);
        }
        iVar17 = *(int *)(iVar17 + 4);
      } while (iVar17 != 0);
      pcVar10 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      goto joined_r0x0c9f3d78;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
  }
  pcVar10 = *(code **)(*(int *)(uVar18 + 0xe8) + 8);
  uVar16 = uVar14;
joined_r0x0c9f3d78:
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(uVar16,uVar5);
  }
LAB_0c9f3cae:
  *(char *)(unaff_r11 + iStack_2c) = (char)uVar5;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar16,uStack_38);
  return uStack_34;
code_r0x0c9f3cf8:
  (*(code *)piVar6[4])(piVar6,uVar16,uVar5);
  piVar6 = (int *)*piVar6;
  goto joined_r0x0c9f3cce;
}


