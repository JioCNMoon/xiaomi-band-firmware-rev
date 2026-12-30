// FUN_0c808b68 @ 0xc808b68  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c808b68(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *unaff_r4;
  int iVar6;
  undefined4 *unaff_r5;
  int iVar7;
  undefined4 *unaff_r6;
  undefined4 *puVar8;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int *piVar9;
  int unaff_r11;
  undefined4 *in_r12;
  uint in_lr;
  
code_r0x0c808b68:
  uVar4 = param_2[1];
  puVar8 = unaff_r5 + -2;
  *puVar8 = *param_2;
  unaff_r5[-1] = uVar4;
  if (unaff_r8 == param_3) {
    piVar9 = *(int **)(unaff_r7 + 4);
    puVar8 = (undefined4 *)((int)unaff_r6 + ~((int)param_4 + (-8 - (int)param_3) & 0xfffffff8U ^ 7))
    ;
LAB_0c808b8a:
    *unaff_r4 = (uint)puVar8;
    unaff_r4[1] = (uint)unaff_r10;
    unaff_r4[2] = in_lr;
    if (param_3 != (undefined4 *)0x0) {
      FUN_0c688864(param_3,(int)in_r12 - (int)param_3);
    }
joined_r0x0c808ba4:
    do {
      unaff_r9 = unaff_r9 + 1;
      if (unaff_r11 == unaff_r9) {
        return;
      }
      piVar9 = piVar9 + 1;
      iVar7 = *piVar9;
    } while (((iVar7 == 0) || (*(int *)(iVar7 + 0x18) == 0)) ||
            (iVar6 = *(int *)(*(int *)(iVar7 + 0x18) + 0xc), iVar6 == 0));
    iVar1 = func_0x0c4c9518(iVar6,0x2cc9aff0);
    if (iVar1 == 0) {
      uVar4 = FUN_0c8067d0(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                           *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
      iVar6 = *(int *)(iVar7 + 0x10) + -1;
      if (iVar6 < 0) {
        param_4 = (undefined4 *)unaff_r4[1];
        goto LAB_0c808c44;
      }
      piVar5 = (int *)(*(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x10) * 4);
      param_4 = (undefined4 *)unaff_r4[1];
      do {
        piVar5 = piVar5 + -1;
        if (param_4[-2] == *piVar5) {
          uVar3 = param_4[-1];
          *(int **)(unaff_r7 + 4) = piVar5;
          FUN_0c7f84c0(uVar4,uVar3);
          param_4 = (undefined4 *)(unaff_r4[1] - 8);
          piVar5 = *(int **)(unaff_r7 + 4);
          unaff_r4[1] = (uint)param_4;
        }
        else {
          param_4 = param_4 + -2;
          unaff_r4[1] = (uint)param_4;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != -1);
      in_r12 = (undefined4 *)unaff_r4[2];
      uVar3 = *(undefined4 *)(iVar7 + 0xc);
      if (in_r12 <= param_4) goto LAB_0c808af6;
LAB_0c808bfa:
      *param_4 = uVar3;
      param_4[1] = uVar4;
      param_4 = param_4 + 2;
    }
    else {
      iVar1 = func_0x0c4c9518(iVar6,0x2cc9aff8);
      if (iVar1 == 0) {
        uVar4 = FUN_0c807080(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                             *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        param_4 = (undefined4 *)unaff_r4[1];
LAB_0c808c44:
        in_r12 = (undefined4 *)unaff_r4[2];
        uVar3 = *(undefined4 *)(iVar7 + 0xc);
        if (in_r12 <= param_4) goto LAB_0c808af6;
      }
      else {
        iVar1 = func_0x0c4c9518(iVar6,0x2cc9b000);
        if (iVar1 == 0) {
          uVar4 = FUN_0c8074f8(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
          param_4 = (undefined4 *)unaff_r4[1];
          goto LAB_0c808c44;
        }
        iVar1 = func_0x0c4c9518(iVar6,0x2cc9b008);
        if (iVar1 == 0) {
          uVar4 = FUN_0c807b1c(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
          param_4 = (undefined4 *)unaff_r4[1];
          goto LAB_0c808c44;
        }
        iVar1 = func_0x0c4c9518(iVar6,0x2cc9b010);
        if (iVar1 == 0) {
          uVar4 = FUN_0c807fd8(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                               *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
          param_4 = (undefined4 *)unaff_r4[1];
          goto LAB_0c808c44;
        }
        iVar6 = func_0x0c4c9518(iVar6,0x2cc9b018);
        if (iVar6 != 0) {
          FUN_0c85475c(3,0x2cc9b02c,0x2cc9b020,0x3a1);
          goto joined_r0x0c808ba4;
        }
        uVar4 = FUN_0c8084dc(*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8),
                             *(undefined4 *)(unaff_r7 + 0x38),*(undefined4 *)(unaff_r7 + 0x3c));
        param_4 = (undefined4 *)unaff_r4[1];
        in_r12 = (undefined4 *)unaff_r4[2];
        uVar3 = *(undefined4 *)(iVar7 + 0xc);
        if (in_r12 <= param_4) goto LAB_0c808af6;
      }
      if (param_4 != (undefined4 *)0x0) goto LAB_0c808bfa;
      param_4 = (undefined4 *)0x8;
    }
    unaff_r4[1] = (uint)param_4;
    goto joined_r0x0c808ba4;
  }
  goto LAB_0c808b62;
LAB_0c808af6:
  param_3 = (undefined4 *)*unaff_r4;
  iVar7 = (int)param_4 - (int)param_3;
  uVar2 = (iVar7 >> 3) + 1;
  *(uint *)(unaff_r7 + 4) = uVar2;
  if (0x1fffffff < uVar2) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = (int)in_r12 - (int)param_3 >> 3;
  if ((uint)((int)in_r12 - (int)param_3) < 0x7ffffff1) {
    if (uVar2 * 2 < *(uint *)(unaff_r7 + 4)) {
      iVar6 = iVar7 + 8;
    }
    else {
      if ((uVar2 & 0x7fffffff) == 0) {
        iVar1 = 0;
        in_lr = 0;
        goto LAB_0c808b44;
      }
      iVar6 = uVar2 << 4;
    }
  }
  else {
    iVar6 = -8;
  }
  *(undefined4 *)(unaff_r7 + 4) = uVar3;
  iVar1 = FUN_0c689664(iVar6);
  param_3 = (undefined4 *)*unaff_r4;
  param_4 = (undefined4 *)unaff_r4[1];
  in_r12 = (undefined4 *)unaff_r4[2];
  uVar3 = *(undefined4 *)(unaff_r7 + 4);
  in_lr = iVar1 + iVar6;
LAB_0c808b44:
  puVar8 = (undefined4 *)(iVar1 + iVar7);
  if (puVar8 != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + iVar7) = uVar3;
  }
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = uVar4;
  }
  unaff_r10 = puVar8 + 2;
  if (param_4 != param_3) goto code_r0x0c808b58;
  goto LAB_0c808b8a;
code_r0x0c808b58:
  *(int **)(unaff_r7 + 4) = piVar9;
  unaff_r6 = puVar8;
  unaff_r8 = param_4;
LAB_0c808b62:
  param_2 = unaff_r8 + -2;
  unaff_r5 = puVar8;
  unaff_r8 = param_2;
  goto code_r0x0c808b68;
}


