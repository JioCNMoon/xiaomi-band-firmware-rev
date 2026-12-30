// FUN_0c8fa828 @ 0xc8fa828  (thumb)

undefined4 FUN_0c8fa828(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  undefined4 *puVar4;
  int in_r12;
  
  puVar4 = (undefined4 *)(unaff_r9 + -4);
  puVar2 = param_4;
  do {
    puVar4 = puVar4 + 1;
    puVar3 = puVar2 + 1;
    *puVar2 = *puVar4;
    puVar2 = puVar3;
  } while ((undefined4 *)(param_3 + (int)param_4) != puVar3);
  iVar1 = unaff_r8[0x99];
  unaff_r8[0x97] = unaff_r5;
  unaff_r8[0x98] = param_3 + (int)param_4;
  unaff_r8[0x99] = in_r12;
  if (param_1 != 0) {
    FUN_0c688864(param_1,iVar1 - param_1);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


