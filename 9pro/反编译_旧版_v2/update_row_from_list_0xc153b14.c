// update_row_from_list @ 0xc153b14  (thumb)

undefined4 update_row_from_list(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int *piVar4;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  undefined8 uVar5;
  
  while (in_ZR == '\0') {
    FUN_0c14c0d0();
    unaff_r8 = unaff_r8 + 1;
    in_ZR = unaff_r8 == unaff_r9;
  }
  *(int *)(unaff_r5 + 0x30) = unaff_r4;
  piVar4 = *(int **)(unaff_r5 + 0x1c);
  if (unaff_r4 < 0) {
    uVar5 = func_0x0c485fe4();
    uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
    unaff_r4 = (int)uVar5;
    uVar1 = uVar2 & 0x7fffffff;
    if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)(unaff_r4 == 0)) {
      iVar3 = uVar2 + 0x8007fff4;
    }
    else {
      iVar3 = -0xc;
      unaff_r4 = 0;
    }
  }
  else {
    iVar3 = 0;
  }
  *piVar4 = unaff_r4;
  piVar4[1] = iVar3;
  return 1;
}


