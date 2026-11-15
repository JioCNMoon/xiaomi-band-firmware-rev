/* result_upload @ 0xc8fa9b4 */

/* WARNING: Control flow encountered bad instruction data */

undefined4 result_upload(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  undefined4 uVar8;
  int unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  undefined4 *puVar9;
  int unaff_r10;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  
  *unaff_r7 = param_3;
  unaff_r7[1] = param_2;
  puVar1 = (undefined4 *)func_0x0c6896b8(param_2,param_2,param_3,param_2 << 7);
  uVar4 = unaff_r7[1];
  puVar10 = (undefined4 *)((int)puVar1 + *unaff_r7);
  unaff_r7[1] = (int)puVar1 + uVar4;
  if (puVar10 == (undefined4 *)((int)puVar1 + uVar4)) {
    if (puVar10 <= puVar1) {
      uVar11 = ((int)uVar4 >> 2) << 1;
      if (0x3fffffff < uVar11) {
        func_0x0c12bd0c();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar7 = ((int)uVar4 >> 2) << 3;
      *unaff_r7 = uVar4;
      unaff_r7[1] = uVar7;
      iVar5 = func_0x0c6896b8(uVar7);
      puVar10 = (undefined4 *)((uVar11 & 0xfffffffc) + iVar5);
      unaff_r7[1] = iVar5 + unaff_r7[1];
      func_0x0c6888b8(puVar1,*unaff_r7);
      goto code_r0x0c8fa688;
    }
    puVar9 = (undefined4 *)unaff_r8[0x97];
    puVar10 = puVar10 + -(((int)*unaff_r7 >> 2) + 1 >> 1);
    iVar5 = unaff_r8[0x99] - (int)puVar9;
    puVar1 = (undefined4 *)unaff_r8[0x98];
  }
  else {
code_r0x0c8fa688:
    puVar9 = (undefined4 *)unaff_r8[0x97];
    puVar1 = (undefined4 *)unaff_r8[0x98];
    iVar5 = unaff_r8[0x99] - (int)puVar9;
    if (puVar10 == (undefined4 *)0x0) {
      puVar12 = (undefined4 *)0x4;
      goto code_r0x0c8fa6a4;
    }
  }
  puVar12 = puVar10 + 1;
  *puVar10 = unaff_r6;
code_r0x0c8fa6a4:
  puVar2 = puVar10;
  puVar3 = unaff_r4;
  if (puVar9 != unaff_r4) {
    do {
      puVar3 = puVar3 + -1;
      puVar2[-1] = *puVar3;
      puVar2 = puVar2 + -1;
    } while (puVar3 != puVar9);
    puVar10 = (undefined4 *)((int)puVar10 + ~(unaff_r10 - (int)puVar9 & 0xfffffffcU ^ 3));
  }
  if (puVar1 != unaff_r4) {
    uVar4 = (int)puVar1 + (-8 - unaff_r10);
    puVar3 = puVar12;
    if ((uVar4 < 0x19) || (puVar12 == (undefined4 *)(unaff_r5 + 8))) {
      do {
        puVar2 = unaff_r4 + 1;
        *puVar3 = *unaff_r4;
        puVar3 = puVar3 + 1;
        unaff_r4 = puVar2;
      } while (puVar2 != puVar1);
    }
    else {
      uVar4 = (uVar4 >> 2) + 1;
      *unaff_r7 = uVar4;
      puVar2 = unaff_r4;
      do {
        uVar6 = *puVar2;
        uVar8 = puVar2[1];
        puVar2 = puVar2 + 2;
        *puVar3 = uVar6;
        puVar3[1] = uVar8;
        puVar3 = puVar3 + 2;
      } while ((undefined4 *)(unaff_r10 + 4 + (uVar4 >> 1) * 8) != puVar2);
      uVar4 = *unaff_r7 & 0xfffffffe;
      if ((int)(*unaff_r7 << 0x1f) < 0) {
        puVar12[uVar4] = unaff_r4[uVar4];
      }
    }
    puVar12 = (undefined4 *)((int)puVar12 + (int)puVar1 + (-4 - unaff_r10));
  }
  uVar4 = unaff_r7[1];
  unaff_r8[0x97] = (int)puVar10;
  unaff_r8[0x98] = (int)puVar12;
  unaff_r8[0x99] = uVar4;
  func_0x0c6888b8(puVar9,iVar5);
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca0079c(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}

