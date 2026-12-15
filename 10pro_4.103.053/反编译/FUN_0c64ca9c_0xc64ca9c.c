// FUN_0c64ca9c @ 0xc64ca9c  (thumb)

void FUN_0c64ca9c(int param_1,char *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  
  uVar3 = FUN_0c64c8bc();
  iVar6 = param_1 + 0x94;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  FUN_0ca4ecfc(iVar6,0x2cc54064,0x40);
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    FUN_0c861974();
    FUN_0ca4ecfc(param_1 + 0xd4,0x2cc527fc,0x40);
  }
  else {
    FUN_0ca4ecfc(param_1 + 0xd4,param_2,0x40);
  }
  uVar3 = FUN_0c8a620c(0xe0000006,0x2cc54070);
  *(undefined4 *)(param_1 + 0xc) = 0xc64ca61;
  *(undefined4 *)(param_1 + 0x10) = 0xc64ca41;
  *(undefined4 *)(param_1 + 0x14) = 0xc64ca31;
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  *(undefined4 *)(param_1 + 0x18) = 0xc64ca21;
  iVar4 = FUN_0c54c764(0x2cbcd724,1);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *(char *)(param_1 + 0x91) = (char)iVar4;
  iVar4 = FUN_0c54c764(0x2cbcd710,1);
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  *(char *)(param_1 + 0x92) = (char)iVar4;
  uVar1 = FUN_0c861974();
  cVar5 = *(char *)(param_1 + 0x91);
  *(undefined1 *)(param_1 + 0x93) = uVar1;
  if (cVar5 != '\0') {
    if (*(short *)(param_1 + 0x92) == 0) {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\x02';
    }
  }
  func_0x0c596b90(param_1 + 0x28,cVar5);
  func_0x0c596b90(param_1 + 0x48,0);
  uVar3 = FUN_0c8ee498(0x2ce0684c,&UNK_0c64cc45,param_1);
  *(undefined4 *)(param_1 + 0x74) = uVar3;
  uVar3 = FUN_0c8ee5dc(2,0x11,&UNK_0c64ce4d,param_1);
  *(undefined4 *)(param_1 + 0x78) = uVar3;
  uVar3 = FUN_0c8619e8(iVar6);
  *(undefined4 *)(param_1 + 0x6c) = uVar3;
  uVar3 = FUN_0c861cfc(iVar6,param_1 + 0xd4,&UNK_0c64cf39,0,param_1);
  iVar6 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x70) = uVar3;
  if (iVar6 == 0) {
    return;
  }
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4497c,0x2cc44910,0x2cdc42a8);
    return;
  }
  piVar2 = (int *)FUN_0ca58054(0x14);
  if (piVar2 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc449a0,0x2cc44910,0x2cdc42a8);
  }
  else {
    piVar2[2] = 0xc64c919;
    piVar2[3] = param_1;
    *(undefined1 *)(piVar2 + 4) = 0;
    iVar4 = *(int *)(iVar6 + 0x10);
    *piVar2 = iVar6 + 0xc;
    piVar2[1] = iVar4;
    **(int **)(iVar6 + 0x10) = (int)piVar2;
    *(int **)(iVar6 + 0x10) = piVar2;
  }
  return;
}


