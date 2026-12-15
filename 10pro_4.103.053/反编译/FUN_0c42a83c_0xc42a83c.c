// FUN_0c42a83c @ 0xc42a83c  (thumb)

void FUN_0c42a83c(int param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  FUN_0c4313d0();
  iStack_2c = 0;
  iStack_28 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0xdc) << 0x1f) < 0) {
    iVar11 = *(int *)(param_1 + 0xe4);
  }
  else {
    iVar11 = param_1 + 0xdd;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0xb0);
    pcVar10 = *(char **)(param_1 + 0xb4);
  }
  else {
    uVar6 = (uint)(*(byte *)(param_1 + 0xac) >> 1);
    pcVar10 = (char *)(param_1 + 0xad);
  }
  if (3 < (int)uVar6) {
    pcVar9 = pcVar10 + uVar6;
    pcVar8 = pcVar10;
    while (pcVar2 = (char *)func_0x0c596668(pcVar8,0x68,uVar6 - 3), pcVar2 != (char *)0x0) {
      pcVar8 = pcVar2 + 1;
      if ((((*pcVar2 == 'h') && (pcVar2[1] == 't')) && (pcVar2[2] == 't')) && (pcVar2[3] == 'p')) {
        if ((pcVar9 != pcVar2) && (pcVar10 == pcVar2)) {
          iVar11 = FUN_0c4b3178(*(undefined4 *)(param_1 + 4),pcVar10);
        }
        break;
      }
      uVar6 = (int)pcVar9 - (int)pcVar8;
      if ((int)uVar6 < 4) break;
    }
  }
  iVar11 = FUN_0c3e4ad8(*(undefined4 *)(param_1 + 0xf4),iVar11,&iStack_2c,&iStack_28);
  if (iVar11 != 0) goto LAB_0c42a8f8;
  if ((int)((uint)*(byte *)(param_1 + 0xc4) << 0x1f) < 0) {
    iVar11 = *(int *)(param_1 + 200);
    if (iVar11 == 0) {
LAB_0c42a9d8:
      iVar11 = FUN_0c9c2e88(param_1 + 0xc4,0,0xffffffff,0x2ccef414,0);
      if (iVar11 == 0) goto LAB_0c42a8f8;
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1f)) {
        bVar7 = *(byte *)(param_1 + 0xc4) >> 1;
        goto LAB_0c42a984;
      }
      iVar11 = *(int *)(param_1 + 200);
    }
    if (iVar11 == 5) {
LAB_0c42a9fa:
      iVar11 = FUN_0c9c2e88(param_1 + 0xc4,0,0xffffffff,0x2cbe8eb8,5);
      if (iVar11 == 0) goto LAB_0c42a8f8;
      uVar3 = *(undefined4 *)(param_1 + 0xf4);
      if (-1 < (int)((uint)*(byte *)(param_1 + 0xc4) << 0x1f)) goto LAB_0c42a98c;
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0xf4);
    }
    iVar11 = *(int *)(param_1 + 0xcc);
  }
  else {
    bVar7 = *(byte *)(param_1 + 0xc4) >> 1;
    if (bVar7 == 0) goto LAB_0c42a9d8;
LAB_0c42a984:
    if (bVar7 == 5) goto LAB_0c42a9fa;
    uVar3 = *(undefined4 *)(param_1 + 0xf4);
LAB_0c42a98c:
    iVar11 = param_1 + 0xc5;
  }
  FUN_0c3e4ad8(uVar3,iVar11,&iStack_2c,&iStack_28);
LAB_0c42a8f8:
  iVar4 = FUN_0c423f90(param_1,0xb5);
  iVar5 = FUN_0c423f90(param_1,0x48);
  iVar11 = iStack_28;
  iVar1 = iStack_2c;
  if (iVar4 == 0) {
    if (iVar5 != 0) {
      if ((iStack_2c < 1) || (iStack_28 < 1)) {
        iVar11 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 8);
        func_0x0c596100(uVar3,0,1);
        iStack_24 = func_0x0c596100(uVar3,0,2);
        iVar11 = (iVar1 * iStack_24) / iVar11;
      }
      FUN_0c43d6dc(param_1,0xb5,iVar11,0);
      return;
    }
    FUN_0c43d6dc(param_1,0xb5,iStack_2c,0);
    FUN_0c43d6dc(param_1,0x48,iStack_28,0);
    return;
  }
  if (iVar5 != 0) {
    return;
  }
  if ((iStack_2c < 1) || (iStack_28 < 1)) {
    iVar11 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
    iStack_24 = func_0x0c596100(uVar3,0,1);
    iVar11 = iStack_24 * iVar11;
    func_0x0c596100(uVar3,0,2);
    iVar11 = iVar11 / iVar1;
  }
  FUN_0c43d6dc(param_1,0x48,iVar11,0);
  return;
}


