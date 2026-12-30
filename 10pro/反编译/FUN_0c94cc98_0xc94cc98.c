// FUN_0c94cc98 @ 0xc94cc98  (thumb)

undefined4 FUN_0c94cc98(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar3;
  
  puVar5 = (undefined4 *)((int)unaff_r9 + param_3);
  puVar1 = unaff_r5;
  puVar2 = puVar5;
  if (puVar5 < unaff_r5) {
    do {
      puVar3 = puVar2 + 1;
      *puVar1 = *puVar2;
      puVar1 = puVar1 + 1;
      puVar2 = puVar3;
    } while (puVar3 < unaff_r5);
    puVar1 = (undefined4 *)(((int)unaff_r5 + (-1 - (int)puVar5) & 0xfffffffcU) + 4 + (int)unaff_r5);
  }
  unaff_r8[0x98] = (int)puVar1;
  if (param_3 != 0) {
    func_0x0ca00680((int)unaff_r5 - param_3);
  }
  piVar4 = unaff_r6;
  if ((unaff_r9 <= (undefined4 *)(unaff_r7 + 0xc)) &&
     ((undefined4 *)(unaff_r7 + 0xc) < (undefined4 *)unaff_r8[0x98])) {
    piVar4 = *(int **)(unaff_r7 + 0x10);
  }
  *unaff_r9 = piVar4;
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


