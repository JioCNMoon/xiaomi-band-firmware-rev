// FUN_0c9ef4d8 @ 0xc9ef4d8  (thumb)

undefined4 FUN_0c9ef4d8(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r8;
  int *piVar7;
  int unaff_r11;
  int aiStack_2c [2];
  undefined4 uVar4;
  
  aiStack_2c[0] = param_2;
  if (param_1 == 0) goto LAB_0c9ef5bc;
  if (param_2 == 0) goto LAB_0c9ef5bc;
  param_4 = *(int *)(param_1 + 0x10);
  if (param_4 == 0) goto LAB_0c9ef5c8;
  unaff_r4 = *(int *)(param_4 + 0x20);
  if (unaff_r4 == 0) goto LAB_0c9ef5c8;
  unaff_r11 = *(int *)(param_1 + 0x14);
  if (-1 < *(int *)(param_2 + 4) << 0x1f) {
    return 0xffffffdd;
  }
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  piVar7 = (int *)(unaff_r4 + 0x98);
  iVar6 = *(int *)(unaff_r4 + 0x90) + 1;
  *(int *)(unaff_r4 + 0x90) = iVar6;
  if (iVar6 != 0) {
    *piVar7 = *piVar7 + 1;
    do {
      uVar5 = (uint)bVar3;
      if (*(int *)(unaff_r4 + 0x94) < 1) goto LAB_0c9ef578;
      param_4 = *(int *)(unaff_r4 + 0x90);
      if (param_4 == 0) goto LAB_0c9ef5b0;
      *(int *)(unaff_r4 + 0x90) = param_4 + -1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5);
      }
      FUN_0ca42b98(unaff_r4 + 0x9c);
      bVar3 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar4 = getBasePriority();
        bVar3 = (byte)uVar4;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iVar6 = *(int *)(unaff_r4 + 0x90) + 1;
      *(int *)(unaff_r4 + 0x90) = iVar6;
    } while (iVar6 != 0);
  }
  uVar5 = 0;
  FUN_0ca3dfe4(0x2ccf6e50,0x304);
LAB_0c9ef578:
  *piVar7 = *piVar7 + -1;
  param_4 = *(int *)(unaff_r11 + 0x13c);
  if (param_3 == 0) goto LAB_0c9ef5d4;
  if (param_4 == 0) {
    *(int *)(unaff_r11 + 0x13c) = aiStack_2c[0];
    *(undefined4 *)(unaff_r11 + 0x140) = 0;
    piVar7 = *(int **)(unaff_r4 + 0x8c);
    iVar6 = unaff_r11 + 0x140;
    *(int **)(unaff_r11 + 0x144) = piVar7;
    if (*(int *)(unaff_r4 + 0x88) == 0) {
      *(int *)(unaff_r4 + 0x88) = iVar6;
    }
    else {
      *piVar7 = iVar6;
    }
    *(int *)(unaff_r4 + 0x8c) = iVar6;
    uVar2 = FUN_0c9ef464(unaff_r4,*(undefined4 *)(unaff_r11 + 0x14));
    param_4 = *(int *)(unaff_r4 + 0x90);
    if (uVar2 < *(uint *)(unaff_r11 + 0x138)) goto LAB_0c9ef5f4;
    if (param_4 != 0) {
      *(int *)(unaff_r4 + 0x90) = param_4 + -1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5);
      }
      FUN_0ca28594(aiStack_2c,1,1,param_4 + -1,uVar5);
      return 0;
    }
  }
  else {
    param_4 = *(int *)(unaff_r4 + 0x90);
    if (param_4 != 0) {
      *(int *)(unaff_r4 + 0x90) = param_4 + -1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar5);
      }
      return 0xfffffff0;
    }
  }
LAB_0c9ef5b0:
  do {
    FUN_0ca3dfe4(0x2ccf6e50,0x493,0);
    unaff_r8 = param_3;
LAB_0c9ef5bc:
    FUN_0ca3dfe4(0x2ccf7628,0x279,0);
LAB_0c9ef5c8:
    param_3 = unaff_r8;
    uVar5 = 0;
    FUN_0ca3dfe4(0x2ccf7628,0x27c,0);
LAB_0c9ef5d4:
    if (param_4 != 0) {
      iVar6 = *(int *)(unaff_r11 + 0x140);
      piVar7 = *(int **)(unaff_r11 + 0x144);
      *(int *)(unaff_r11 + 0x13c) = param_3;
      if (piVar7 == (int *)0x0) {
        *(int *)(unaff_r4 + 0x88) = iVar6;
      }
      else {
        *piVar7 = iVar6;
      }
      if (iVar6 == 0) {
        *(int **)(unaff_r4 + 0x8c) = piVar7;
      }
      else {
        *(int **)(iVar6 + 4) = piVar7;
      }
      *(undefined4 *)(unaff_r11 + 0x140) = 0;
      *(undefined4 *)(unaff_r11 + 0x144) = 0;
    }
    param_4 = *(int *)(unaff_r4 + 0x90);
LAB_0c9ef5f4:
  } while (param_4 == 0);
  *(int *)(unaff_r4 + 0x90) = param_4 + -1;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar5);
  }
  return 0;
}


