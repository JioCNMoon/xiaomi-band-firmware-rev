// FUN_0c3939dc @ 0xc3939dc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c3939dc(int *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint uVar14;
  uint *puVar15;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  iVar1 = FUN_0ca3e3b0(param_2);
  if (iVar1 != 0) {
LAB_0c393a04:
    iVar2 = norflash_calib_magic_word_valid_2(iVar1);
    if (iVar2 != 0) {
      while( true ) {
        puVar11 = (uint *)param_1[1];
        iVar2 = iVar2 + 1;
        if ((uint *)param_1[2] <= puVar11) break;
        if (puVar11 != (uint *)0x0) {
          uVar3 = func_0x0c5975d8(iVar2);
          if (uVar3 < 0xb) {
            puVar7 = (undefined1 *)((int)puVar11 + 1);
            *(char *)puVar11 = (char)(uVar3 << 1);
            if (uVar3 != 0) goto LAB_0c393b80;
          }
          else {
            uVar14 = uVar3 + 0x10 & 0xfffffff0;
            puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar14);
            puVar11[1] = uVar3;
            puVar11[2] = (uint)puVar7;
            *puVar11 = uVar14 | 1;
LAB_0c393b80:
            puVar7 = (undefined1 *)func_0x0c595c58(puVar7,iVar2,uVar3);
          }
          puVar7[uVar3] = 0;
        }
        param_1[1] = (int)(puVar11 + 3);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) goto LAB_0c393a4e;
      }
      iVar12 = (int)puVar11 - *param_1;
      uVar3 = (iVar12 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar3) {
        FUN_0ca47fd4();
        *(char *)(uVar3 + iVar2) = (char)iVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar14 = param_1[2] - *param_1;
      iVar5 = (int)uVar14 >> 2;
      if (uVar14 < 0x7fffffed) {
        if ((uint)(iVar5 * 0x55555556) < uVar3) {
          iVar5 = iVar12 + 0xc;
          goto LAB_0c393a8e;
        }
        if (iVar5 * 0x55555556 != 0) {
          iVar5 = iVar5 << 3;
          goto LAB_0c393a8e;
        }
        iVar4 = 0;
        iVar5 = 0;
      }
      else {
        iVar5 = -4;
LAB_0c393a8e:
        iVar4 = FUN_0c9c1e5c(iVar5);
        iVar5 = iVar5 + iVar4;
      }
      puVar11 = (uint *)(iVar4 + iVar12);
      if (puVar11 != (uint *)0x0) {
        uVar3 = func_0x0c5975d8(iVar2);
        if (uVar3 < 0xb) {
          puVar7 = (undefined1 *)((int)puVar11 + 1);
          *(char *)puVar11 = (char)(uVar3 << 1);
          if (uVar3 != 0) goto LAB_0c393baa;
        }
        else {
          uVar14 = uVar3 + 0x10 & 0xfffffff0;
          puVar7 = (undefined1 *)FUN_0c9c1e5c(uVar14);
          puVar11[1] = uVar3;
          puVar11[2] = (uint)puVar7;
          *puVar11 = uVar14 | 1;
LAB_0c393baa:
          puVar7 = (undefined1 *)func_0x0c595c58(puVar7,iVar2,uVar3);
        }
        puVar7[uVar3] = 0;
      }
      puVar13 = (uint *)*param_1;
      puVar9 = (uint *)param_1[1];
      puVar10 = puVar9;
      puVar15 = puVar11;
      if (puVar9 != puVar13) {
        do {
          puVar8 = puVar10 + -3;
          uVar3 = *puVar8;
          uVar14 = puVar10[-2];
          uVar6 = puVar10[-1];
          puVar10[-3] = 0;
          puVar15[-3] = uVar3;
          puVar15[-2] = uVar14;
          puVar15[-1] = uVar6;
          puVar10[-2] = 0;
          puVar10[-1] = 0;
          puVar10 = puVar8;
          puVar15 = puVar15 + -3;
        } while (puVar13 != puVar8);
        iVar12 = -0xc - (int)puVar13;
        puVar13 = (uint *)*param_1;
        puVar10 = (uint *)param_1[1];
        iVar2 = param_1[2];
        param_1[1] = (int)(puVar11 + 3);
        *param_1 = (int)(puVar11 +
                        ((((uint)((int)puVar9 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3);
        param_1[2] = iVar5;
        if (puVar13 == puVar10) goto LAB_0c393bc2;
        do {
          while (puVar11 = puVar10 + -3, (int)((uint)(byte)*puVar11 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar10[-1],*puVar11 & 0xfffffffe);
            puVar10 = puVar11;
            if (puVar13 == puVar11) {
              FUN_0c9c1eac(puVar13,iVar2 - (int)puVar13);
              goto LAB_0c393a04;
            }
          }
          puVar10 = puVar11;
        } while (puVar13 != puVar11);
        goto LAB_0c393b30;
      }
      *param_1 = (int)puVar11;
      param_1[1] = (int)(puVar11 + 3);
      iVar2 = param_1[2];
      param_1[2] = iVar5;
LAB_0c393bc2:
      if (puVar13 != (uint *)0x0) {
LAB_0c393b30:
        FUN_0c9c1eac(puVar13,iVar2 - (int)puVar13);
      }
      goto LAB_0c393a04;
    }
LAB_0c393a4e:
    FUN_0ca3e3ec(iVar1);
  }
  return param_1;
}


