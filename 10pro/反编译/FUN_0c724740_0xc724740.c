// FUN_0c724740 @ 0xc724740  (thumb)

undefined4 FUN_0c724740(int param_1)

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
  uVar2 = FUN_0c714708(0x2cc29a30);
  if (3 < uVar2) {
    iVar6 = 0;
    for (iVar8 = *(int *)(*(int *)(iVar9 + 0x2e8) + 4); *(int *)(iVar9 + 0x2e8) != iVar8;
        iVar8 = *(int *)(iVar8 + 4)) {
      iVar6 = iVar6 + 1;
    }
    FUN_0c6427d0(0x2cc29d20,iVar6);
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
      goto LAB_0c724848;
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
    uVar2 = FUN_0c714708(0x2cc29a30);
    if (4 < uVar2) {
      FUN_0c6427d0(0x2cc29c1c,0x2cd9ef54,uVar1,8,sVar11);
    }
    uVar3 = 10;
    uVar2 = 0;
    goto code_r0x0c724870;
  case 5:
    uVar2 = 3;
    uStack_34 = 0;
    iStack_30 = 3;
    goto LAB_0c724848;
  default:
    uVar2 = 0;
    uStack_34 = 0xfd;
    iStack_30 = 0;
LAB_0c724848:
    iVar6 = *(int *)(param_1 + 0x38);
    sVar11 = (short)piVar10[5];
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    uVar3 = FUN_0c714708(0x2cc29a30);
    if (4 < uVar3) {
      FUN_0c6427d0(0x2cc29c1c,0x2cd9ef54,uVar1,iStack_30,sVar11);
      goto code_r0x0c724952;
    }
    goto LAB_0c724862;
  }
  iVar6 = *(int *)(param_1 + 0x38);
  sVar11 = (short)piVar10[5];
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  uVar3 = FUN_0c714708(0x2cc29a30);
  if (4 < uVar3) {
    FUN_0c6427d0(0x2cc29c1c,0x2cd9ef54,uVar1,uVar2,sVar11);
  }
  if (uVar2 == 2) {
    uVar2 = FUN_0c714708(0x2cc29a30);
    if (3 < uVar2) {
      uVar2 = 2;
      uVar3 = 1;
      goto LAB_0c724990;
    }
    FUN_0c7253b8(1,2);
    uVar3 = 1;
    uVar2 = 2;
LAB_0c7247f2:
    FUN_0c7253b8(uVar3,uVar2);
    iVar6 = iVar6 + uVar3 * 0x30;
    iVar6 = FUN_0c725138(*(undefined2 *)(iVar6 + 8),iVar6,uVar2,(int)piVar10 + 0x16,sVar11,
                         &UNK_0c7e4acd,piVar10);
    if ((iVar6 != 0) && (iVar8 = FUN_0c714708(0x2cc29a30), iVar8 != 0)) {
      FUN_0c6427d0(0x2cc29bc8,0x2cd9ef80,iVar6);
    }
    goto LAB_0c72481e;
  }
code_r0x0c724952:
  uStack_34 = uVar2 - 3 & 0xff;
LAB_0c724862:
  if (uStack_34 < 6) {
    uVar2 = 1;
    uVar3 = (uint)*(byte *)(uStack_34 + 0x2cd9ef34);
code_r0x0c724870:
    uVar4 = FUN_0c714708(0x2cc29a30);
    if (3 < uVar4) {
LAB_0c724990:
      FUN_0c6427d0(0x2cc29c8c,0x2cd9ef3c,uVar3,sVar11);
    }
    uStack_34 = *(int *)(iVar6 + 0x2f4);
    iStack_30 = FUN_0c7253b8(uVar3,uVar2);
    if (uVar2 != 1) goto LAB_0c7247f2;
    if ((-1 < (int)((uint)*(ushort *)(uStack_34 + 0x10) << 0x17)) && (uVar3 == 1))
    goto LAB_0c72499c;
LAB_0c72489e:
    sVar7 = sVar11 + 4;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0c714708(0x2cc29a30);
    if (3 < uVar2) {
      uVar3 = 1;
      uVar2 = uVar3;
      goto LAB_0c724990;
    }
    uStack_34 = *(int *)(iVar6 + 0x2f4);
    iStack_30 = FUN_0c7253b8(1);
    if ((int)((uint)*(ushort *)(uStack_34 + 0x10) << 0x17) < 0) {
      uVar3 = 1;
      goto LAB_0c72489e;
    }
LAB_0c72499c:
    uVar2 = 1;
    sVar7 = sVar11 + 6;
    uVar3 = uVar2;
  }
  iVar8 = hidd_receive_report_cb(sVar7);
  if (iVar8 == 0) {
    iVar6 = FUN_0c714708(0x2cc29a30);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc29cc8,0x2cd9ef3c);
    }
    if (iStack_30 == 0) goto LAB_0c72481e;
    uVar2 = FUN_0c714708(0x2cc29a30);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc29d54,iStack_30,4);
    }
  }
  else {
    iVar5 = FUN_0c7143cc(uStack_34,(int)piVar10 + 0x16,sVar11,uVar2,iVar8);
    if (iVar5 == 0) {
      FUN_0c7253b8(uVar3,1);
      iVar6 = iVar6 + uVar3 * 0x30;
      iVar6 = FUN_0c725138(*(undefined2 *)(iVar6 + 8),iVar6,1,iVar8,sVar7,&UNK_0c7e4acd,piVar10);
      if ((iVar6 != 0) && (iVar5 = FUN_0c714708(0x2cc29a30), iVar5 != 0)) {
        FUN_0c6427d0(0x2cc29bc8,0x2cd9ef80,iVar6);
      }
      FUN_0c5f9cf0(iVar8);
      goto LAB_0c72481e;
    }
    iVar6 = FUN_0c714708(0x2cc29a30);
    if (iVar6 != 0) {
      FUN_0c6427d0(0x2cc29cf0,0x2cd9ef3c,iVar5);
    }
    FUN_0c5f9cf0(iVar8);
    if (iStack_30 == 0) goto LAB_0c72481e;
    uVar2 = FUN_0c714708(0x2cc29a30);
    if (3 < uVar2) {
      FUN_0c6427d0(0x2cc29d54,iStack_30,0x12);
    }
  }
  iVar6 = *(int *)(uStack_34 + 0x38);
  if ((iVar6 != 0) && (*(int *)(iVar6 + 0x2e8) != 0)) {
    if ((code *)piVar10[3] != (code *)0x0) {
      (*(code *)piVar10[3])(*(undefined2 *)(uStack_34 + 0xe),0xffffffff,piVar10[4]);
    }
    FUN_0c5f9cf0(piVar10);
    *(undefined1 *)(iVar6 + 0x2ec) = 0;
    FUN_0c724740(uStack_34);
  }
LAB_0c72481e:
  *(undefined1 *)(iVar9 + 0x2ec) = 1;
  return 0;
}


