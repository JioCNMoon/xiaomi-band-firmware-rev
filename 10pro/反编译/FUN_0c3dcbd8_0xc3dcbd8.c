// FUN_0c3dcbd8 @ 0xc3dcbd8  (thumb)

void FUN_0c3dcbd8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  int unaff_r6;
  undefined4 *unaff_r7;
  char cVar12;
  int *unaff_r8;
  undefined1 unaff_r9;
  int unaff_r10;
  int *in_lr;
  bool bVar13;
  
  *(undefined1 *)(param_1 + 0xc) = 1;
  iVar10 = *in_lr;
  *(undefined1 *)(in_lr + 3) = 0;
  iVar8 = *(int *)(iVar10 + 4);
  *in_lr = iVar8;
  if (iVar8 != 0) {
    *(int **)(iVar8 + 8) = in_lr;
  }
  piVar6 = (int *)in_lr[2];
  *(int **)(iVar10 + 8) = piVar6;
  piVar9 = (int *)*piVar6;
  if (piVar9 == in_lr) {
    *piVar6 = iVar10;
  }
  if (piVar9 != in_lr) {
    piVar6[1] = iVar10;
  }
  *(int **)(iVar10 + 4) = in_lr;
  in_lr[2] = iVar10;
  iVar8 = *unaff_r8;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  cVar12 = cRam200ce7d9;
  cVar4 = *(char *)(iVar8 + 0xc);
  if (cVar4 == '\0') {
    cVar4 = '\x19';
  }
  iVar8 = *(int *)(unaff_r6 + 0x24);
  bVar13 = cRam200ce7d9 != '\0';
  *(char *)(unaff_r7 + 1) = cVar4;
  uVar3 = uRam2cd17c20;
  uVar2 = uRam2cd17c1c;
  uVar1 = uRam2cd17c18;
  uVar5 = uRam2cd17c14;
  if (bVar13) {
    cVar12 = '\x01';
  }
  *(undefined1 *)((int)unaff_r7 + 5) = unaff_r9;
  unaff_r7[2] = uVar5;
  unaff_r7[3] = uVar1;
  unaff_r7[4] = uVar2;
  unaff_r7[5] = uVar3;
  if (iVar8 == 0) {
    uVar5 = FUN_0c6ca448(*unaff_r7);
    puVar11 = *(undefined4 **)(unaff_r6 + 0x20);
    *(undefined4 *)(unaff_r6 + 0x24) = uVar5;
  }
  else {
    FUN_0c6ca4a0(iVar8,*unaff_r7);
    puVar11 = *(undefined4 **)(unaff_r6 + 0x20);
  }
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)FUN_0c689664(0x14);
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = 0;
      puVar11[1] = 0;
      puVar11[2] = 0;
      puVar11[3] = 0;
      puVar11[4] = 0;
    }
    *(undefined4 **)(unaff_r6 + 0x20) = puVar11;
    uVar5 = FUN_0c6ca83c(*unaff_r7,unaff_r7[1],cVar12,0x65);
    puVar7 = *(undefined4 **)(unaff_r6 + 0x20);
    *puVar11 = uVar5;
    iVar8 = FUN_0c6cb44c(*puVar7,&UNK_0c49bd8d);
    if (iVar8 != 2) {
      FUN_0c130d20(6,0x2cb7f2f4,0x2cb7f158,iVar8);
    }
  }
  else {
    FUN_0c6ca6e8(*puVar11,*unaff_r7,unaff_r7[1],cVar12);
  }
  uVar5 = FUN_0c6ccf90();
  FUN_0c130d20(6,0x2cb7f308,0x2cb7f158,uVar5);
  return;
}


