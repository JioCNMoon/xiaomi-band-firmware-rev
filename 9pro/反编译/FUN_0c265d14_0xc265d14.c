//  @ 0xc265d14  (thumb)

void FUN_0c265d14(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  
  if ((*(byte *)(param_1 + 8) & 0x7f) != 4) {
    return;
  }
  piVar12 = *(int **)(param_1 + 0xc);
  puVar11 = (undefined4 *)piVar12[1];
  iVar14 = *piVar12;
  uVar13 = puVar11[7];
  piVar3 = (int *)func_0x0c261ac4(uVar13,iVar14);
  cVar1 = func_0x0c260900(piVar3,iVar14,7);
  if (cVar1 == '\x05') {
    if (iRam200cd85c != 0) {
      uVar4 = func_0x0c263560();
      puVar9 = (undefined4 *)0x200cd814;
LAB_0c265d5e:
      *puVar9 = uVar4;
    }
  }
  else {
    if (iRam200cd85c != 0) {
      puRam200cd814 = (undefined4 *)FUN_0c265d04();
    }
    if (iRam200cd7d8 != 0) {
      uVar4 = FUN_0c265d04();
      puVar9 = (undefined4 *)0x200cd7dc;
      goto LAB_0c265d5e;
    }
  }
  puVar9 = puRam200cd7cc;
  if (puRam200cd7cc == (undefined4 *)0x0) goto LAB_0c265e04;
  uVar6 = *puRam200cd7cc;
  uVar4 = func_0x0c261ac4(*(undefined4 *)(puRam200cd7cc[1] + 0x1c));
  uVar2 = func_0x0c260900(uVar4,uVar6,7);
  puVar9 = (undefined4 *)func_0x0c260900(uVar4,uVar6,1);
  puVar5 = (undefined4 *)func_0x0c260900(uVar4,uVar6,2);
  switch(uVar2) {
  case 1:
    iVar7 = 100;
    goto code_r0x0c265dda;
  case 2:
    iVar7 = 10;
code_r0x0c265dda:
    iVar7 = iVar7 * iRam200cd7dc;
    iVar8 = 1000;
    break;
  case 3:
    iVar8 = 0x3c;
    iVar7 = iRam200cd7dc;
    break;
  case 4:
  case 6:
    iVar8 = 0xe10;
    iVar7 = iRam200cd7dc * 0x3c;
    break;
  default:
    puVar10 = puRam200cd814;
    goto LAB_0c265de4;
  case 8:
    puVar10 = (undefined4 *)((int)puRam200cd814 * 1000);
    goto LAB_0c265de4;
  }
  puVar10 = (undefined4 *)(iVar8 * (int)puRam200cd814 + iVar7);
LAB_0c265de4:
  func_0x0c06b0e8(6,0x2c6b5d98,0x2c6549c4,0x2c6b69ed,puVar9,puVar5,puVar10);
  if ((puVar9 <= puVar10) && (puVar9 = puVar5, puVar10 <= puVar5)) {
    puVar9 = puVar10;
  }
LAB_0c265e04:
  FUN_0c264668(*puVar11,uVar13,iVar14,puVar9);
  if (*piVar3 == 0x1f) {
    FUN_0c264668(*puVar11,uVar13,0x1d,puVar9);
  }
  iVar14 = func_0x0c25f900(piVar3,0x26);
  if (iVar14 != 0) {
    func_0x0c263d18(puVar11,0x26);
  }
  func_0x0c263e88(*puVar11,puVar11[7],*piVar12,1);
  if ((*piVar12 == 0x20) && (cRam200cd81f != '\0')) {
    func_0x0c27add0(*puVar11);
  }
  func_0x0c3b466c(0xf0006,0x200a6d60,1);
  func_0x0c25b55c(9);
  return;
}


