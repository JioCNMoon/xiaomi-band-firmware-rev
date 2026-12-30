// FUN_0c8762b8 @ 0xc8762b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8762b8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_r4;
  uint *puVar9;
  undefined4 *unaff_r5;
  uint *puVar10;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c8762b8:
  puVar4 = (undefined4 *)unaff_r7[1];
  puVar6 = unaff_r4;
  do {
    puVar6 = puVar6 + -1;
    puVar4 = puVar4 + -1;
    *puVar4 = *puVar6;
  } while (puVar6 != unaff_r5);
  puVar6 = (undefined4 *)(unaff_r7[1] + ~((int)unaff_r4 + (-4 - (int)unaff_r5) & 0xfffffffcU ^ 3));
  puVar4 = unaff_r5;
  do {
    unaff_r5 = puVar6;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0c688864(puVar4,param_2);
    }
    iVar7 = unaff_r6 + 0xb;
    unaff_r4 = (undefined4 *)(unaff_r7[1] + 4);
    iVar5 = unaff_r6;
    while( true ) {
      if (unaff_r11 == iVar7) {
        iVar5 = *(int *)(unaff_r10 + 0xc0);
        if (iVar5 == *(int *)(unaff_r10 + 0xc4)) goto LAB_0c876322;
        uVar8 = 0;
        puVar6 = unaff_r5;
        goto LAB_0c876306;
      }
      unaff_r6 = iVar5 + 0xc;
      iVar7 = unaff_r6;
      if ((int)((uint)*(byte *)(iVar5 + 0xb) << 0x1f) < 0) {
        iVar7 = *(int *)(iVar5 + 0x13);
      }
      uVar3 = FUN_0c96fce8(iVar7);
      if (unaff_r9 <= unaff_r4) break;
      if (unaff_r4 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x4;
      }
      else {
        puVar6 = unaff_r4 + 1;
        *unaff_r4 = uVar3;
      }
      iVar7 = iVar5 + 0x17;
      unaff_r4 = puVar6;
      iVar5 = unaff_r6;
    }
    puVar6 = (undefined4 *)((int)unaff_r4 - (int)unaff_r5);
    uVar8 = ((int)puVar6 >> 2) + 1;
    if (0x3fffffff < uVar8) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2 = (int)unaff_r9 - (int)unaff_r5;
    uVar1 = (int)param_2 >> 2;
    if (param_2 < 0x7ffffff9) {
      if (uVar1 * 2 < uVar8) {
        puVar4 = puVar6 + 1;
        goto LAB_0c87629a;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        puVar4 = (undefined4 *)(uVar1 << 3);
        goto LAB_0c87629a;
      }
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = uVar3;
      }
      unaff_r7[1] = (uint)puVar6;
      unaff_r9 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)0xfffffffc;
LAB_0c87629a:
      *unaff_r7 = param_2;
      unaff_r7[1] = (uint)puVar6;
      iVar5 = FUN_0c689664(puVar4);
      param_2 = *unaff_r7;
      uVar8 = iVar5 + unaff_r7[1];
      if (uVar8 != 0) {
        *(undefined4 *)(iVar5 + unaff_r7[1]) = uVar3;
      }
      unaff_r9 = (undefined4 *)((int)puVar4 + iVar5);
      unaff_r7[1] = uVar8;
    }
    if (unaff_r4 != unaff_r5) goto code_r0x0c8762b8;
    puVar6 = (undefined4 *)unaff_r7[1];
    puVar4 = unaff_r5;
  } while( true );
LAB_0c876322:
  if (unaff_r5 == (undefined4 *)0x0) goto LAB_0c876324;
  goto LAB_0c876388;
  while( true ) {
    iVar7 = uVar8 * 4;
    uVar8 = uVar8 + 1;
    *(undefined4 *)(*(int *)(iVar5 + iVar7) + 0x10) = *unaff_r5;
    iVar5 = *(int *)(unaff_r10 + 0xc0);
    puVar6 = puVar6 + 1;
    if ((uint)(*(int *)(unaff_r10 + 0xc4) - iVar5 >> 2) <= uVar8) break;
LAB_0c876306:
    if (uVar8 < (uint)((int)unaff_r4 - (int)unaff_r5 >> 2)) {
      iVar7 = uVar8 * 4;
      uVar8 = uVar8 + 1;
      *(undefined4 *)(*(int *)(iVar5 + iVar7) + 0x10) = *puVar6;
      iVar5 = *(int *)(unaff_r10 + 0xc0);
      puVar6 = puVar6 + 1;
      if ((uint)(*(int *)(unaff_r10 + 0xc4) - iVar5 >> 2) <= uVar8) goto LAB_0c876322;
      goto LAB_0c876306;
    }
  }
LAB_0c876388:
  FUN_0c688864(unaff_r5,(int)unaff_r9 - (int)unaff_r5);
LAB_0c876324:
  puVar10 = (uint *)unaff_r7[2];
  if (puVar10 != (uint *)0x0) {
    puVar9 = (uint *)unaff_r7[3];
    if (puVar10 != puVar9) {
      do {
        while (puVar2 = puVar9 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar9[-1],*puVar2 & 0xfffffffe);
          puVar9 = puVar2;
          if (puVar10 == puVar2) goto LAB_0c87633a;
        }
        puVar9 = puVar2;
      } while (puVar10 != puVar2);
LAB_0c87633a:
      puVar9 = (uint *)unaff_r7[2];
    }
    unaff_r7[3] = (uint)puVar10;
    FUN_0c688864(puVar9,unaff_r7[4] - (int)puVar9);
  }
  return;
}


