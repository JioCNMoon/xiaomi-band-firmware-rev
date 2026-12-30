// FUN_0c399722 @ 0xc399722  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c399722(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined8 uVar13;
  uint uStack_5c;
  uint uStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  FUN_0c36f560();
  uVar13 = FUN_0c36f580();
  uVar2 = FUN_0c12c2f0(param_2,0,10);
  if (-(int)((ulonglong)uVar13 >> 0x20) < (int)(uint)(uVar2 < (uint)uVar13)) {
    return;
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (uVar2 < 0xb) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_50 + 1;
    if (uVar2 != 0) goto LAB_0c399884;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar7);
    uStack_50 = uVar7 | 1;
    uStack_4c = uVar2;
    iStack_48 = iVar4;
LAB_0c399884:
    iVar4 = func_0x0c4c8db0(iVar4,param_1,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  uStack_44 = 0x2f02;
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_50,(int)&uStack_44 + 1,1);
  uStack_5c = *puVar3;
  uStack_58 = puVar3[1];
  uStack_54 = puVar3[2];
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar2 << 1));
    iVar4 = (int)&uStack_38 + 1;
    if (uVar2 != 0) goto LAB_0c39994a;
  }
  else {
    uVar7 = uVar2 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar7);
    uStack_38 = uVar7 | 1;
    uStack_34 = uVar2;
    iStack_30 = iVar4;
LAB_0c39994a:
    iVar4 = func_0x0c4c8db0(iVar4,param_2,uVar2);
  }
  *(undefined1 *)(iVar4 + uVar2) = 0;
  iVar4 = iStack_30;
  uVar2 = uStack_34;
  if (-1 < (int)(uStack_38 << 0x1f)) {
    iVar4 = (int)&uStack_38 + 1;
    uVar2 = uStack_38 >> 1 & 0x7f;
  }
  puVar3 = (uint *)FUN_0c15d1c0(&uStack_5c,iVar4,uVar2);
  uStack_2c = *puVar3;
  uStack_28 = puVar3[1];
  uStack_24 = puVar3[2];
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(iStack_30,uStack_38 & 0xfffffffe);
  }
  if ((int)(uStack_5c << 0x1f) < 0) {
    FUN_0c688864(uStack_54,uStack_5c & 0xfffffffe);
  }
  if ((int)(uStack_44 << 0x1f) < 0) {
    FUN_0c688864(uStack_3c,uStack_44 & 0xfffffffe);
  }
  if ((int)(uStack_50 << 0x1f) < 0) {
    FUN_0c688864(iStack_48,uStack_50 & 0xfffffffe);
  }
  iVar4 = FUN_0c399668(param_3[1],&uStack_2c);
  if (iVar4 != 0) goto LAB_0c399852;
  piVar11 = (int *)*param_3;
  puVar6 = (undefined4 *)piVar11[1];
  if (puVar6 < (undefined4 *)piVar11[2]) {
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0;
      *(undefined4 *)((int)puVar6 + 3) = 0;
    }
    piVar11[1] = (int)puVar6 + 7;
  }
  else {
    iVar4 = -0x49249249;
    iVar12 = (int)puVar6 - *piVar11;
    uVar2 = iVar12 * -0x49249249 + 1;
    if (0x24924924 < uVar2) {
      heapcheck();
      *(char *)(iVar4 + 0xe) = (char)&uStack_2c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar7 = piVar11[2] - *piVar11;
    if (uVar7 < 0x7ffffff8) {
      if (uVar7 * 0x6db6db6e < uVar2) {
        iVar4 = iVar12 + 7;
        goto LAB_0c3998c2;
      }
      if (uVar7 * 0x6db6db6e != 0) {
        iVar4 = uVar7 * 2;
        goto LAB_0c3998c2;
      }
      iVar5 = 0;
      iVar4 = 0;
    }
    else {
      iVar4 = -4;
LAB_0c3998c2:
      iVar5 = FUN_0c689664(iVar4);
      iVar4 = iVar5 + iVar4;
    }
    puVar6 = (undefined4 *)(iVar5 + iVar12);
    if (puVar6 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar5 + iVar12) = 0;
      *(undefined4 *)((int)puVar6 + 3) = 0;
    }
    iVar12 = *piVar11;
    iVar5 = piVar11[1];
    puVar10 = puVar6;
    if (iVar5 != iVar12) {
      iVar8 = -7;
      do {
        *(undefined4 *)((int)puVar6 + iVar8) = *(undefined4 *)(iVar5 + iVar8);
        uVar1 = *(undefined1 *)(iVar5 + iVar8 + 6);
        iVar9 = iVar8 + -7;
        *(undefined2 *)((int)puVar6 + iVar8 + 4) = *(undefined2 *)(iVar5 + iVar8 + 4);
        *(undefined1 *)((int)puVar6 + iVar8 + 6) = uVar1;
        iVar8 = iVar9;
      } while (iVar9 != (iVar12 + -7) - iVar5);
      puVar10 = (undefined4 *)((iVar12 - iVar5) + (int)puVar6);
    }
    iVar5 = piVar11[2];
    *piVar11 = (int)puVar10;
    piVar11[1] = (int)puVar6 + 7;
    piVar11[2] = iVar4;
    if (iVar12 != 0) {
      FUN_0c688864(iVar12,iVar5 - iVar12);
      puVar6 = (undefined4 *)(piVar11[1] + -7);
    }
  }
  FUN_0c36e568(&uStack_2c,puVar6);
  uVar2 = uStack_24;
  if (-1 < (int)(uStack_2c << 0x1f)) {
    uVar2 = (int)&uStack_2c + 1;
  }
  FUN_0c130d20(7,0x2cb77394,0x2cb767a4,uVar2);
LAB_0c399852:
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(uStack_24,uStack_2c & 0xfffffffe);
  }
  return;
}


