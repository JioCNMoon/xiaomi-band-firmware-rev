// FUN_0cabf6ec @ 0xcabf6ec  (thumb)

undefined4 FUN_0cabf6ec(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  uint uStack_34;
  int iStack_30;
  
  iVar9 = *(int *)(param_1 + 0x38);
  if (iVar9 == 0) {
    return 0;
  }
  if (*(int *)(iVar9 + 0x2e8) == 0) {
    return 0;
  }
  uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
  if (3 < uVar2) {
    iVar6 = 0;
    for (iVar8 = *(int *)(*(int *)(iVar9 + 0x2e8) + 4); *(int *)(iVar9 + 0x2e8) != iVar8;
        iVar8 = *(int *)(iVar8 + 4)) {
      iVar6 = iVar6 + 1;
    }
    FUN_0c1e805c(0x2cd0ed2c,iVar6);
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
  iVar6 = *piVar10;
  *(int *)piVar10[1] = iVar6;
  *(int *)(iVar6 + 4) = piVar10[1];
  uVar2 = (uint)*(byte *)(piVar10 + 2);
  *piVar10 = 0;
  piVar10[1] = 0;
  switch(uVar2) {
  case 1:
    if (*(char *)((int)piVar10 + 9) == '\x02') {
      uStack_34 = 0xfe;
      iStack_30 = 1;
      goto LAB_0cabf7f4;
    }
    uVar2 = (uint)(*(char *)((int)piVar10 + 9) == '\x01') << 1;
    break;
  case 2:
  case 3:
    uVar2 = 4;
    break;
  case 4:
    sVar11 = (short)piVar10[5];
    iVar6 = *(int *)(param_1 + 0x38);
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (4 < uVar2) {
      FUN_0c1e805c(0x2cd0ec28,0x2ce473a4,uVar1,8,sVar11);
    }
    uVar3 = 10;
    uVar2 = 0;
    goto code_r0x0cabf81c;
  case 5:
    uVar2 = 3;
    uStack_34 = 0;
    iStack_30 = 3;
    goto LAB_0cabf7f4;
  default:
    uVar2 = 0;
    uStack_34 = 0xfd;
    iStack_30 = 0;
LAB_0cabf7f4:
    iVar6 = *(int *)(param_1 + 0x38);
    sVar11 = (short)piVar10[5];
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar3 = FUN_0caaf2b4(0x2cd0ea3c);
    if (4 < uVar3) {
      FUN_0c1e805c(0x2cd0ec28,0x2ce473a4,uVar1,iStack_30,sVar11);
      goto code_r0x0cabf8fe;
    }
    goto LAB_0cabf80e;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  sVar11 = (short)piVar10[5];
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0caaf2b4(0x2cd0ea3c);
  if (4 < uVar3) {
    FUN_0c1e805c(0x2cd0ec28,0x2ce473a4,uVar1,uVar2,sVar11);
  }
  if (uVar2 == 2) {
    uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar2) {
      uVar2 = 2;
      uVar3 = 1;
      goto LAB_0cabf93c;
    }
    FUN_0cac0364(1,2);
    uVar3 = 1;
    uVar2 = 2;
LAB_0cabf79e:
    FUN_0cac0364(uVar3,uVar2);
    iVar6 = iVar6 + uVar3 * 0x30;
    iVar6 = FUN_0cac00e4(*(undefined2 *)(iVar6 + 8),iVar6,uVar2,(int)piVar10 + 0x16,sVar11,
                         &UNK_0cabfa79,piVar10);
    if ((iVar6 != 0) && (iVar8 = FUN_0caaf2b4(0x2cd0ea3c), iVar8 != 0)) {
      FUN_0c1e805c(0x2cd0ebd4,0x2ce473d0,iVar6);
    }
    goto LAB_0cabf7ca;
  }
code_r0x0cabf8fe:
  uStack_34 = uVar2 - 3 & 0xff;
LAB_0cabf80e:
  if (uStack_34 < 6) {
    uVar2 = 1;
    uVar3 = (uint)*(byte *)(uStack_34 + 0x2ce47384);
code_r0x0cabf81c:
    uVar4 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar4) {
LAB_0cabf93c:
      FUN_0c1e805c(0x2cd0ec98,0x2ce4738c,uVar3,sVar11);
    }
    uStack_34 = *(int *)(iVar6 + 0x2f4);
    iStack_30 = FUN_0cac0364(uVar3,uVar2);
    if (uVar2 != 1) goto LAB_0cabf79e;
    if ((-1 < (int)((uint)*(ushort *)(uStack_34 + 0x10) << 0x17)) && (uVar3 == 1))
    goto LAB_0cabf948;
LAB_0cabf84a:
    sVar7 = sVar11 + 4;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar2) {
      uVar3 = 1;
      uVar2 = uVar3;
      goto LAB_0cabf93c;
    }
    uStack_34 = *(int *)(iVar6 + 0x2f4);
    iStack_30 = FUN_0cac0364(1);
    if ((int)((uint)*(ushort *)(uStack_34 + 0x10) << 0x17) < 0) {
      uVar3 = 1;
      goto LAB_0cabf84a;
    }
LAB_0cabf948:
    uVar2 = 1;
    sVar7 = sVar11 + 6;
    uVar3 = uVar2;
  }
  iVar8 = FUN_0c914ed4(sVar7);
  if (iVar8 == 0) {
    iVar6 = FUN_0caaf2b4(0x2cd0ea3c);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0ecd4,0x2ce4738c);
    }
    if (iStack_30 == 0) goto LAB_0cabf7ca;
    uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0ed60,iStack_30,4);
    }
  }
  else {
    iVar5 = FUN_0caaef78(uStack_34,(int)piVar10 + 0x16,sVar11,uVar2,iVar8);
    if (iVar5 == 0) {
      FUN_0cac0364(uVar3,1);
      iVar6 = iVar6 + uVar3 * 0x30;
      iVar6 = FUN_0cac00e4(*(undefined2 *)(iVar6 + 8),iVar6,1,iVar8,sVar7,&UNK_0cabfa79,piVar10);
      if ((iVar6 != 0) && (iVar5 = FUN_0caaf2b4(0x2cd0ea3c), iVar5 != 0)) {
        FUN_0c1e805c(0x2cd0ebd4,0x2ce473d0,iVar6);
      }
      FUN_0c914ef4(iVar8);
      goto LAB_0cabf7ca;
    }
    iVar6 = FUN_0caaf2b4(0x2cd0ea3c);
    if (iVar6 != 0) {
      FUN_0c1e805c(0x2cd0ecfc,0x2ce4738c,iVar5);
    }
    FUN_0c914ef4(iVar8);
    if (iStack_30 == 0) goto LAB_0cabf7ca;
    uVar2 = FUN_0caaf2b4(0x2cd0ea3c);
    if (3 < uVar2) {
      FUN_0c1e805c(0x2cd0ed60,iStack_30,0x12);
    }
  }
  iVar6 = *(int *)(uStack_34 + 0x38);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x2e8) != 0)) {
    if ((code *)piVar10[3] != (code *)0x0) {
      (*(code *)piVar10[3])(*(undefined2 *)(uStack_34 + 0xe),0xffffffff,piVar10[4]);
    }
    FUN_0c914ef4(piVar10);
    *(undefined1 *)(iVar6 + 0x2ec) = 0;
    FUN_0cabf6ec(uStack_34);
  }
LAB_0cabf7ca:
  *(undefined1 *)(iVar9 + 0x2ec) = 1;
  return 0;
}


