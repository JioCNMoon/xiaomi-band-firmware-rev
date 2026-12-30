// FUN_0c21f0b4 @ 0xc21f0b4  (thumb)

void FUN_0c21f0b4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 uStack_21;
  int iStack_20;
  int iStack_1c;
  
  puVar2 = (undefined4 *)FUN_0c1245bc();
  uVar6 = *puVar2;
  iStack_20 = 0;
  iStack_1c = 0;
  do {
    iVar3 = FUN_0c21ea38();
    iVar3 = FUN_0c11129c(*(undefined4 *)(iVar3 + 800),&uStack_21,1);
    if (-1 < iVar3) {
      iVar3 = FUN_0c21eef4(param_1);
      if (iVar3 == 0) goto LAB_0c21f136;
      goto LAB_0c21f0f2;
    }
    piVar4 = (int *)FUN_0c1245bc();
  } while (*piVar4 == 4);
  goto LAB_0c21f15a;
LAB_0c21f0fe:
  piVar4 = (int *)FUN_0c1245bc();
  iVar3 = iStack_20;
  iVar1 = iStack_1c;
  if (*piVar4 == 4) goto FUN_0c21f108;
  piVar4 = (int *)FUN_0c1245bc();
  if ((*piVar4 == 0xb) || (piVar4 = (int *)FUN_0c1245bc(), *piVar4 == 0xb)) {
LAB_0c21f124:
    iVar3 = *(int *)(iVar5 + 0x6c);
    if (*(int *)(iVar5 + 0x6c) == 0) goto LAB_0c21f184;
    do {
      iVar5 = iVar3;
      iVar3 = *(int *)(iVar5 + 0x68);
    } while (*(int *)(iVar5 + 0x68) != 0);
    iVar3 = iVar5;
    iVar1 = param_1;
    if (*(int *)(iVar5 + 100) != param_1) goto LAB_0c21f136;
    goto FUN_0c21f108;
  }
LAB_0c21f17a:
  FUN_0c124180(0x2cb3e9e4,0xcc,0);
LAB_0c21f184:
  iVar3 = *(int *)(iVar5 + 0x70);
  if (iVar3 == 0) goto LAB_0c21f136;
  iVar1 = iVar3;
  if (*(int *)(iVar3 + 0x68) != iVar5) {
    while( true ) {
      iVar3 = iVar1;
      if (iVar3 == 0) goto LAB_0c21f136;
      if (iVar5 != *(int *)(iVar3 + 0x6c)) break;
      iVar1 = *(int *)(iVar3 + 0x70);
      iVar5 = iVar3;
    }
  }
LAB_0c21f0f2:
  iVar1 = param_1;
  iVar5 = iVar3;
  if (*(int *)(iVar3 + 100) == param_1) {
FUN_0c21f108:
    iStack_1c = iVar1;
    iStack_20 = iVar3;
    iVar3 = FUN_0c112640(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x18c),&iStack_20);
    if (iVar3 == -1) goto LAB_0c21f0fe;
    if (iVar3 == 8) {
      *(int *)(iVar5 + 0x78) = *(int *)(iVar5 + 0x78) + 1;
      goto LAB_0c21f124;
    }
    goto LAB_0c21f17a;
  }
LAB_0c21f136:
  uStack_21 = 0x2a;
  do {
    iVar3 = FUN_0c21ea38();
    iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),&uStack_21,1);
    if (-1 < iVar3) break;
    piVar4 = (int *)FUN_0c1245bc();
  } while (*piVar4 == 4);
LAB_0c21f15a:
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = uVar6;
  return;
}


