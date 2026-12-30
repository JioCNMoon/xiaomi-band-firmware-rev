// FUN_0c875ff8 @ 0xc875ff8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c875ff8(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  uint *puVar8;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  uint *puVar10;
  int unaff_r6;
  uint *unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar11;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c875ff8:
  if (param_1 + param_4 != 0) {
    *(undefined4 *)(param_1 + param_4) = unaff_r8;
  }
  puVar11 = (undefined4 *)((int)unaff_r9 + param_1);
  unaff_r7[1] = param_1 + param_4;
  puVar9 = unaff_r5;
  puVar5 = puVar11;
  if (unaff_r4 == unaff_r5) goto LAB_0c8760b6;
LAB_0c876008:
  puVar3 = (undefined4 *)unaff_r7[1];
  puVar5 = unaff_r4;
  do {
    puVar5 = puVar5 + -1;
    puVar3 = puVar3 + -1;
    *puVar3 = *puVar5;
  } while (puVar5 != puVar9);
  unaff_r5 = (undefined4 *)(unaff_r7[1] + ~((int)unaff_r4 + (-4 - (int)puVar9) & 0xfffffffcU ^ 3));
  puVar5 = puVar11;
  do {
    if (puVar9 != (undefined4 *)0x0) {
      FUN_0c688864(puVar9,param_2);
    }
    iVar6 = unaff_r6 + 0xb;
    unaff_r4 = (undefined4 *)(unaff_r7[1] + 4);
    iVar4 = unaff_r6;
    while( true ) {
      if (unaff_r11 == iVar6) {
        iVar4 = *(int *)(unaff_r10 + 0xc0);
        if (iVar4 == *(int *)(unaff_r10 + 0xc4)) goto LAB_0c876072;
        uVar7 = 0;
        puVar11 = unaff_r5;
        goto LAB_0c876056;
      }
      unaff_r6 = iVar4 + 0xc;
      iVar6 = unaff_r6;
      if ((int)((uint)*(byte *)(iVar4 + 0xb) << 0x1f) < 0) {
        iVar6 = *(int *)(iVar4 + 0x13);
      }
      unaff_r8 = FUN_0c96fce8(iVar6);
      if (puVar5 <= unaff_r4) break;
      if (unaff_r4 == (undefined4 *)0x0) {
        puVar11 = (undefined4 *)0x4;
      }
      else {
        puVar11 = unaff_r4 + 1;
        *unaff_r4 = unaff_r8;
      }
      iVar6 = iVar4 + 0x17;
      unaff_r4 = puVar11;
      iVar4 = unaff_r6;
    }
    puVar11 = (undefined4 *)((int)unaff_r4 - (int)unaff_r5);
    uVar7 = ((int)puVar11 >> 2) + 1;
    if (0x3fffffff < uVar7) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    param_2 = (int)puVar5 - (int)unaff_r5;
    uVar1 = (int)param_2 >> 2;
    if (0x7ffffff8 < param_2) {
      unaff_r9 = (undefined4 *)0xfffffffc;
LAB_0c875fea:
      *unaff_r7 = param_2;
      unaff_r7[1] = (uint)puVar11;
      param_1 = FUN_0c689664(unaff_r9);
      param_2 = *unaff_r7;
      param_4 = unaff_r7[1];
      goto code_r0x0c875ff8;
    }
    if (uVar1 * 2 < uVar7) {
      unaff_r9 = puVar11 + 1;
      goto LAB_0c875fea;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      unaff_r9 = (undefined4 *)(uVar1 << 3);
      goto LAB_0c875fea;
    }
    if (puVar11 != (undefined4 *)0x0) {
      *puVar11 = unaff_r8;
    }
    unaff_r7[1] = (uint)puVar11;
    puVar11 = (undefined4 *)0x0;
    puVar5 = (undefined4 *)0x0;
    puVar9 = unaff_r5;
    if (unaff_r4 != unaff_r5) goto LAB_0c876008;
LAB_0c8760b6:
    unaff_r5 = (undefined4 *)unaff_r7[1];
  } while( true );
LAB_0c876072:
  if (unaff_r5 == (undefined4 *)0x0) goto LAB_0c876074;
  goto LAB_0c8760d8;
  while( true ) {
    iVar6 = uVar7 * 4;
    uVar7 = uVar7 + 1;
    *(undefined4 *)(*(int *)(iVar4 + iVar6) + 0xc) = *unaff_r5;
    iVar4 = *(int *)(unaff_r10 + 0xc0);
    puVar11 = puVar11 + 1;
    if ((uint)(*(int *)(unaff_r10 + 0xc4) - iVar4 >> 2) <= uVar7) break;
LAB_0c876056:
    if (uVar7 < (uint)((int)unaff_r4 - (int)unaff_r5 >> 2)) {
      iVar6 = uVar7 * 4;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(*(int *)(iVar4 + iVar6) + 0xc) = *puVar11;
      iVar4 = *(int *)(unaff_r10 + 0xc0);
      puVar11 = puVar11 + 1;
      if ((uint)(*(int *)(unaff_r10 + 0xc4) - iVar4 >> 2) <= uVar7) goto LAB_0c876072;
      goto LAB_0c876056;
    }
  }
LAB_0c8760d8:
  FUN_0c688864(unaff_r5,(int)puVar5 - (int)unaff_r5);
LAB_0c876074:
  puVar10 = (uint *)unaff_r7[2];
  if (puVar10 != (uint *)0x0) {
    puVar8 = (uint *)unaff_r7[3];
    if (puVar10 != puVar8) {
      do {
        while (puVar2 = puVar8 + -3, (int)((uint)(byte)*puVar2 << 0x1f) < 0) {
          FUN_0c688864(puVar8[-1],*puVar2 & 0xfffffffe);
          puVar8 = puVar2;
          if (puVar10 == puVar2) goto LAB_0c87608a;
        }
        puVar8 = puVar2;
      } while (puVar10 != puVar2);
LAB_0c87608a:
      puVar8 = (uint *)unaff_r7[2];
    }
    unaff_r7[3] = (uint)puVar10;
    FUN_0c688864(puVar8,unaff_r7[4] - (int)puVar8);
  }
  return;
}


