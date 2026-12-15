// FUN_0c9f2e24 @ 0xc9f2e24  (thumb)

uint FUN_0c9f2e24(uint param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  code *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint unaff_r4;
  int *piVar11;
  int unaff_r5;
  int iVar12;
  int unaff_r6;
  int iVar13;
  undefined4 unaff_r7;
  uint unaff_r8;
  int iVar14;
  int unaff_r11;
  int iVar15;
  int iVar16;
  undefined4 in_lr;
  undefined8 uVar17;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_2c;
  
  uVar5 = unaff_r4;
  iVar3 = unaff_r5;
  iVar13 = unaff_r6;
  iVar16 = unaff_r11;
  if (param_2 < 4) {
    if (1 < param_1) {
      FUN_0ca3dfe4(0x2ccf76d4,0x98,0);
      uVar5 = unaff_r4;
      iVar13 = unaff_r6;
LAB_0c9f2f0e:
      uVar17 = FUN_0ca3dfe4(0x2ccf76d4,0x16a,0);
LAB_0c9f2f1a:
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      *(undefined4 *)((int)uVar17 + 0x200ee2f4) = uVar6;
      *(undefined4 *)((int)uVar17 + 0x200ee2f8) = uVar6;
      goto LAB_0c9f2ea8;
    }
    iVar12 = param_2 * 0xb8 + param_1 * 0x2e0;
    iVar15 = 0x2012d8a0;
    unaff_r8 = *(uint *)(iVar12 + 0x2012d900);
    cVar1 = *(char *)(iVar12 + 0x2012d904);
    iStack_2c = FUN_0c9f3fd4(unaff_r8);
    iVar9 = *(int *)(iVar12 + 0x2012d908);
    unaff_r5 = iVar12;
    unaff_r11 = iVar15;
    if (iVar9 == -1) goto LAB_0c9f2f0e;
    *(int *)(iVar12 + 0x2012d908) = iVar9 + 1;
    if (iVar9 == 0) {
      iVar9 = 0x200ee2c8;
      iVar14 = (int)cVar1 + unaff_r8 * 0x20 + 1;
      iVar15 = *(int *)(iVar14 * 8 + 0x200ee2cc);
      *(undefined4 *)(iVar12 + 0x2012d910) = 0;
      iVar10 = iVar12 + 0x2012d90c;
      *(int *)(iVar12 + 0x2012d90c) = iVar15;
      if (iVar15 == 0) {
        *(int *)(iVar14 * 8 + 0x200ee2cc) = iVar10;
        *(int *)(iVar14 * 8 + 0x200ee2d0) = iVar10;
      }
      else {
        *(int *)(iVar15 + 4) = iVar10;
        *(int *)(iVar14 * 8 + 0x200ee2cc) = iVar10;
      }
      iVar15 = param_2 * 0xb8 + param_1 * 0x2e0;
      unaff_r4 = iVar15 + 0x2012d8a0;
      param_4 = *(int *)(iVar15 + 0x2012d930);
      unaff_r6 = iVar12 + 0x2012d8a0;
      if (param_4 == 0) goto LAB_0c9f2ed2;
      goto LAB_0c9f2ea8;
    }
  }
  else {
    iVar9 = 0;
    FUN_0ca3dfe4(0x2ccf76d4,0x97);
LAB_0c9f2ed2:
    iVar9 = iVar9 + *(int *)(unaff_r4 + 0x60) * 0x100;
    piVar11 = *(int **)(iVar9 + 0x30);
    piVar4 = (int *)(unaff_r5 + 0x90 + unaff_r11);
    uVar17 = CONCAT44(piVar4,*(int *)(unaff_r4 + 0x60) << 8);
    if (piVar11 != piVar4) {
      *(int *)(unaff_r6 + 0x90) = param_4;
      *(int **)(unaff_r6 + 0x94) = piVar11;
      if (*(int *)(iVar9 + 0x2c) == 0) goto LAB_0c9f2f1a;
      *piVar11 = (int)piVar4;
      *(int **)(iVar9 + 0x30) = piVar4;
    }
LAB_0c9f2ea8:
    FUN_0ca61c8c(unaff_r5 + 0x98 + unaff_r11);
  }
  FUN_0c9f3ffc(unaff_r8,iStack_2c);
  if (*(char *)(unaff_r8 * 0x100 + 0x200ee391) == '\0') {
    return unaff_r8;
  }
  uVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar8 = getCurrentExceptionNumber();
    uVar8 = uVar8 & 0x1f;
  }
  if (uVar8 != 0) {
    uVar5 = FUN_0ca6c144(0,unaff_r8 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,unaff_r8,0,unaff_r7,in_lr);
    return uVar5;
  }
  if (unaff_r8 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    iVar16 = 0x200ee2c8;
    iVar9 = unaff_r8 * 0x100 + 0x200ee2c8;
    pcVar7 = *(code **)(*(int *)(unaff_r8 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = unaff_r8 << 8;
    if (pcVar7 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(unaff_r8,0);
      if (uStack_34 != 0) {
LAB_0c9f3d30:
        iVar3 = (int)*(char *)(unaff_r8 * 0x100 + 0x200ee2c8);
        FUN_0c9f395c(unaff_r8,iVar3,1);
        goto LAB_0c9f3c3e;
      }
      FUN_0c9f37a0(iVar9,*(undefined1 *)(unaff_r8 * 0x100 + 0x200ee2c8),0);
      iVar3 = 0;
    }
    else {
      iVar3 = (*pcVar7)(unaff_r8);
      if (iVar3 == -1) {
        FUN_0c9f37a0(iVar9,*(undefined1 *)(unaff_r8 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
      }
      else {
        uStack_34 = FUN_0c9f395c(unaff_r8,iVar3,0);
        if (uStack_34 != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
        iStack_2c = unaff_r8 * 0x100;
        iVar13 = iStack_2c + 0x200ee2c8;
        FUN_0c9f37a0(iVar9,*(undefined1 *)(iStack_2c + 0x200ee2c8),iVar3);
        if ((int)(uint)*(byte *)(iStack_2c + 0x200ee2c8) < iVar3) {
          iVar9 = *(int *)(iStack_2c + 0x200ee2d0);
          uVar5 = unaff_r8;
          if (iVar9 == 0) goto LAB_0c9f3d70;
          do {
            while (*(code **)(iVar9 + 0x14) != (code *)0x0) {
              (**(code **)(iVar9 + 0x14))(iVar9,unaff_r8,iVar3,0,0,0);
LAB_0c9f3c7c:
              iVar9 = *(int *)(iVar9 + 4);
              if (iVar9 == 0) goto LAB_0c9f3c9a;
            }
            if (*(code **)(iVar9 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
            (**(code **)(iVar9 + 0x10))(iVar9,unaff_r8,iVar3);
            iVar9 = *(int *)(iVar9 + 4);
          } while (iVar9 != 0);
LAB_0c9f3c9a:
          pcVar7 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
          goto joined_r0x0c9f3d78;
        }
      }
    }
    for (piVar4 = *(int **)(iStack_2c + 0x200ee2cc); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4)
    {
      while ((code *)piVar4[5] == (code *)0x0) {
        if ((code *)piVar4[4] == (code *)0x0) goto LAB_0c9f3ce8;
        (*(code *)piVar4[4])(piVar4,unaff_r8,iVar3);
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c9f3d08;
      }
      (*(code *)piVar4[5])(piVar4,unaff_r8,iVar3,0,0,0);
LAB_0c9f3ce8:
    }
LAB_0c9f3d08:
    pcVar7 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(unaff_r8,iVar3);
    }
    if (iVar3 == -1) goto LAB_0c9f3d1e;
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
    pcVar7 = *(code **)(*(int *)(iVar13 + 0xe8) + 8);
    unaff_r8 = uVar5;
joined_r0x0c9f3d78:
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(unaff_r8,iVar3);
    }
  }
  *(char *)(iVar16 + iStack_2c) = (char)iVar3;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(unaff_r8,uStack_38);
  return uStack_34;
}


