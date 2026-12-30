// FUN_0c3755fc @ 0xc3755fc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c3755fc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  uint *puVar13;
  uint *puVar14;
  
  if (*(char *)(param_1 + 0x52) == '\0') goto LAB_0c37560c;
  FUN_0c130d20(6,0x2cb72b90,0x2cb725ac,1);
  *(undefined1 *)(param_1 + 0x50) = 1;
  *(undefined1 *)(param_1 + 0x53) = 1;
  FUN_0c37545c(param_1);
  puVar8 = (uint *)param_2[1];
  iVar10 = param_1 + 8;
  if (puVar8 < (uint *)param_2[2]) {
    if (puVar8 != (uint *)0x0) {
      uVar3 = func_0x0c4c85b0(iVar10);
      if (uVar3 < 0xb) {
        puVar6 = (undefined1 *)((int)puVar8 + 1);
        *(char *)puVar8 = (char)(uVar3 << 1);
        if (uVar3 != 0) goto LAB_0c375794;
      }
      else {
        uVar5 = uVar3 + 0x10 & 0xfffffff0;
        puVar6 = (undefined1 *)FUN_0c689664(uVar5);
        puVar8[1] = uVar3;
        puVar8[2] = (uint)puVar6;
        *puVar8 = uVar5 | 1;
LAB_0c375794:
        puVar6 = (undefined1 *)func_0x0c4c7d80(puVar6,iVar10,uVar3);
      }
      puVar6[uVar3] = 0;
    }
    param_2[1] = (int)(puVar8 + 3);
    goto LAB_0c37560c;
  }
  iVar12 = (int)puVar8 - *param_2;
  uVar3 = (iVar12 >> 2) * -0x55555555 + 1;
  if (0x15555555 < uVar3) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar5 = param_2[2] - *param_2;
  iVar2 = (int)uVar5 >> 2;
  if (uVar5 < 0x7fffffed) {
    if ((uint)(iVar2 * 0x55555556) < uVar3) {
      iVar2 = iVar12 + 0xc;
      goto LAB_0c37567c;
    }
    if (iVar2 * 0x55555556 != 0) {
      iVar2 = iVar2 << 3;
      goto LAB_0c37567c;
    }
    iVar1 = 0;
    iVar2 = 0;
  }
  else {
    iVar2 = -4;
LAB_0c37567c:
    iVar1 = FUN_0c689664(iVar2);
    iVar2 = iVar2 + iVar1;
  }
  puVar8 = (uint *)(iVar1 + iVar12);
  if (puVar8 != (uint *)0x0) {
    uVar3 = func_0x0c4c85b0(iVar10);
    if (uVar3 < 0xb) {
      puVar6 = (undefined1 *)((int)puVar8 + 1);
      *(char *)puVar8 = (char)(uVar3 << 1);
      if (uVar3 != 0) goto LAB_0c3757be;
    }
    else {
      uVar5 = uVar3 + 0x10 & 0xfffffff0;
      puVar6 = (undefined1 *)FUN_0c689664(uVar5);
      puVar8[1] = uVar3;
      puVar8[2] = (uint)puVar6;
      *puVar8 = uVar5 | 1;
LAB_0c3757be:
      puVar6 = (undefined1 *)func_0x0c4c8db0(puVar6,iVar10,uVar3);
    }
    puVar6[uVar3] = 0;
  }
  puVar11 = (uint *)*param_2;
  puVar13 = (uint *)param_2[1];
  puVar9 = puVar8;
  puVar14 = puVar13;
  if (puVar13 == puVar11) {
    *param_2 = (int)puVar8;
    iVar10 = param_2[2];
    param_2[1] = (int)(puVar8 + 3);
    param_2[2] = iVar2;
LAB_0c3757d8:
    if (puVar11 == (uint *)0x0) goto LAB_0c37560c;
  }
  else {
    do {
      puVar7 = puVar14 + -3;
      uVar3 = *puVar7;
      uVar5 = puVar14[-2];
      uVar4 = puVar14[-1];
      puVar14[-3] = 0;
      puVar9[-3] = uVar3;
      puVar9[-2] = uVar5;
      puVar9[-1] = uVar4;
      puVar14[-2] = 0;
      puVar14[-1] = 0;
      puVar9 = puVar9 + -3;
      puVar14 = puVar7;
    } while (puVar11 != puVar7);
    iVar12 = -0xc - (int)puVar11;
    puVar11 = (uint *)*param_2;
    puVar9 = (uint *)param_2[1];
    iVar10 = param_2[2];
    *param_2 = (int)(puVar8 + ((((uint)((int)puVar13 + iVar12) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1)
                              * -3);
    param_2[2] = iVar2;
    param_2[1] = (int)(puVar8 + 3);
    if (puVar11 == puVar9) goto LAB_0c3757d8;
    do {
      while (puVar8 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar8 << 0x1f)) {
        puVar9 = puVar8;
        if (puVar11 == puVar8) goto LAB_0c375726;
      }
      FUN_0c688864(puVar9[-1],*puVar8 & 0xfffffffe);
      puVar9 = puVar8;
    } while (puVar11 != puVar8);
  }
LAB_0c375726:
  FUN_0c688864(puVar11,iVar10 - (int)puVar11);
LAB_0c37560c:
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}


