// FUN_0c9f3454 @ 0xc9f3454  (thumb)

uint FUN_0c9f3454(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  uint unaff_r4;
  int unaff_r5;
  int *piVar9;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int unaff_r11;
  undefined4 in_lr;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_2c;
  undefined8 uVar10;
  
  uVar10 = CONCAT44(unaff_r7,unaff_r6);
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf76d4,0x160,0);
LAB_0c9f34fc:
    piVar4 = (int *)0x0;
    FUN_0ca3dfe4(0x2ccf76d4,0x16a);
LAB_0c9f3508:
    *(int **)(param_4 + 0x200ee2f4) = piVar4;
    *(int **)(param_4 + 0x200ee2f8) = piVar4;
LAB_0c9f34a0:
    FUN_0ca61c8c(param_1 + 0x98);
  }
  else {
    unaff_r6 = *(uint *)(param_1 + 0x60);
    cVar1 = *(char *)(param_1 + 100);
    unaff_r8 = FUN_0c9f3fd4(unaff_r6);
    param_4 = *(int *)(param_1 + 0x68);
    if (param_4 == -1) goto LAB_0c9f34fc;
    *(int *)(param_1 + 0x68) = param_4 + 1;
    if (param_4 == 0) {
      iVar5 = (int)cVar1 + unaff_r6 * 0x20 + 1;
      *(undefined4 *)(param_1 + 0x70) = 0;
      iVar8 = *(int *)(iVar5 * 8 + 0x200ee2cc);
      iVar3 = param_1 + 0x6c;
      *(int *)(param_1 + 0x6c) = iVar8;
      if (iVar8 == 0) {
        *(int *)(iVar5 * 8 + 0x200ee2cc) = iVar3;
        *(int *)(iVar5 * 8 + 0x200ee2d0) = iVar3;
        if (*(int *)(param_1 + 0x90) != 0) goto LAB_0c9f34a0;
LAB_0c9f34d0:
        piVar4 = (int *)(param_1 + 0x90);
        iVar3 = *(int *)(param_1 + 0x60) * 0x100;
        piVar9 = *(int **)(iVar3 + 0x200ee2f8);
        param_4 = *(int *)(param_1 + 0x60) << 8;
        if (piVar9 == piVar4) goto LAB_0c9f34a0;
        *(int **)(param_1 + 0x94) = piVar9;
        if (*(int *)(iVar3 + 0x200ee2f4) != 0) {
          *piVar9 = (int)piVar4;
          *(int **)(iVar3 + 0x200ee2f8) = piVar4;
          goto LAB_0c9f34a0;
        }
        goto LAB_0c9f3508;
      }
      *(int *)(iVar8 + 4) = iVar3;
      *(int *)(iVar5 * 8 + 0x200ee2cc) = iVar3;
      if (*(int *)(param_1 + 0x90) == 0) goto LAB_0c9f34d0;
      goto LAB_0c9f34a0;
    }
  }
  FUN_0c9f3ffc(unaff_r6,unaff_r8);
  iVar3 = (int)uVar10;
  if (*(char *)(unaff_r6 * 0x100 + 0x200ee391) == '\0') {
    return unaff_r6;
  }
  uVar7 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar7 = getCurrentExceptionNumber();
    uVar7 = uVar7 & 0x1f;
  }
  if (uVar7 != 0) {
    uVar7 = FUN_0ca6c144(0,unaff_r6 * 0x100 + 0x200ee398,&UNK_0c9f3ef9,unaff_r6,0,
                         (int)((ulonglong)uVar10 >> 0x20),in_lr);
    return uVar7;
  }
  if (unaff_r6 < 2) {
    uStack_38 = FUN_0c9f3fd4();
    unaff_r11 = 0x200ee2c8;
    iVar5 = unaff_r6 * 0x100 + 0x200ee2c8;
    pcVar6 = *(code **)(*(int *)(unaff_r6 * 0x100 + 0x200ee3b0) + 0xc);
    iStack_2c = unaff_r6 << 8;
    if (pcVar6 == (code *)0x0) {
      uStack_34 = FUN_0c9f395c(unaff_r6,0);
      if (uStack_34 != 0) {
LAB_0c9f3d30:
        unaff_r5 = (int)*(char *)(unaff_r6 * 0x100 + 0x200ee2c8);
        FUN_0c9f395c(unaff_r6,unaff_r5,1);
        goto LAB_0c9f3c3e;
      }
      FUN_0c9f37a0(iVar5,*(undefined1 *)(unaff_r6 * 0x100 + 0x200ee2c8),0);
      unaff_r5 = 0;
    }
    else {
      unaff_r5 = (*pcVar6)(unaff_r6);
      if (unaff_r5 == -1) {
        FUN_0c9f37a0(iVar5,*(undefined1 *)(unaff_r6 * 0x100 + 0x200ee2c8),0xffffffff);
        uStack_34 = 0;
      }
      else {
        uStack_34 = FUN_0c9f395c(unaff_r6,unaff_r5,0);
        if (uStack_34 != 0) goto LAB_0c9f3d30;
LAB_0c9f3c3e:
        iStack_2c = unaff_r6 * 0x100;
        iVar3 = iStack_2c + 0x200ee2c8;
        FUN_0c9f37a0(iVar5,*(undefined1 *)(iStack_2c + 0x200ee2c8),unaff_r5);
        if ((int)(uint)*(byte *)(iStack_2c + 0x200ee2c8) < unaff_r5) {
          iVar5 = *(int *)(iStack_2c + 0x200ee2d0);
          unaff_r4 = unaff_r6;
          if (iVar5 == 0) goto LAB_0c9f3d70;
          do {
            while (*(code **)(iVar5 + 0x14) != (code *)0x0) {
              (**(code **)(iVar5 + 0x14))(iVar5,unaff_r6,unaff_r5,0,0,0);
LAB_0c9f3c7c:
              iVar5 = *(int *)(iVar5 + 4);
              if (iVar5 == 0) goto LAB_0c9f3c9a;
            }
            if (*(code **)(iVar5 + 0x10) == (code *)0x0) goto LAB_0c9f3c7c;
            (**(code **)(iVar5 + 0x10))(iVar5,unaff_r6,unaff_r5);
            iVar5 = *(int *)(iVar5 + 4);
          } while (iVar5 != 0);
LAB_0c9f3c9a:
          pcVar6 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
          goto joined_r0x0c9f3d78;
        }
      }
    }
    for (piVar4 = *(int **)(iStack_2c + 0x200ee2cc); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4)
    {
      while ((code *)piVar4[5] == (code *)0x0) {
        if ((code *)piVar4[4] == (code *)0x0) goto LAB_0c9f3ce8;
        (*(code *)piVar4[4])(piVar4,unaff_r6,unaff_r5);
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0c9f3d08;
      }
      (*(code *)piVar4[5])(piVar4,unaff_r6,unaff_r5,0,0,0);
LAB_0c9f3ce8:
    }
LAB_0c9f3d08:
    pcVar6 = *(code **)(*(int *)(iStack_2c + 0x200ee3b0) + 8);
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(unaff_r6,unaff_r5);
    }
    if (unaff_r5 == -1) goto LAB_0c9f3d1e;
  }
  else {
    FUN_0ca3dfe4(0x2ccf7700,0x1e0,0);
LAB_0c9f3d70:
    pcVar6 = *(code **)(*(int *)(iVar3 + 0xe8) + 8);
    unaff_r6 = unaff_r4;
joined_r0x0c9f3d78:
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(unaff_r6,unaff_r5);
    }
  }
  *(char *)(unaff_r11 + iStack_2c) = (char)unaff_r5;
LAB_0c9f3d1e:
  FUN_0c9f3ffc(unaff_r6,uStack_38);
  return uStack_34;
}


