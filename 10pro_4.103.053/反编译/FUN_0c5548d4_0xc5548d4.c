// FUN_0c5548d4 @ 0xc5548d4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c5548d4(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iStack_2c;
  
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x70);
  if (puVar2 != (undefined4 *)0x0) {
    func_0x0c596e18(puVar2,0,0x70);
    *puVar2 = 0xffffffff;
    func_0x0c596e18(puVar2 + 1,0,0x60);
  }
  puVar10 = *(undefined4 **)(param_1 + 8);
  puVar7 = *(undefined4 **)(param_1 + 0xc);
  if (puVar10 < puVar7) {
    puVar9 = puVar10 + 1;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = puVar2;
    }
    *(undefined4 **)(param_1 + 8) = puVar9;
    goto LAB_0c55491a;
  }
  puVar5 = *(undefined4 **)(param_1 + 4);
  iVar3 = (int)puVar10 - (int)puVar5;
  uVar8 = (iVar3 >> 2) + 1;
  if (0x3fffffff < uVar8) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar1 = (int)puVar7 - (int)puVar5 >> 2;
  if ((uint)((int)puVar7 - (int)puVar5) < 0x7ffffff9) {
    if (uVar1 * 2 < uVar8) {
      iStack_2c = iVar3 + 4;
      goto LAB_0c5549f8;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iStack_2c = uVar1 << 3;
      goto LAB_0c5549f8;
    }
    iVar6 = 0;
    iStack_2c = 0;
  }
  else {
    iStack_2c = -4;
LAB_0c5549f8:
    iVar6 = FUN_0c9c1e5c(iStack_2c);
    puVar5 = *(undefined4 **)(param_1 + 4);
    puVar10 = *(undefined4 **)(param_1 + 8);
    iStack_2c = iVar6 + iStack_2c;
    puVar7 = *(undefined4 **)(param_1 + 0xc);
  }
  puVar11 = (undefined4 *)(iVar6 + iVar3);
  if (puVar11 != (undefined4 *)0x0) {
    *(undefined4 **)(iVar6 + iVar3) = puVar2;
  }
  puVar9 = puVar11 + 1;
  puVar2 = puVar10;
  puVar13 = puVar11;
  if (puVar10 != puVar5) {
    do {
      puVar12 = puVar2;
      puVar2 = puVar12 + -1;
      puVar13[-1] = *puVar2;
      puVar13 = puVar13 + -1;
    } while (puVar5 != puVar2);
    puVar11 = (undefined4 *)((int)puVar11 + ~((int)puVar10 - (int)puVar12 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(param_1 + 4) = puVar11;
  *(undefined4 **)(param_1 + 8) = puVar9;
  *(int *)(param_1 + 0xc) = iStack_2c;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar5,(int)puVar7 - (int)puVar5);
    puVar9 = *(undefined4 **)(param_1 + 8);
  }
LAB_0c55491a:
  puVar2 = (undefined4 *)puVar9[-1];
  puVar2[0x1a] = *param_2;
  puVar2[0x1b] = param_2[1];
  iVar3 = FUN_0c287824(*param_2,0,param_2 + 1,param_4,0);
  uVar4 = FUN_0c28756c(*param_2,param_2[1]);
  puVar2[0x19] = param_1;
  *puVar2 = uVar4;
  FUN_0c279398(*(undefined4 *)(param_1 + 100),puVar2 + 1,uVar4);
  puVar2[1] = puVar2;
  FUN_0c279504(puVar2 + 1,1,param_3);
  if (0 < iVar3) {
    FUN_0c2874e0(iVar3);
  }
  return 1;
}


