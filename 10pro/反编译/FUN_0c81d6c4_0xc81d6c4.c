// FUN_0c81d6c4 @ 0xc81d6c4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c81d6c4(uint param_1,uint param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int *unaff_r4;
  uint *unaff_r5;
  uint *puVar8;
  int iVar9;
  int unaff_r7;
  int unaff_r8;
  uint *unaff_r9;
  int iVar10;
  int unaff_r10;
  uint *unaff_r11;
  uint uVar11;
  uint in_r12;
  uint *in_lr;
  char in_ZR;
  
  do {
    *unaff_r9 = param_1;
    unaff_r9[1] = param_2;
    unaff_r9[2] = param_3;
    param_4[1] = in_r12;
    param_4[2] = in_r12;
    puVar8 = param_4;
    if (in_ZR != '\0') {
      iVar10 = *(int *)(unaff_r7 + 8);
      iVar2 = -0xc - (int)unaff_r11;
      unaff_r11 = (uint *)*unaff_r4;
      puVar8 = (uint *)unaff_r4[1];
      iVar9 = unaff_r4[2];
      unaff_r4[1] = *(int *)(unaff_r7 + 4);
      *unaff_r4 = iVar10 + ((((uint)((int)unaff_r5 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                           -0xc;
      unaff_r4[2] = unaff_r10;
      if (unaff_r11 == puVar8) goto LAB_0c81d7a2;
      do {
        while (puVar1 = puVar8 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar8 = puVar1;
          if (unaff_r11 == puVar1) goto LAB_0c81d710;
        }
        FUN_0c688864(puVar8[-1],*puVar1 & 0xfffffffe);
        puVar8 = puVar1;
      } while (unaff_r11 != puVar1);
      FUN_0c688864(unaff_r11,iVar9 - (int)unaff_r11);
LAB_0c81d5e4:
      iVar2 = FUN_0c124590(*(undefined4 *)(unaff_r7 + 0xc));
      while( true ) {
        if (iVar2 == 0) {
          FUN_0c124564(*(undefined4 *)(unaff_r7 + 0xc));
          return;
        }
        puVar8 = (uint *)unaff_r4[1];
        iVar2 = iVar2 + 1;
        if ((uint *)unaff_r4[2] <= puVar8) break;
        if (puVar8 != (uint *)0x0) {
          uVar3 = func_0x0c4c85b0(iVar2);
          if (uVar3 < 0xb) {
            puVar6 = (undefined1 *)((int)puVar8 + 1);
            *(char *)puVar8 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c81d760;
          }
          else {
            uVar11 = uVar3 + 0x10 & 0xfffffff0;
            puVar6 = (undefined1 *)FUN_0c689664(uVar11);
            puVar8[1] = uVar3;
            puVar8[2] = (uint)puVar6;
            *puVar8 = uVar11 | 1;
LAB_0c81d760:
            puVar6 = (undefined1 *)func_0x0c4c7d80(puVar6,iVar2,uVar3);
          }
          puVar6[uVar3] = 0;
        }
        uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
        unaff_r4[1] = (int)(puVar8 + 3);
        iVar2 = FUN_0c124590(uVar4);
      }
      iVar9 = (int)puVar8 - *unaff_r4;
      uVar3 = unaff_r8 * (iVar9 >> 2) + 1;
      if (0x15555555 < uVar3) {
        heapcheck();
        *(char *)(uVar3 + iVar2) = (char)iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar7 = unaff_r4[2] - *unaff_r4;
      uVar11 = unaff_r8 * ((int)uVar7 >> 2);
      if (uVar7 < 0x7fffffed) {
        if (uVar11 * 2 < uVar3) {
          iVar10 = iVar9 + 0xc;
          goto LAB_0c81d66e;
        }
        if ((uVar11 & 0x7fffffff) != 0) {
          iVar10 = uVar11 * 0x18;
          goto LAB_0c81d66e;
        }
        iVar5 = 0;
        unaff_r10 = 0;
      }
      else {
        iVar10 = -4;
LAB_0c81d66e:
        iVar5 = FUN_0c689664(iVar10);
        unaff_r10 = iVar10 + iVar5;
      }
      in_lr = (uint *)(iVar5 + iVar9);
      if (in_lr != (uint *)0x0) {
        uVar3 = func_0x0c4c85b0(iVar2);
        if (uVar3 < 0xb) {
          puVar6 = (undefined1 *)((int)in_lr + 1);
          *(char *)in_lr = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c81d78a;
        }
        else {
          uVar11 = uVar3 + 0x10 & 0xfffffff0;
          puVar6 = (undefined1 *)FUN_0c689664(uVar11);
          in_lr[1] = uVar3;
          in_lr[2] = (uint)puVar6;
          *in_lr = uVar11 | 1;
LAB_0c81d78a:
          puVar6 = (undefined1 *)func_0x0c4c7d80(puVar6,iVar2,uVar3);
        }
        puVar6[uVar3] = 0;
      }
      unaff_r11 = (uint *)*unaff_r4;
      unaff_r5 = (uint *)unaff_r4[1];
      if (unaff_r5 == unaff_r11) {
        *unaff_r4 = (int)in_lr;
        unaff_r4[1] = (int)(in_lr + 3);
        iVar9 = unaff_r4[2];
        unaff_r4[2] = unaff_r10;
LAB_0c81d7a2:
        if (unaff_r11 != (uint *)0x0) {
LAB_0c81d710:
          FUN_0c688864(unaff_r11,iVar9 - (int)unaff_r11);
        }
        goto LAB_0c81d5e4;
      }
      in_r12 = 0;
      *(uint **)(unaff_r7 + 4) = in_lr + 3;
      *(uint **)(unaff_r7 + 8) = in_lr;
      puVar8 = unaff_r5;
    }
    param_4 = puVar8 + -3;
    unaff_r9 = in_lr + -3;
    in_ZR = unaff_r11 == param_4;
    param_1 = *param_4;
    param_2 = puVar8[-2];
    param_3 = puVar8[-1];
    puVar8[-3] = in_r12;
    in_lr = unaff_r9;
  } while( true );
}


