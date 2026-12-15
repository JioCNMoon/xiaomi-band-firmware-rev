// FUN_0c9f30ac @ 0xc9f30ac  (thumb)

uint FUN_0c9f30ac(uint param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  longlong lVar3;
  longlong lVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  int *piVar12;
  uint unaff_r4;
  uint uVar13;
  uint unaff_r5;
  uint uVar14;
  uint unaff_r6;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined4 unaff_r7;
  int iVar18;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined4 in_lr;
  uint uVar19;
  undefined8 uVar20;
  uint uStack_38;
  uint uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  
  uVar13 = unaff_r4;
  uVar6 = unaff_r5;
  uVar17 = unaff_r6;
  if (param_2 < 4) {
    if (1 < param_1) goto LAB_0c9f3272;
    unaff_r10 = param_2 * 0xb8 + param_1 * 0x2e0;
    unaff_r9 = 0x2012d8a0;
    uVar14 = unaff_r10 + 0x2012d8a0;
    uVar15 = *(uint *)(unaff_r10 + 0x2012d900);
    cVar1 = *(char *)(unaff_r10 + 0x2012d904);
    uStack_30 = FUN_0c9f3fd4(uVar15);
    iStack_2c = param_2;
    if (uVar15 == 0) {
      if (*(int *)(unaff_r10 + 0x2012d924) == 0) {
        iVar16 = *(int *)(unaff_r10 + 0x2012d908);
        if (iVar16 == -1) goto LAB_0c9f32b4;
        *(int *)(unaff_r10 + 0x2012d908) = iVar16 + 1;
        if (iVar16 == 0) goto LAB_0c9f3204;
      }
      goto LAB_0c9f313e;
    }
    if (*(int *)(unaff_r10 + 0x2012d928) == 0) {
      iVar16 = *(int *)(unaff_r10 + 0x2012d908);
      if (iVar16 == -1) {
LAB_0c9f32b4:
        uVar20 = FUN_0ca3dfe4(0x2ccf76d4,0x1ce,0);
        goto LAB_0c9f32c0;
      }
      *(int *)(unaff_r10 + 0x2012d908) = iVar16 + 1;
      if (iVar16 != 0) goto LAB_0c9f30f8;
LAB_0c9f3204:
      param_4 = 0x200ee2c8;
      iVar18 = (int)cVar1 + uVar15 * 0x20 + 1;
      iVar16 = *(int *)(iVar18 * 8 + 0x200ee2cc);
      *(undefined4 *)(unaff_r10 + 0x2012d910) = 0;
      iVar9 = unaff_r10 + 0x2012d90c;
      *(int *)(unaff_r10 + 0x2012d90c) = iVar16;
      if (iVar16 == 0) {
        *(int *)(iVar18 * 8 + 0x200ee2cc) = iVar9;
        *(int *)(iVar18 * 8 + 0x200ee2d0) = iVar9;
      }
      else {
        *(int *)(iVar16 + 4) = iVar9;
        *(int *)(iVar18 * 8 + 0x200ee2cc) = iVar9;
      }
      iVar16 = param_2 * 0xb8 + param_1 * 0x2e0;
      param_1 = iVar16 + 0x2012d8a0;
      iVar16 = *(int *)(iVar16 + 0x2012d930);
      unaff_r4 = param_3;
      unaff_r5 = uVar14;
      unaff_r6 = uVar15;
      if (iVar16 == 0) goto LAB_0c9f327c;
      goto LAB_0c9f3246;
    }
LAB_0c9f30f8:
    uStack_38 = (param_3 * 1000 + 99) / 100;
    uStack_34 = 0;
    FUN_0ca6c144(0,unaff_r10 + 0x78 + unaff_r9,0xc9f2ce5,uVar14);
  }
  else {
    uVar15 = unaff_r11;
    FUN_0ca3dfe4(0x2ccf76d4,0xd2,0);
    param_1 = unaff_r11;
    unaff_r11 = uVar15;
LAB_0c9f3272:
    iVar16 = 0;
    FUN_0ca3dfe4(0x2ccf76d4,0xd3);
LAB_0c9f327c:
    param_4 = param_4 + *(int *)(param_1 + 0x60) * 0x100;
    piVar12 = *(int **)(param_4 + 0x30);
    piVar5 = (int *)(unaff_r10 + 0x90 + unaff_r9);
    uVar20 = CONCAT44(piVar5,*(int *)(param_1 + 0x60) << 8);
    param_3 = unaff_r4;
    uVar14 = unaff_r5;
    uVar15 = unaff_r6;
    if (piVar12 != piVar5) {
      *(int *)(unaff_r5 + 0x90) = iVar16;
      *(int **)(unaff_r5 + 0x94) = piVar12;
      if (*(int *)(param_4 + 0x2c) == 0) {
LAB_0c9f32c0:
        uVar8 = (undefined4)((ulonglong)uVar20 >> 0x20);
        *(undefined4 *)((int)uVar20 + 0x200ee2f4) = uVar8;
        *(undefined4 *)((int)uVar20 + 0x200ee2f8) = uVar8;
      }
      else {
        *piVar12 = (int)piVar5;
        *(int **)(param_4 + 0x30) = piVar5;
      }
    }
LAB_0c9f3246:
    FUN_0ca61c8c(unaff_r10 + 0x98 + unaff_r9);
    if (uVar15 != 0) goto LAB_0c9f30f8;
LAB_0c9f313e:
    iVar18 = unaff_r9 + unaff_r10 + 0x78;
    uVar20 = FUN_0ca6c100(iVar18);
    iVar9 = (int)((ulonglong)uVar20 >> 0x20);
    uVar11 = (uint)uVar20;
    iVar16 = iVar9 * 3 + (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar11 * 2,uVar11);
    uVar19 = iVar9 + iVar16 + (iVar16 * 0x20 | uVar11 * 3 >> 0x1b) +
                              (uint)CARRY4(uVar11 * 3,uVar11 * 0x60) +
                     (uint)CARRY4(uVar11 * 99,uVar11);
    lVar3 = (ulonglong)(uVar11 * 100) * 0x8d4fdf3b;
    uVar7 = (int)((ulonglong)lVar3 >> 0x20) + (uint)(0x72b020c4 < (uint)lVar3) + 0x83126e97;
    lVar4 = (ulonglong)uVar19 * 0x8d4fdf3b + (ulonglong)CONCAT14(uVar7 < 0x83126e97,uVar7);
    lVar3 = (ulonglong)(uVar11 * 100) * 0x83126e97;
    uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar11 = uVar7 + (int)((ulonglong)lVar3 >> 0x20) + (uint)CARRY4((uint)lVar3,(uint)lVar4);
    lVar3 = (ulonglong)uVar19 * 0x83126e97 + (ulonglong)CONCAT14(uVar11 < uVar7,uVar11);
    uVar11 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar7 = uVar11 >> 9;
    if (uVar7 <= (uint)((int)param_3 >> 0x1f) &&
        (uint)(param_3 <= ((uint)lVar3 >> 9 | uVar11 * 0x800000)) <= uVar7 - ((int)param_3 >> 0x1f))
    {
      uVar11 = param_3 * 1000 + 99;
      uStack_38 = 0xc9f2ce5;
      FUN_0ca6bff0(iVar18,uVar11 * 0x51eb851f,uVar11 / 100,0);
      uStack_34 = uVar14;
    }
  }
  FUN_0c9f3ffc(uVar15,uStack_30);
  if (*(char *)(uVar15 * 0x100 + 0x200ee391) == '\0') {
    return uVar15;
  }
  uVar14 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar14 = getCurrentExceptionNumber();
    uVar14 = uVar14 & 0x1f;
  }
  if (uVar14 != 0) {
    uVar6 = FUN_0ca6c144(0,uVar15 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,uVar15,0,unaff_r7,in_lr);
    return uVar6;
  }
  if (uVar15 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar16 = uVar15 * 0x100 + 0x200ee2c8;
    pcVar10 = *(code **)(*(int *)(uVar15 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = uVar15 << 8;
    if (pcVar10 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(uVar15,0);
      if (uStack_34 == 0) {
        FUN_0c9f37a0(iVar16,*(undefined1 *)(uVar15 * 0x100 + 0x200ee2c8),0);
        uVar6 = 0;
        goto LAB_0c9f3cc8;
      }
LAB_0c9f3d30:
      uVar6 = (uint)*(char *)(uVar15 * 0x100 + 0x200ee2c8);
      FUN_0c9f395c(uVar15,uVar6,1);
    }
    else {
      uVar6 = (*pcVar10)(uVar15);
      if (uVar6 == 0xffffffff) {
        FUN_0c9f37a0(iVar16,*(undefined1 *)(uVar15 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
        goto LAB_0c9f3cc8;
      }
      uStack_34 = FUN_0c9f395c(uVar15,uVar6,0);
      if (uStack_34 != 0) goto LAB_0c9f3d30;
    }
    iStack_2c = uVar15 * 0x100;
    uVar17 = iStack_2c + 0x200ee2c8;
    FUN_0c9f37a0(iVar16,*(undefined1 *)(iStack_2c + 0x200ee2c8),uVar6);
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
            (*(code *)piVar5[5])(piVar5,uVar15,uVar6,0,0,0);
          }
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) break;
        } while( true );
      }
      pcVar10 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      if (pcVar10 != (code *)0x0) {
        (*pcVar10)(uVar15,uVar6);
      }
      if (uVar6 == 0xffffffff) goto LAB_0c9f3d1e;
      goto LAB_0c9f3cae;
    }
    iVar16 = *(int *)(iStack_2c + 0x200ee2d0);
    uVar13 = uVar15;
    if (iVar16 != 0) {
LAB_0c9f3c80:
      do {
        if (*(code **)(iVar16 + 0x14) == (code *)0x0) {
          if (*(code **)(iVar16 + 0x10) != (code *)0x0) {
            (**(code **)(iVar16 + 0x10))(iVar16,uVar15,uVar6);
            iVar16 = *(int *)(iVar16 + 4);
            if (iVar16 == 0) break;
            goto LAB_0c9f3c80;
          }
        }
        else {
          (**(code **)(iVar16 + 0x14))(iVar16,uVar15,uVar6,0,0,0);
        }
        iVar16 = *(int *)(iVar16 + 4);
      } while (iVar16 != 0);
      pcVar10 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
      goto joined_r0x0c9f3d78;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
  }
  pcVar10 = *(code **)(*(int *)(uVar17 + 0xe8) + 8);
  uVar15 = uVar13;
joined_r0x0c9f3d78:
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(uVar15,uVar6);
  }
LAB_0c9f3cae:
  *(char *)(unaff_r11 + iStack_2c) = (char)uVar6;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(uVar15,uStack_38);
  return uStack_34;
code_r0x0c9f3cf8:
  (*(code *)piVar5[4])(piVar5,uVar15,uVar6);
  piVar5 = (int *)*piVar5;
  goto joined_r0x0c9f3cce;
}


