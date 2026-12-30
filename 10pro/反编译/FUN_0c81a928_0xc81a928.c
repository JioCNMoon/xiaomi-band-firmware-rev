// FUN_0c81a928 @ 0xc81a928  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c81a928(int *param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iStack_38;
  int *piStack_34;
  int *piStack_28;
  undefined4 *puVar10;
  
  puVar6 = (undefined4 *)param_1[0x31];
  puVar13 = (undefined4 *)param_1[0x32];
  if (puVar6 < puVar13) {
    puVar10 = puVar6 + 1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = param_2;
    }
    puVar5 = (undefined4 *)param_1[0x30];
    param_1[0x31] = (int)puVar10;
  }
  else {
    puVar3 = (undefined4 *)param_1[0x30];
    iVar9 = (int)puVar6 - (int)puVar3;
    uVar7 = (iVar9 >> 2) + 1;
    if (0x3fffffff < uVar7) {
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar1 = (int)puVar13 - (int)puVar3 >> 2;
    if ((uint)((int)puVar13 - (int)puVar3) < 0x7ffffff9) {
      if (uVar1 * 2 < uVar7) {
        iVar11 = iVar9 + 4;
        goto LAB_0c81aa08;
      }
      if ((uVar1 & 0x7fffffff) != 0) {
        iVar11 = uVar1 << 3;
        goto LAB_0c81aa08;
      }
      iVar4 = 0;
      iVar11 = 0;
    }
    else {
      iVar11 = -4;
LAB_0c81aa08:
      iVar4 = FUN_0c689664(iVar11);
      puVar6 = (undefined4 *)param_1[0x31];
      puVar3 = (undefined4 *)param_1[0x30];
      puVar13 = (undefined4 *)param_1[0x32];
      iVar11 = iVar11 + iVar4;
    }
    puVar5 = (undefined4 *)(iVar4 + iVar9);
    if (puVar5 != (undefined4 *)0x0) {
      *(undefined4 *)(iVar4 + iVar9) = param_2;
    }
    puVar10 = puVar5 + 1;
    puVar2 = puVar6;
    puVar12 = puVar5;
    if (puVar6 != puVar3) {
      do {
        puVar8 = puVar2;
        puVar2 = puVar8 + -1;
        puVar12[-1] = *puVar2;
        puVar12 = puVar12 + -1;
      } while (puVar3 != puVar2);
      puVar5 = (undefined4 *)((int)puVar5 + ~((int)puVar6 - (int)puVar8 & 0xfffffffcU ^ 3));
    }
    param_1[0x30] = (int)puVar5;
    param_1[0x31] = (int)puVar10;
    param_1[0x32] = iVar11;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c688864(puVar3,(int)puVar13 - (int)puVar3);
      iVar9 = param_1[0x31] - param_1[0x30];
      goto joined_r0x0c81a9d6;
    }
  }
  iVar9 = (int)puVar10 - (int)puVar5;
joined_r0x0c81a9d6:
  if (iVar9 == 4) {
    iStack_38 = 0x2cda7f40;
    piStack_34 = param_1;
    piStack_28 = &iStack_38;
    (**(code **)(*param_1 + 0x50))(param_1,&iStack_38);
    if (piStack_28 == &iStack_38) {
      (**(code **)(iStack_38 + 0x10))();
    }
    else if (piStack_28 != (int *)0x0) {
      (**(code **)(*piStack_28 + 0x14))();
      return;
    }
  }
  return;
}


