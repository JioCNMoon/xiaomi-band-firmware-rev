// FUN_0c939d64 @ 0xc939d64  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c939d64(int param_1,undefined4 *param_2,int *param_3)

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
  uVar3 = report_screen_on_count_power_event(0xc);
  func_0x0ca000f0();
  puVar8 = *(undefined4 **)(param_1 + 0x26c);
  puVar12 = *(undefined4 **)(param_1 + 0x270);
  if (puVar12 != puVar8) {
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = uVar3;
    }
    *(undefined4 **)(param_1 + 0x26c) = puVar8 + 1;
    goto LAB_0c939d96;
  }
  puVar5 = *(undefined4 **)(param_1 + 0x268);
  uVar9 = (int)puVar12 - (int)puVar5;
  uVar1 = (int)uVar9 >> 2;
  if (0x3fffffff < uVar1 + 1) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (uVar9 < 0x7ffffff9) {
    if (uVar1 * 2 < uVar1 + 1) {
      iVar11 = uVar9 + 4;
      goto LAB_0c939ebe;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar11 = uVar1 << 3;
      goto LAB_0c939ebe;
    }
    iVar6 = 0;
    iVar11 = 0;
  }
  else {
    iVar11 = -4;
LAB_0c939ebe:
    iVar6 = FUN_0c689664(iVar11);
    puVar5 = *(undefined4 **)(param_1 + 0x268);
    puVar8 = *(undefined4 **)(param_1 + 0x26c);
    puVar12 = *(undefined4 **)(param_1 + 0x270);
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
  *(undefined4 **)(param_1 + 0x268) = puVar13;
  *(undefined4 **)(param_1 + 0x26c) = puVar7;
  *(int *)(param_1 + 0x270) = iVar11;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c688864(puVar5,(int)puVar12 - (int)puVar5);
  }
LAB_0c939d96:
  if (0 < *param_3) {
    piVar4 = (int *)FUN_0c8611b0(*(int *)(*(int *)(param_1 + 0x260) + -4) + 4);
    iVar11 = *param_3 - *(int *)(*piVar4 + 0xc);
    func_0x0ca00118(uVar3,iVar11);
    iVar11 = iVar11 >> 1;
    param_3[1] = param_3[1] + iVar11;
    param_3[2] = param_3[2] + iVar11;
  }
  if ((char)param_3[5] != '\x01') {
    func_0x0ca00fb0(*param_2);
  }
  if (0 < param_3[2]) {
    func_0x0ca00258(uVar3);
  }
  if (0 < param_3[1]) {
    func_0x0ca00bb8(uVar3);
  }
  if (0 < param_3[3]) {
    func_0x0ca007a8(uVar3);
  }
  if (0 < param_3[4]) {
    func_0x0ca01240(uVar3);
  }
  func_0x0ca00e90(*param_2,uVar3,0);
  return;
}


