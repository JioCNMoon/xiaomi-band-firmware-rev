// FUN_0c3bddb0 @ 0xc3bddb0  (thumb)

void FUN_0c3bddb0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 *puVar6;
  
  iVar1 = FUN_0c1c08d0();
  iVar5 = *(int *)(unaff_r4 + 4);
  while( true ) {
    iVar2 = interconnect_state_clear(iVar5);
    piVar4 = *(int **)(iVar5 + 8);
    if (iVar2 + -1 <= iVar1) break;
    *(undefined4 *)(*piVar4 + iVar1 * 4) = *(undefined4 *)(*piVar4 + iVar1 * 4 + 4);
    iVar1 = iVar1 + 1;
  }
  piVar4[1] = piVar4[1] + -1;
  puVar6 = *(undefined4 **)(iVar5 + 8);
  if (puVar6[1] == 0) {
    FUN_0c1d8498(*puVar6);
    **(undefined4 **)(iVar5 + 8) = 0;
  }
  else {
    uVar3 = FUN_0c1d998c(*puVar6,puVar6[1] << 2);
    *puVar6 = uVar3;
  }
  *(int *)(*(int *)(unaff_r5 + 8) + 4) = *(int *)(*(int *)(unaff_r5 + 8) + 4) + 1;
  puVar6 = *(undefined4 **)(unaff_r5 + 8);
  uVar3 = FUN_0c1d998c(*puVar6,puVar6[1] << 2);
  *puVar6 = uVar3;
  iVar1 = interconnect_state_clear();
  *(int *)(**(int **)(unaff_r5 + 8) + (iVar1 + 0x3fffffff) * 4) = unaff_r4;
  *(int *)(unaff_r4 + 4) = unaff_r5;
  name_label(iVar5);
  FUN_0c1c0ad4(iVar5,0x24);
  FUN_0c1c0ad4(iVar5,0x26,0);
  FUN_0c1c0ad4();
  FUN_0c1c0ad4();
  FUN_0c1baf98();
  FUN_0c1bb38a();
  return;
}


