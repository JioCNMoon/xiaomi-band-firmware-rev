// FUN_0c18c514 @ 0xc18c514  (thumb)

void FUN_0c18c514(int param_1,int param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [48];
  uint uStack_38;
  
  FUN_0c148f1c(auStack_68);
  FUN_0c13e50c(param_1,0,auStack_68);
  if (param_3 == 0) {
    iVar14 = func_0x0c195d2c(param_1,0x50000,3);
    iVar1 = 0;
    iStack_78 = iVar14;
  }
  else {
    iVar1 = func_0x0c195d2c(param_1,0x20000,3);
    iVar14 = 0;
    iStack_78 = iVar1;
  }
  switch(*(undefined4 *)(param_1 + 0x44)) {
  case 0:
  case 1:
  case 2:
  case 4:
    break;
  default:
    return;
  case 8:
  case 0x10:
    FUN_0c13f5b8(param_1,&iStack_78);
    uVar10 = (iStack_6c - iStack_74) + 1U >> 1;
    uVar16 = (iStack_70 - iStack_78) + 1U >> 1;
    if (uVar16 <= uVar10) {
      uVar10 = uVar16;
    }
    if (param_3 != 0) {
      iVar14 = iVar1;
    }
    iVar1 = (uint)(*(int *)(param_1 + 0x54) * param_2 * 10) /
            ((*(ushort *)(param_1 + 0x50) & 0x7fff) - 1) + *(int *)(param_1 + 0x58) * 10;
    iStack_7c = iStack_74 + uVar10;
    iStack_80 = iStack_78 + uVar10;
    if (*(int *)(param_1 + 0x44) == 8) {
      iVar14 = -iVar14;
    }
    *param_4 = iStack_80 + (uVar10 - uStack_38);
    param_4[1] = iStack_7c;
    FUN_0c1734cc(param_4,iVar1,0x100,0x100,&iStack_80,0);
    *param_5 = iStack_80 + (uVar10 - uStack_38) + iVar14;
    param_5[1] = iStack_7c;
    FUN_0c1734cc(param_5,iVar1,0x100,0x100,&iStack_80,0);
    return;
  }
  iVar2 = func_0x0c195d2c(param_1,0,0x30);
  iStack_78 = iVar2;
  iStack_78 = func_0x0c195d2c(param_1,0,0x10);
  iVar11 = iStack_78 + iVar2;
  iStack_78 = func_0x0c195d2c(param_1,0,0x11);
  iVar12 = iStack_78 + iVar2;
  iStack_78 = func_0x0c195d2c(param_1,0,0x13);
  iVar13 = iStack_78 + iVar2;
  iVar3 = func_0x0c195d2c(param_1,0,0x12);
  iStack_78 = iVar3;
  iVar4 = func_0x0c195d2c(param_1,0x50000,0x13);
  iStack_78 = iVar4;
  iVar5 = func_0x0c195d2c(param_1,0x50000,0x12);
  iStack_78 = iVar5;
  iVar6 = func_0x0c195d2c(param_1,0x50000,0x10);
  iStack_78 = iVar6;
  iVar7 = func_0x0c195d2c(param_1,0x50000,0x11);
  iVar8 = *(int *)(param_1 + 0x44);
  iStack_78 = iVar7;
  if (iVar8 == 2) {
    iVar2 = ((uStack_38 >> 1) - iVar13) + *(int *)(param_1 + 0x24);
    iVar15 = iVar6 + iVar11 + *(int *)(param_1 + 0x20);
    if (param_3 != 0) {
      iVar14 = iVar1;
    }
    iVar9 = (*(ushort *)(param_1 + 0x50) & 0x7fff) - 1;
    goto code_r0x0c18c784;
  }
  iVar3 = iVar3 + iVar2;
  iVar2 = *(int *)(param_1 + 0x1c);
  uStack_38 = uStack_38 >> 1;
  if (iVar8 == 4) {
    iVar2 = uStack_38 + iVar3 + iVar2;
    iVar15 = iVar6 + iVar11 + *(int *)(param_1 + 0x20);
code_r0x0c18c6fa:
    iVar9 = (*(ushort *)(param_1 + 0x50) & 0x7fff) - 1;
    if (param_3 != 0) {
      iVar14 = iVar1;
    }
    iVar14 = -iVar14;
    if (iVar8 == 4) {
code_r0x0c18c784:
      if ((param_2 != iVar9) && (iVar15 = *(int *)(param_1 + 0x28) - (iVar7 + iVar12), param_2 != 0)
         ) {
        iVar1 = FUN_0c13f4dc(param_1);
        iVar15 = iVar15 - (param_2 * (iVar1 - (iVar11 + iVar12 + iVar6 + iVar7))) / iVar9;
      }
      *param_4 = iVar2 + -1;
      param_4[1] = iVar15;
      *param_5 = (iVar2 + -1) - iVar14;
      param_5[1] = iVar15;
      return;
    }
  }
  else {
    if (iVar8 == 1) {
      iVar15 = iVar11 + uStack_38 + *(int *)(param_1 + 0x20);
      iVar2 = iVar13 + iVar4 + iVar2;
    }
    else {
      iVar15 = (uStack_38 - iVar12) + *(int *)(param_1 + 0x28);
      iVar2 = iVar3 + iVar5 + iVar2;
      if (iVar8 == 0) goto code_r0x0c18c6fa;
    }
    if (param_3 != 0) {
      iVar14 = iVar1;
    }
    iVar9 = (*(ushort *)(param_1 + 0x50) & 0x7fff) - 1;
  }
  if (param_2 == iVar9) {
    iVar2 = *(int *)(param_1 + 0x24) - (iVar3 + iVar5);
  }
  else if (param_2 != 0) {
    iVar1 = FUN_0c13f4c8(param_1);
    iVar2 = iVar2 + (param_2 * (iVar1 - (iVar13 + iVar3 + iVar4 + iVar5))) / iVar9;
  }
  *param_4 = iVar2;
  param_4[1] = iVar15;
  *param_5 = iVar2;
  param_5[1] = param_4[1] + iVar14;
  return;
}


