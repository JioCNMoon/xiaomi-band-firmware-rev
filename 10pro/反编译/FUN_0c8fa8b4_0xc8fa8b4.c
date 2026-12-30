// FUN_0c8fa8b4 @ 0xc8fa8b4  (thumb)

undefined4 FUN_0c8fa8b4(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *in_r3;
  undefined4 uVar7;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int in_r12;
  uint uVar8;
  bool bVar9;
  
  if (unaff_r5 != (undefined4 *)0x0) {
    *unaff_r5 = unaff_r6;
  }
  puVar1 = (undefined4 *)unaff_r8[0x97];
  puVar2 = unaff_r5;
  puVar4 = unaff_r9;
  if (unaff_r9 != puVar1) {
    do {
      puVar4 = puVar4 + -1;
      puVar2[-1] = *puVar4;
      puVar2 = puVar2 + -1;
    } while (puVar4 != puVar1);
    unaff_r5 = (undefined4 *)
               ((int)unaff_r5 + ~((int)unaff_r9 + (-4 - (int)puVar1) & 0xfffffffcU ^ 3));
  }
  puVar4 = in_r3;
  if (unaff_r9 != (undefined4 *)unaff_r8[0x98]) {
    iVar3 = unaff_r8[0x98] - (int)unaff_r9;
    if ((iVar3 - 4U < 0x19) || (in_r3 == unaff_r9 + 1)) {
      puVar2 = unaff_r9 + -1;
      puVar4 = (undefined4 *)(iVar3 + (int)in_r3);
      do {
        puVar2 = puVar2 + 1;
        puVar6 = in_r3 + 1;
        *in_r3 = *puVar2;
        in_r3 = puVar6;
      } while (puVar4 != puVar6);
    }
    else {
      uVar8 = (iVar3 - 4U >> 2) + 1;
      *(int *)(unaff_r7 + 4) = iVar3;
      puVar2 = unaff_r9;
      do {
        uVar5 = *puVar2;
        uVar7 = puVar2[1];
        puVar2 = puVar2 + 2;
        *puVar4 = uVar5;
        puVar4[1] = uVar7;
        puVar4 = puVar4 + 2;
      } while (unaff_r9 + (uVar8 & 0xfffffffe) != puVar2);
      bVar9 = (uVar8 & 1) != 0;
      if (bVar9) {
        puVar2 = (undefined4 *)unaff_r9[uVar8 & 0xfffffffe];
      }
      puVar4 = (undefined4 *)(*(int *)(unaff_r7 + 4) + (int)in_r3);
      if (bVar9) {
        in_r3[uVar8 & 0xfffffffe] = puVar2;
      }
    }
  }
  iVar3 = unaff_r8[0x99];
  unaff_r8[0x97] = (int)unaff_r5;
  unaff_r8[0x98] = (int)puVar4;
  unaff_r8[0x99] = in_r12;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c688864(puVar1,iVar3 - (int)puVar1);
  }
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


