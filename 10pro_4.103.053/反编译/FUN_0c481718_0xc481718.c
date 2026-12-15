// FUN_0c481718 @ 0xc481718  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c481718(int param_1,undefined4 *param_2,int *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  if ((((*param_3 == -1) && ((char)param_3[5] == '\x01')) && (param_3[1] == 0)) &&
     (((param_3[2] == 0 && (param_3[3] == 0)) && (param_3[4] == 0)))) {
    return;
  }
  uVar3 = FUN_0ca57fd4(0xc);
  func_0x0c5960a0();
  puVar8 = *(undefined4 **)(param_1 + 0xbc);
  puVar12 = *(undefined4 **)(param_1 + 0xc0);
  if (puVar12 != puVar8) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar3;
    }
    *(undefined4 **)(param_1 + 0xbc) = puVar8 + 1;
    goto LAB_0c48174a;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xb8);
  uVar9 = (int)puVar12 - (int)puVar5;
  uVar1 = (int)uVar9 >> 2;
  if (0x3fffffff < uVar1 + 1) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7ffffff9) {
    if (uVar1 * 2 < uVar1 + 1) {
      iVar11 = uVar9 + 4;
      goto LAB_0c481878;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar11 = uVar1 << 3;
      goto LAB_0c481878;
    }
    iVar6 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = -4;
LAB_0c481878:
    iVar6 = FUN_0c9c1e5c(iVar11);
    puVar5 = *(undefined4 **)(param_1 + 0xb8);
    puVar8 = *(undefined4 **)(param_1 + 0xbc);
    puVar12 = *(undefined4 **)(param_1 + 0xc0);
    iVar11 = iVar11 + iVar6;
  }
  puVar13 = (undefined4 *)(iVar6 + uVar9);
  if (puVar13 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar6 + uVar9) = uVar3;
  }
  puVar7 = puVar13 + 1;
  puVar2 = puVar8;
  puVar14 = puVar13;
  if (puVar8 != puVar5) {
    do {
      puVar10 = puVar2;
      puVar2 = puVar10 + -1;
      puVar14[-1] = *puVar2;
      puVar14 = puVar14 + -1;
    } while (puVar5 != puVar2);
    puVar13 = (undefined4 *)((int)puVar13 + ~((int)puVar8 - (int)puVar10 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(param_1 + 0xb8) = puVar13;
  *(undefined4 **)(param_1 + 0xbc) = puVar7;
  *(int *)(param_1 + 0xc0) = iVar11;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar5,(int)puVar12 - (int)puVar5);
  }
LAB_0c48174a:
  if (0 < *param_3) {
    piVar4 = (int *)FUN_0c3e23c8(*(int *)(*(int *)(param_1 + 0xb0) + -4) + 4);
    iVar11 = *param_3 - *(int *)(*piVar4 + 0xc);
    func_0x0c5961d0(uVar3,iVar11);
    iVar11 = iVar11 >> 1;
    param_3[1] = param_3[1] + iVar11;
    param_3[2] = param_3[2] + iVar11;
  }
  if ((char)param_3[5] != '\x01') {
    func_0x0c596f98(*param_2);
  }
  if (0 < param_3[2]) {
    func_0x0c5970a0(uVar3);
  }
  if (0 < param_3[1]) {
    func_0x0c596990(uVar3);
  }
  if (0 < param_3[3]) {
    func_0x0c595e90(uVar3);
  }
  if (0 < param_3[4]) {
    func_0x0c596448(uVar3);
  }
  (*(code *)0x2c4505)(*param_2,uVar3,0);
  return;
}


