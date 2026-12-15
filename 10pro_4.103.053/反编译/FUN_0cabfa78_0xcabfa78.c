// FUN_0cabfa78 @ 0xcabfa78  (thumb)

uint FUN_0cabfa78(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short sVar12;
  uint uStack_34;
  int iStack_30;
  
  iVar9 = param_4;
  uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar5) {
    uVar5 = FUN_0c1e805c(0x2cd0ed60,param_2,param_3);
  }
  iVar11 = *(int *)(param_1 + 0x38);
  if (((iVar11 == 0) || (*(int *)(iVar11 + 0x2e8) == 0)) || (param_4 == 0)) {
    return uVar5;
  }
  pcVar8 = *(code **)(param_4 + 0xc);
  if (pcVar8 != (code *)0x0) {
    if (param_3 == 0) {
      (*pcVar8)(*(undefined2 *)(param_1 + 0xe),0,*(undefined4 *)(param_4 + 0x10),pcVar8,iVar9);
    }
    else {
      (*pcVar8)(*(undefined2 *)(param_1 + 0xe),0xffffffff,*(undefined4 *)(param_4 + 0x10),pcVar8,
                iVar9);
    }
  }
  FUN_0c914ef4(param_4);
  *(undefined1 *)(iVar11 + 0x2ec) = 0;
  iVar9 = *(int *)(param_1 + 0x38);
  if (iVar9 == 0) {
    return 0;
  }
  if (*(int *)(iVar9 + 0x2e8) == 0) {
    return 0;
  }
  uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar5) {
    iVar11 = 0;
    for (iVar7 = *(int *)(*(int *)(iVar9 + 0x2e8) + 4); *(int *)(iVar9 + 0x2e8) != iVar7;
        iVar7 = *(int *)(iVar7 + 4)) {
      iVar11 = iVar11 + 1;
    }
    FUN_0c1e805c(0x2cd0ed2c,iVar11);
  }
  if (*(char *)(iVar9 + 0x2ec) != '\0') {
    return 0;
  }
  piVar10 = (int *)(*(int **)(iVar9 + 0x2e8))[1];
  if (*(int **)(iVar9 + 0x2e8) == piVar10) {
    return 0;
  }
  if (piVar10 == (int *)0x0) {
    return 0;
  }
  iVar11 = *piVar10;
  *(int *)piVar10[1] = iVar11;
  *(int *)(iVar11 + 4) = piVar10[1];
  uVar5 = (uint)*(byte *)(piVar10 + 2);
  *piVar10 = 0;
  piVar10[1] = 0;
  switch(uVar5) {
  case 1:
    if (*(char *)((int)piVar10 + 9) == '\x02') {
      uStack_34 = 0xfe;
      iStack_30 = 1;
      goto LAB_0cabf7f4;
    }
    uVar5 = (uint)(*(char *)((int)piVar10 + 9) == '\x01') << 1;
    break;
  case 2:
  case 3:
    uVar5 = 4;
    break;
  case 4:
    sVar12 = (short)piVar10[5];
    iVar11 = *(int *)(param_1 + 0x38);
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
    if (4 < uVar5) {
      FUN_0c1e805c(0x2cd0ec28,0x2ce473a4,uVar1,8,sVar12);
    }
    uVar2 = 10;
    uVar5 = 0;
    goto code_r0x0cabf81c;
  case 5:
    uVar5 = 3;
    uStack_34 = 0;
    iStack_30 = 3;
    goto LAB_0cabf7f4;
  default:
    uVar5 = 0;
    uStack_34 = 0xfd;
    iStack_30 = 0;
LAB_0cabf7f4:
    iVar11 = *(int *)(param_1 + 0x38);
    sVar12 = (short)piVar10[5];
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (4 < uVar2) {
      FUN_0c1e805c(0x2cd0ec28,0x2ce473a4,uVar1,iStack_30,sVar12);
      goto code_r0x0cabf8fe;
    }
    goto LAB_0cabf80e;
  }
  iVar11 = *(int *)(param_1 + 0x38);
  sVar12 = (short)piVar10[5];
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
  if (4 < uVar2) {
    FUN_0c1e805c(0x2cd0ec28,0x2ce473a4,uVar1,uVar5,sVar12);
  }
  if (uVar5 == 2) {
    uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar5) {
      uVar5 = 2;
      uVar2 = 1;
      goto LAB_0cabf93c;
    }
    FUN_0cac0364(1,2);
    uVar2 = 1;
    uVar5 = 2;
LAB_0cabf79e:
    FUN_0cac0364(uVar2,uVar5);
    iVar11 = iVar11 + uVar2 * 0x30;
    iVar11 = FUN_0cac00e4(*(undefined2 *)(iVar11 + 8),iVar11,uVar5,(int)piVar10 + 0x16,sVar12,
                          0xcabfa79,piVar10);
    if ((iVar11 != 0) && (iVar7 = FUN_0caaf2b4(0x2cd0ea3c), iVar7 != 0)) {
      FUN_0c1e805c(0x2cd0ebd4,0x2ce473d0,iVar11);
    }
    goto LAB_0cabf7ca;
  }
code_r0x0cabf8fe:
  uStack_34 = uVar5 - 3 & 0xff;
LAB_0cabf80e:
  if (uStack_34 < 6) {
    uVar5 = 1;
    uVar2 = (uint)*(byte *)(uStack_34 + 0x2ce47384);
code_r0x0cabf81c:
    uVar3 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar3) {
LAB_0cabf93c:
      FUN_0c1e805c(0x2cd0ec98,0x2ce4738c,uVar2,sVar12);
    }
    uStack_34 = *(int *)(iVar11 + 0x2f4);
    iStack_30 = FUN_0cac0364(uVar2,uVar5);
    if (uVar5 != 1) goto LAB_0cabf79e;
    if ((-1 < (int)((uint)*(ushort *)(uStack_34 + 0x10) << 0x17)) && (uVar2 == 1))
    goto LAB_0cabf948;
LAB_0cabf84a:
    sVar6 = sVar12 + 4;
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar5) {
      uVar2 = 1;
      uVar5 = uVar2;
      goto LAB_0cabf93c;
    }
    uStack_34 = *(int *)(iVar11 + 0x2f4);
    iStack_30 = FUN_0cac0364(1);
    if ((int)((uint)*(ushort *)(uStack_34 + 0x10) << 0x17) < 0) {
      uVar2 = 1;
      goto LAB_0cabf84a;
    }
LAB_0cabf948:
    uVar5 = 1;
    sVar6 = sVar12 + 6;
    uVar2 = uVar5;
  }
  iVar7 = FUN_0c914ed4(sVar6);
  if (iVar7 == 0) {
    iVar11 = FUN_0caaf2b4(0x2cd0ea3c);
    if (iVar11 != 0) {
      FUN_0c1e805c(0x2cd0ecd4,0x2ce4738c);
    }
    if (iStack_30 == 0) goto LAB_0cabf7ca;
    uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0ed60,iStack_30,4);
    }
  }
  else {
    iVar4 = FUN_0caaef78(uStack_34,(int)piVar10 + 0x16,sVar12,uVar5,iVar7);
    if (iVar4 == 0) {
      FUN_0cac0364(uVar2,1);
      iVar11 = iVar11 + uVar2 * 0x30;
      iVar11 = FUN_0cac00e4(*(undefined2 *)(iVar11 + 8),iVar11,1,iVar7,sVar6,0xcabfa79,piVar10);
      if ((iVar11 != 0) && (iVar4 = FUN_0caaf2b4(0x2cd0ea3c), iVar4 != 0)) {
        FUN_0c1e805c(0x2cd0ebd4,0x2ce473d0,iVar11);
      }
      FUN_0c914ef4(iVar7);
      goto LAB_0cabf7ca;
    }
    iVar11 = FUN_0caaf2b4(0x2cd0ea3c);
    if (iVar11 != 0) {
      FUN_0c1e805c(0x2cd0ecfc,0x2ce4738c,iVar4);
    }
    FUN_0c914ef4(iVar7);
    if (iStack_30 == 0) goto LAB_0cabf7ca;
    uVar5 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar5) {
      FUN_0c1e805c(0x2cd0ed60,iStack_30,0x12);
    }
  }
  iVar11 = *(int *)(uStack_34 + 0x38);
  if ((iVar11 != 0) && (*(int *)(iVar11 + 0x2e8) != 0)) {
    if ((code *)piVar10[3] != (code *)0x0) {
      (*(code *)piVar10[3])(*(undefined2 *)(uStack_34 + 0xe),0xffffffff,piVar10[4]);
    }
    FUN_0c914ef4(piVar10);
    *(undefined1 *)(iVar11 + 0x2ec) = 0;
    FUN_0cabf6ec(uStack_34);
  }
LAB_0cabf7ca:
  *(undefined1 *)(iVar9 + 0x2ec) = 1;
  return 0;
}


