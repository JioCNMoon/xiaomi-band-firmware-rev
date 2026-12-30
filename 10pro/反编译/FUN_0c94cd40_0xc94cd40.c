// FUN_0c94cd40 @ 0xc94cd40  (thumb)

undefined4
FUN_0c94cd40(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int in_r12;
  uint uVar7;
  char in_ZR;
  bool bVar8;
  
  puVar1 = unaff_r5;
  puVar3 = unaff_r9;
  if (in_ZR == '\0') {
    do {
      puVar3 = puVar3 + -1;
      puVar1[-1] = *puVar3;
      puVar1 = puVar1 + -1;
    } while (puVar3 != param_1);
    unaff_r5 = (undefined4 *)
               ((int)unaff_r5 + ~((int)unaff_r9 + (-4 - (int)param_1) & 0xfffffffcU ^ 3));
  }
  puVar3 = param_4;
  if (unaff_r9 != (undefined4 *)unaff_r8[0x98]) {
    iVar2 = unaff_r8[0x98] - (int)unaff_r9;
    if ((iVar2 - 4U < 0x19) || (param_4 == unaff_r9 + 1)) {
      puVar1 = unaff_r9 + -1;
      puVar3 = (undefined4 *)(iVar2 + (int)param_4);
      do {
        puVar1 = puVar1 + 1;
        puVar5 = param_4 + 1;
        *param_4 = *puVar1;
        param_4 = puVar5;
      } while (puVar3 != puVar5);
    }
    else {
      uVar7 = (iVar2 - 4U >> 2) + 1;
      *(int *)(unaff_r7 + 4) = iVar2;
      puVar1 = unaff_r9;
      do {
        uVar4 = *puVar1;
        uVar6 = puVar1[1];
        puVar1 = puVar1 + 2;
        *puVar3 = uVar4;
        puVar3[1] = uVar6;
        puVar3 = puVar3 + 2;
      } while (unaff_r9 + (uVar7 & 0xfffffffe) != puVar1);
      bVar8 = (uVar7 & 1) != 0;
      if (bVar8) {
        puVar1 = (undefined4 *)unaff_r9[uVar7 & 0xfffffffe];
      }
      puVar3 = (undefined4 *)(*(int *)(unaff_r7 + 4) + (int)param_4);
      if (bVar8) {
        param_4[uVar7 & 0xfffffffe] = puVar1;
      }
    }
  }
  iVar2 = unaff_r8[0x99];
  unaff_r8[0x97] = (int)unaff_r5;
  unaff_r8[0x98] = (int)puVar3;
  unaff_r8[0x99] = in_r12;
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c688864(param_1,iVar2 - (int)param_1);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


