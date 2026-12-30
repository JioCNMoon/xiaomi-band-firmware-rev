// FUN_0c1f9be4 @ 0xc1f9be4  (thumb)

undefined8 FUN_0c1f9be4(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r8;
  int unaff_r9;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 uVar10;
  
  puVar5 = (undefined4 *)(param_3 * 4);
  param_3 = param_3 * 0x2000;
  **(int **)(unaff_r8 + 0x24) = **(int **)(unaff_r8 + 0x24) + 1;
  uVar10 = FUN_0c1f02fc();
  uVar6 = (undefined4)uVar10;
  cVar1 = *(char *)((int)puVar5 + 0x23);
  *(int *)(param_3 + 0x14) = (int)((ulonglong)uVar10 >> 0x20);
  if (cVar1 == '\0') {
LAB_0c1f9c20:
    iVar2 = FUN_0c1ca070(puVar5,param_3 + 0x20);
    if (iVar2 == 0) {
      uVar8 = *(uint *)(param_3 + 0x20);
      if (uVar8 != 0) {
        if (unaff_r9 == 0xd) {
          uVar4 = 4;
        }
        else {
          uVar4 = 7;
        }
        *(int *)(param_3 + 4) = unaff_r9;
        *(undefined4 *)(param_3 + 0x10) = uVar4;
        uVar7 = 0;
        iVar2 = 0;
        do {
          uVar10 = FUN_0c1f9b9c(puVar5);
          iVar3 = (int)((ulonglong)uVar10 >> 0x20);
          if (iVar3 == 6) goto LAB_0c1fa3a8;
          if ((int)uVar7 < 0) {
            *(int *)(param_3 + 8) = iVar3;
            *(int *)(param_3 + 0xc) = (int)uVar10;
            FUN_0c67ddb8(uVar7);
          }
          iVar3 = FUN_0c1c9408();
          if (iVar3 < 0) goto LAB_0c1fa3a8;
          bVar9 = 0xfffffffe < uVar7;
          uVar7 = uVar7 + 1;
          iVar2 = iVar2 + (uint)bVar9;
        } while (iVar2 != 0 || uVar8 != uVar7);
        unaff_r9 = *(int *)(param_3 + 4);
      }
      if (unaff_r9 != 0xd) goto LAB_0c1f9cf4;
      FUN_0c1f9b9c(puVar5);
      if ((extraout_r1 != 6) && ((extraout_r1 == 3 || (iVar2 = FUN_0c1c8f68(), -1 < iVar2)))) {
        FUN_0c1f9b74();
        goto LAB_0c1f9cf4;
      }
    }
  }
  else {
    iVar3 = puVar5[10];
    iVar2 = iVar3 + 1;
    if (iVar2 <= (int)puVar5[0xb]) {
LAB_0c1fa250:
      puVar5[10] = iVar2;
      *(undefined4 *)(puVar5[9] + iVar3 * 4) = uVar6;
      goto LAB_0c1f9c20;
    }
    iVar2 = FUN_0c1d05bc(*puVar5,puVar5 + 9,4,puVar5 + 0xb);
    if (iVar2 == 0) {
      iVar3 = puVar5[10];
      iVar2 = iVar3 + 1;
      goto LAB_0c1fa250;
    }
  }
LAB_0c1fa3a8:
  FUN_0c1b8294();
  uVar6 = 0;
  *(undefined4 *)(param_3 + 0x14) = 6;
LAB_0c1f9cf4:
  return CONCAT44(*(undefined4 *)(param_3 + 0x14),uVar6);
}


