// FUN_0c14ca74 @ 0xc14ca74  (thumb)

undefined4 * FUN_0c14ca74(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_48 [4];
  undefined1 *puStack_44;
  undefined1 *puStack_40;
  undefined1 *puStack_3c;
  undefined1 uStack_31;
  int iStack_30;
  undefined1 *apuStack_2c [2];
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return (undefined4 *)0xffffffff;
  }
  if ((*(uint *)(param_1 + 0x7c) & 0x10) == 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    if (*(uint *)(param_1 + 0x34) < 9) {
      puVar6 = (undefined1 *)0x0;
      puStack_3c = (undefined1 *)0x0;
    }
    else if (*(char *)(param_1 + 0x82) == '\0') {
      puVar6 = *(undefined1 **)(param_1 + 0x38);
      puStack_3c = puVar6 + *(int *)(param_1 + 0x3c) + -1;
    }
    else {
      puVar6 = *(undefined1 **)(param_1 + 0x20);
      puStack_3c = puVar6 + (*(uint *)(param_1 + 0x34) - 1);
    }
    *(undefined1 **)(param_1 + 0x14) = puVar6;
    *(undefined1 **)(param_1 + 0x18) = puVar6;
    *(undefined1 **)(param_1 + 0x1c) = puStack_3c;
    *(undefined4 *)(param_1 + 0x7c) = 0x10;
    puStack_40 = puVar6;
    if (param_2 == (undefined4 *)0xffffffff) {
      return (undefined4 *)0x0;
    }
  }
  else {
    puVar5 = *(undefined1 **)(param_1 + 0x14);
    puStack_3c = *(undefined1 **)(param_1 + 0x1c);
    puVar6 = *(undefined1 **)(param_1 + 0x18);
    puStack_40 = puVar5;
    if (param_2 == (undefined4 *)0xffffffff) {
      if (puVar5 == puVar6) {
        return (undefined4 *)0x0;
      }
      cVar1 = *(char *)(param_1 + 0x82);
      puStack_44 = puVar5;
      goto joined_r0x0c14cbba;
    }
  }
  if (puVar6 == (undefined1 *)0x0) {
    puVar6 = &uStack_31;
    *(undefined1 **)(param_1 + 0x14) = puVar6;
    *(undefined1 **)(param_1 + 0x18) = puVar6;
    *(int **)(param_1 + 0x1c) = &iStack_30;
  }
  *puVar6 = (char)param_2;
  puVar5 = *(undefined1 **)(param_1 + 0x14);
  puVar6 = (undefined1 *)(*(int *)(param_1 + 0x18) + 1);
  *(undefined1 **)(param_1 + 0x18) = puVar6;
  if (puVar6 == puVar5) {
    return param_2;
  }
  cVar1 = *(char *)(param_1 + 0x82);
  puStack_44 = puStack_40;
joined_r0x0c14cbba:
  puStack_40 = puStack_44;
  if (cVar1 == '\0') {
    iVar7 = *(int *)(param_1 + 0x20);
    piVar2 = *(int **)(param_1 + 0x44);
    iStack_30 = iVar7;
    if (piVar2 == (int *)0x0) {
LAB_0c14cbea:
      uVar9 = 0xc14cbef;
      puVar4 = (undefined4 *)heapcheck();
      *puVar4 = 0x2ccca4bc;
      if ((int)((uint)*(byte *)(puVar4 + 8) << 0x1f) < 0) {
        FUN_0c688864(puVar4[10],puVar4[8] & 0xfffffffe,0x2ccca4bc,
                     (uint)*(byte *)(puVar4 + 8) << 0x1f,puVar6,param_1,auStack_48,uVar9);
      }
      *puVar4 = 0x2ccca37c;
      FUN_0c150fa0(puVar4 + 1);
      return puVar4;
    }
    while( true ) {
      uVar3 = (**(code **)(*piVar2 + 0xc))
                        (piVar2,param_1 + 0x48,puVar5,puVar6,apuStack_2c,iVar7,
                         *(int *)(param_1 + 0x34) + iVar7,&iStack_30);
      puVar5 = *(undefined1 **)(param_1 + 0x14);
      if (apuStack_2c[0] == puVar5) break;
      if (uVar3 == 3) {
        iVar7 = *(int *)(param_1 + 0x18) - (int)puVar5;
        goto LAB_0c14cb88;
      }
      if (1 < uVar3) {
        return (undefined4 *)0xffffffff;
      }
      iVar8 = iStack_30 - *(int *)(param_1 + 0x20);
      iVar7 = FUN_0c12b54c(*(int *)(param_1 + 0x20),1,iVar8,*(undefined4 *)(param_1 + 0x40));
      if (iVar7 != iVar8) {
        return (undefined4 *)0xffffffff;
      }
      if (uVar3 != 1) goto LAB_0c14cb12;
      puVar6 = *(undefined1 **)(param_1 + 0x18);
      piVar2 = *(int **)(param_1 + 0x44);
      *(undefined1 **)(param_1 + 0x14) = apuStack_2c[0];
      *(undefined1 **)(param_1 + 0x1c) = puVar6;
      if (piVar2 == (int *)0x0) goto LAB_0c14cbea;
      iVar7 = *(int *)(param_1 + 0x20);
      puVar5 = apuStack_2c[0];
    }
  }
  else {
    iVar7 = (int)puVar6 - (int)puVar5;
LAB_0c14cb88:
    iVar8 = FUN_0c12b54c(puVar5,1,iVar7,*(undefined4 *)(param_1 + 0x40));
    if (iVar8 == iVar7) {
LAB_0c14cb12:
      *(undefined1 **)(param_1 + 0x14) = puStack_40;
      *(undefined1 **)(param_1 + 0x18) = puStack_44;
      *(undefined1 **)(param_1 + 0x1c) = puStack_3c;
      if (param_2 != (undefined4 *)0xffffffff) {
        return param_2;
      }
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0xffffffff;
}


