// FUN_0c7d8704 @ 0xc7d8704  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8
FUN_0c7d8704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  
  if ((param_5 < 1) || (iVar3 = FUN_0c7d63b8(param_1,param_2,*param_6,param_6[1],param_4), iVar3 == 0)) {
    ActResBP(param_1,0x2cc96098);
    return 0x300000000;
  }
  uVar16 = FUN_0c8519d0(param_1);
  iVar3 = (int)uVar16;
  if (iVar3 == 0) {
    FUN_0c1cfd50(param_1,0x2cc960b8);
    return 0x300000000;
  }
  uVar16 = common_settings_ecb(param_1,(int)((ulonglong)uVar16 >> 0x20),*param_6,param_6[1]);
  puVar10 = *(undefined8 **)(iVar3 + 0x164);
  if (puVar10 < *(undefined8 **)(iVar3 + 0x168)) {
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = uVar16;
    }
    *(undefined8 **)(iVar3 + 0x164) = puVar10 + 1;
    return 0x300000000;
  }
  iVar11 = (int)puVar10 - *(int *)(iVar3 + 0x160);
  uVar8 = (iVar11 >> 3) + 1;
  if (0x1fffffff < uVar8) {
    uVar12 = heapcheck();
    *(undefined4 *)(uVar8 + 8) = uVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar6 = (int)*(undefined8 **)(iVar3 + 0x168) - *(int *)(iVar3 + 0x160);
  uVar1 = (int)uVar6 >> 3;
  if (uVar6 < 0x7ffffff1) {
    if (uVar1 * 2 < uVar8) {
      iVar14 = iVar11 + 8;
    }
    else {
      if ((uVar1 & 0x7fffffff) == 0) {
        iVar4 = 0;
        iVar14 = 0;
        goto LAB_0c7d8784;
      }
      iVar14 = uVar1 << 4;
    }
  }
  else {
    iVar14 = -8;
  }
  iVar4 = FUN_0c689664(iVar14);
  iVar14 = iVar4 + iVar14;
LAB_0c7d8784:
  puVar10 = (undefined8 *)(iVar4 + iVar11);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = uVar16;
  }
  puVar5 = *(undefined4 **)(iVar3 + 0x160);
  puVar15 = *(undefined4 **)(iVar3 + 0x164);
  puVar13 = puVar10 + 1;
  puVar7 = puVar10;
  puVar2 = puVar15;
  if (puVar15 != puVar5) {
    do {
      puVar9 = puVar2;
      puVar2 = puVar9 + -2;
      uVar12 = puVar9[-1];
      *(undefined4 *)(puVar7 + -1) = *puVar2;
      *(undefined4 *)((int)puVar7 + -4) = uVar12;
      puVar7 = puVar7 + -1;
    } while (puVar5 != puVar2);
    puVar10 = (undefined8 *)((int)puVar10 + ~((int)puVar15 - (int)puVar9 & 0xfffffff8U ^ 7));
  }
  iVar11 = *(int *)(iVar3 + 0x168);
  *(undefined8 **)(iVar3 + 0x160) = puVar10;
  *(undefined8 **)(iVar3 + 0x164) = puVar13;
  *(int *)(iVar3 + 0x168) = iVar14;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_0c688864(puVar5,iVar11 - (int)puVar5);
  }
  return 0x300000000;
}


