// FUN_0c3fbe2c @ 0xc3fbe2c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0c3fbfb2) */

int FUN_0c3fbe2c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  
  if (*(int *)(param_1 + 8) != 0) {
    return 3;
  }
  FUN_0c439b64(param_1,0,1);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 8),0x10);
  uVar3 = func_0x0c596488(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xac) = uVar3;
  func_0x0c596cf0(uVar3,0x4000);
  func_0x0c5964b8(*(undefined4 *)(param_1 + 0xac),0x10);
  func_0x0c5964c0(*(undefined4 *)(param_1 + 0xac),0x20000064);
  func_0x0c596670(*(undefined4 *)(param_1 + 0xac),0x20000064);
  func_0x0c595d00(*(undefined4 *)(param_1 + 0xac),0x20000064);
  func_0x0c596c60(*(undefined4 *)(param_1 + 0xac),1);
  iVar4 = FUN_0c9c1e5c(0x48);
  if (iVar4 != 0) {
    FUN_0c3e7e44(iVar4,param_1);
  }
  uVar3 = *(undefined4 *)(param_1 + 0xac);
  *(int *)(param_1 + 0xb0) = iVar4;
  func_0x0c596930(uVar3,iVar4 + 0x24,0);
  puVar8 = *(undefined4 **)(iVar4 + 0x40);
  puVar7 = *(undefined4 **)(iVar4 + 0x44);
  if (puVar8 != puVar7) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar3;
    }
    *(undefined4 **)(iVar4 + 0x40) = puVar8 + 1;
    goto LAB_0c3fbeca;
  }
  puVar5 = *(undefined4 **)(iVar4 + 0x3c);
  uVar12 = (int)puVar8 - (int)puVar5;
  iVar1 = (int)uVar12 >> 2;
  if (0x3fffffff < iVar1 + 1U) {
    FUN_0ca47fd4();
    WaitForEvent();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar12 < 0x7ffffff9) {
    iVar14 = iVar1 << 1;
    if ((uint)(iVar1 * 2) < iVar1 + 1U) {
      iVar14 = uVar12 + 4;
      goto LAB_0c3fbf3a;
    }
    iVar6 = 0;
    if (iVar14 != 0) {
      iVar14 = iVar1 << 3;
      goto LAB_0c3fbf3a;
    }
  }
  else {
    iVar14 = -4;
LAB_0c3fbf3a:
    iVar6 = FUN_0c9c1e5c(iVar14);
    puVar5 = *(undefined4 **)(iVar4 + 0x3c);
    puVar8 = *(undefined4 **)(iVar4 + 0x40);
    puVar7 = *(undefined4 **)(iVar4 + 0x44);
    iVar14 = iVar6 + iVar14;
  }
  puVar13 = (undefined4 *)(iVar6 + uVar12);
  if (puVar13 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar6 + uVar12) = uVar3;
  }
  puVar11 = puVar13 + 1;
  puVar2 = puVar8;
  puVar10 = puVar13;
  if (puVar8 != puVar5) {
    do {
      puVar9 = puVar2;
      puVar2 = puVar9 + -1;
      puVar10[-1] = *puVar2;
      puVar10 = puVar10 + -1;
    } while (puVar5 != puVar2);
    puVar13 = (undefined4 *)((int)puVar13 + ~((int)puVar8 - (int)puVar9 & 0xfffffffcU ^ 3));
  }
  *(undefined4 **)(iVar4 + 0x3c) = puVar13;
  *(undefined4 **)(iVar4 + 0x40) = puVar11;
  *(int *)(iVar4 + 0x44) = iVar14;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar5,(int)puVar7 - (int)puVar5);
  }
LAB_0c3fbeca:
  iVar4 = *(int *)(param_1 + 0xb0);
  if ((int)((uint)*(byte *)(iVar4 + 0x30) << 0x1f) < 0) {
    iVar4 = *(int *)(iVar4 + 0x38);
  }
  else {
    iVar4 = iVar4 + 0x31;
  }
  func_0x0c5965b8(*(undefined4 *)(param_1 + 0xac),iVar4);
  iVar4 = FUN_0c43608c(param_1);
  if (iVar4 != 0) {
    return iVar4;
  }
  FUN_0c43fa3c(param_1,0x2cc1bf4c);
  FUN_0c43f970(param_1,0x2cc1bf4c);
  FUN_0c3f9198(param_1,0x2cd1a488);
  TrackMemory_3(param_1,0x2cc1bf20);
  return 0;
}


