// FUN_0c8fa5ec @ 0xc8fa5ec  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c8fa5ec(uint param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar10;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int in_r12;
  char in_CY;
  
  if (in_CY != '\0') goto LAB_0c8fa9ac;
  uVar5 = param_2 - (int)unaff_r9;
  puVar7 = (undefined4 *)((int)unaff_r4 - (int)unaff_r9);
  uVar6 = (int)uVar5 >> 2;
  if (uVar5 < 0x7ffffff9) {
    if (uVar6 * 2 < param_1) {
      uVar6 = in_r12 + 4;
      goto LAB_0c8fa616;
    }
    if ((uVar6 & 0x7fffffff) != 0) {
      uVar6 = uVar6 << 3;
      goto LAB_0c8fa616;
    }
    if (puVar7 != (undefined4 *)0x0) {
      unaff_r7[1] = 0;
      goto FUN_0c8fa79c;
    }
    puVar7 = (undefined4 *)FUN_0c689664(4);
    unaff_r7[1] = (uint)(puVar7 + 1);
LAB_0c8fa634:
    unaff_r9 = (undefined4 *)unaff_r8[0x97];
    param_4 = (undefined4 *)unaff_r8[0x98];
    uVar5 = unaff_r8[0x99] - (int)unaff_r9;
    if (puVar7 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x4;
      goto LAB_0c8fa650;
    }
  }
  else {
    uVar6 = 0xfffffffc;
LAB_0c8fa616:
    *unaff_r7 = (uint)puVar7;
    unaff_r7[1] = uVar6;
    puVar1 = (undefined4 *)FUN_0c689664(uVar6);
    uVar6 = unaff_r7[1];
    puVar7 = (undefined4 *)((int)puVar1 + *unaff_r7);
    unaff_r7[1] = (int)puVar1 + uVar6;
    if (puVar7 != (undefined4 *)((int)puVar1 + uVar6)) goto LAB_0c8fa634;
    if (puVar7 <= puVar1) {
      uVar5 = ((int)uVar6 >> 2) << 1;
      if (0x3fffffff < uVar5) {
LAB_0c8fa9ac:
        heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar9 = ((int)uVar6 >> 2) << 3;
      *unaff_r7 = uVar6;
      unaff_r7[1] = uVar9;
      iVar4 = FUN_0c689664(uVar9);
      puVar7 = (undefined4 *)((uVar5 & 0xfffffffc) + iVar4);
      unaff_r7[1] = iVar4 + unaff_r7[1];
      FUN_0c688864(puVar1,*unaff_r7);
      goto LAB_0c8fa634;
    }
    unaff_r9 = (undefined4 *)unaff_r8[0x97];
    puVar7 = puVar7 + -(((int)*unaff_r7 >> 2) + 1 >> 1);
    uVar5 = unaff_r8[0x99] - (int)unaff_r9;
    param_4 = (undefined4 *)unaff_r8[0x98];
  }
FUN_0c8fa79c:
  puVar1 = puVar7 + 1;
  *puVar7 = unaff_r6;
LAB_0c8fa650:
  puVar2 = puVar7;
  puVar3 = unaff_r4;
  if (unaff_r9 != unaff_r4) {
    do {
      puVar3 = puVar3 + -1;
      puVar2[-1] = *puVar3;
      puVar2 = puVar2 + -1;
    } while (puVar3 != unaff_r9);
    puVar7 = (undefined4 *)((int)puVar7 + ~(unaff_r10 - (int)unaff_r9 & 0xfffffffcU ^ 3));
  }
  if (param_4 != unaff_r4) {
    uVar6 = (int)param_4 + (-8 - unaff_r10);
    puVar3 = puVar1;
    if ((uVar6 < 0x19) || (puVar1 == (undefined4 *)(unaff_r5 + 8))) {
      do {
        puVar2 = unaff_r4 + 1;
        *puVar3 = *unaff_r4;
        puVar3 = puVar3 + 1;
        unaff_r4 = puVar2;
      } while (puVar2 != param_4);
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      *unaff_r7 = uVar6;
      puVar2 = unaff_r4;
      do {
        uVar8 = *puVar2;
        uVar10 = puVar2[1];
        puVar2 = puVar2 + 2;
        *puVar3 = uVar8;
        puVar3[1] = uVar10;
        puVar3 = puVar3 + 2;
      } while ((undefined4 *)(unaff_r10 + 4 + (uVar6 >> 1) * 8) != puVar2);
      uVar6 = *unaff_r7 & 0xfffffffe;
      if ((int)(*unaff_r7 << 0x1f) < 0) {
        puVar1[uVar6] = unaff_r4[uVar6];
      }
    }
    puVar1 = (undefined4 *)((int)puVar1 + (int)param_4 + (-4 - unaff_r10));
  }
  uVar6 = unaff_r7[1];
  unaff_r8[0x97] = (int)puVar7;
  unaff_r8[0x98] = (int)puVar1;
  unaff_r8[0x99] = uVar6;
  FUN_0c688864(unaff_r9,uVar5);
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


