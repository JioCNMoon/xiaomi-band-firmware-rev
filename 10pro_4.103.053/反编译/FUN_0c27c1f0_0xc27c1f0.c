// FUN_0c27c1f0 @ 0xc27c1f0  (thumb)

void FUN_0c27c1f0(int param_1)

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
  
  puVar2 = (undefined4 *)FUN_0ca40254();
  uVar6 = *puVar2;
  iStack_20 = 0;
  iStack_1c = 0;
  do {
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0ca28e80(*(undefined4 *)(iVar3 + 0x2d0),&uStack_21,1);
    if (-1 < iVar3) {
      iVar3 = FUN_0c27c030(param_1);
      if (iVar3 == 0) goto LAB_0c27c272;
      goto LAB_0c27c22e;
    }
    piVar4 = (int *)FUN_0ca40254();
  } while (*piVar4 == 4);
  goto LAB_0c27c296;
LAB_0c27c23a:
  piVar4 = (int *)FUN_0ca40254();
  iVar3 = iStack_20;
  iVar1 = iStack_1c;
  if (*piVar4 == 4) goto LAB_0c27c244;
  piVar4 = (int *)FUN_0ca40254();
  if ((*piVar4 == 0xb) || (piVar4 = (int *)FUN_0ca40254(), *piVar4 == 0xb)) {
LAB_0c27c260:
    iVar3 = *(int *)(iVar5 + 0x40);
    if (*(int *)(iVar5 + 0x40) == 0) goto LAB_0c27c2c0;
    do {
      iVar5 = iVar3;
      iVar3 = *(int *)(iVar5 + 0x3c);
    } while (*(int *)(iVar5 + 0x3c) != 0);
    iVar3 = iVar5;
    iVar1 = param_1;
    if (*(int *)(iVar5 + 0x38) != param_1) goto LAB_0c27c272;
    goto LAB_0c27c244;
  }
LAB_0c27c2b6:
  FUN_0ca3dfe4(0x2cbe5ce4,0xcc,0);
LAB_0c27c2c0:
  iVar3 = *(int *)(iVar5 + 0x44);
  if (iVar3 == 0) goto LAB_0c27c272;
  iVar1 = iVar3;
  if (*(int *)(iVar3 + 0x3c) != iVar5) {
    while( true ) {
      iVar3 = iVar1;
      if (iVar3 == 0) goto LAB_0c27c272;
      if (iVar5 != *(int *)(iVar3 + 0x40)) break;
      iVar1 = *(int *)(iVar3 + 0x44);
      iVar5 = iVar3;
    }
  }
LAB_0c27c22e:
  iVar1 = param_1;
  iVar5 = iVar3;
  if (*(int *)(iVar3 + 0x38) == param_1) {
LAB_0c27c244:
    iStack_1c = iVar1;
    iStack_20 = iVar3;
    iVar3 = FUN_0ca2a76c(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x164),&iStack_20);
    if (iVar3 == -1) goto LAB_0c27c23a;
    if (iVar3 == 8) {
      *(int *)(iVar5 + 0x4c) = *(int *)(iVar5 + 0x4c) + 1;
      goto LAB_0c27c260;
    }
    goto LAB_0c27c2b6;
  }
LAB_0c27c272:
  uStack_21 = 0x2a;
  do {
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&uStack_21,1);
    if (-1 < iVar3) break;
    piVar4 = (int *)FUN_0ca40254();
  } while (*piVar4 == 4);
LAB_0c27c296:
  puVar2 = (undefined4 *)FUN_0ca40254();
  *puVar2 = uVar6;
  return;
}


