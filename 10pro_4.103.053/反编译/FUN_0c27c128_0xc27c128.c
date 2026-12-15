// FUN_0c27c128 @ 0xc27c128  (thumb)

void FUN_0c27c128(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int unaff_r4;
  int iVar6;
  undefined4 uVar7;
  undefined1 uStack_31;
  int iStack_30;
  int iStack_2c;
  uint uStack_24;
  undefined1 auStack_10 [7];
  undefined1 uStack_9;
  
  iVar2 = FUN_0c27bb18();
  iVar2 = *(int *)(iVar2 + 0x2d0) + 1;
  if ((iVar2 == 0) && (iVar3 = FUN_0ca45924(0,0,0xc27c089), iVar3 != 0)) {
    FUN_0ca3dfe4(0x2cbe5ce4,0x3d,0);
LAB_0c27c1d4:
    FUN_0ca3dfe4(0x2cbe5ce4,0x5e,0);
  }
  else {
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x2d0) != -1) {
      iVar2 = FUN_0c27bb18();
      FUN_0c278c40(*(undefined4 *)(iVar2 + 0x2d0));
      iVar2 = FUN_0c27bb18();
      *(undefined4 *)(iVar2 + 0x2d0) = 0xffffffff;
    }
    iVar2 = FUN_0c27bb18();
    iVar2 = *(int *)(iVar2 + 0x2d4) + 1;
    if (iVar2 != 0) {
      iVar2 = FUN_0c27bb18();
      FUN_0c278c40(*(undefined4 *)(iVar2 + 0x2d4));
      iVar3 = FUN_0c27bb18();
      iVar2 = -1;
      *(undefined4 *)(iVar3 + 0x2d4) = 0xffffffff;
    }
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0c27ef60(iVar3 + 0x2d0,0);
    if (iVar3 == 0) {
      uStack_9 = 0x2a;
      do {
        iVar2 = FUN_0c27bb18();
        iVar2 = FUN_0ca2a76c(*(undefined4 *)(iVar2 + 0x2d4),&uStack_9,1);
        if (-1 < iVar2) {
          return;
        }
        piVar4 = (int *)FUN_0ca40254();
        iVar2 = *piVar4;
      } while (iVar2 == 4);
      goto LAB_0c27c1d4;
    }
  }
  iVar3 = FUN_0ca3dfe4(0x2cbe5ce4,0x5b,0);
  *(int *)iVar3 = iVar3;
  *(int *)(iVar3 + 4) = iVar2;
  *(undefined1 **)(iVar3 + 8) = auStack_10;
  uStack_24 = (uint)*(byte *)(unaff_r4 + iVar2);
  puVar5 = (undefined4 *)FUN_0ca40254();
  uVar7 = *puVar5;
  iStack_30 = 0;
  iStack_2c = 0;
  do {
    iVar2 = FUN_0c27bb18();
    iVar2 = FUN_0ca28e80(*(undefined4 *)(iVar2 + 0x2d0),&uStack_31,1);
    if (-1 < iVar2) {
      iVar2 = FUN_0c27c030(iVar3);
      if (iVar2 == 0) goto LAB_0c27c272;
      goto LAB_0c27c22e;
    }
    piVar4 = (int *)FUN_0ca40254();
  } while (*piVar4 == 4);
LAB_0c27c296:
  puVar5 = (undefined4 *)FUN_0ca40254();
  *puVar5 = uVar7;
  return;
LAB_0c27c22e:
  iVar1 = iVar3;
  iVar6 = iVar2;
  if (*(int *)(iVar2 + 0x38) == iVar3) {
LAB_0c27c244:
    iStack_2c = iVar1;
    iStack_30 = iVar2;
    iVar2 = FUN_0ca2a76c(*(undefined4 *)(*(int *)(iVar6 + 4) + 0x164),&iStack_30);
    if (iVar2 == -1) goto LAB_0c27c23a;
    if (iVar2 == 8) {
      *(int *)(iVar6 + 0x4c) = *(int *)(iVar6 + 0x4c) + 1;
      goto LAB_0c27c260;
    }
    goto LAB_0c27c2b6;
  }
LAB_0c27c272:
  uStack_31 = 0x2a;
  do {
    iVar2 = FUN_0c27bb18();
    iVar2 = FUN_0ca2a76c(*(undefined4 *)(iVar2 + 0x2d4),&uStack_31,1);
    if (-1 < iVar2) break;
    piVar4 = (int *)FUN_0ca40254();
  } while (*piVar4 == 4);
  goto LAB_0c27c296;
LAB_0c27c23a:
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = iStack_30;
  iVar1 = iStack_2c;
  if (*piVar4 == 4) goto LAB_0c27c244;
  piVar4 = (int *)FUN_0ca40254();
  if ((*piVar4 == 0xb) || (piVar4 = (int *)FUN_0ca40254(), *piVar4 == 0xb)) {
LAB_0c27c260:
    iVar2 = *(int *)(iVar6 + 0x40);
    if (*(int *)(iVar6 + 0x40) == 0) goto LAB_0c27c2c0;
    do {
      iVar6 = iVar2;
      iVar2 = *(int *)(iVar6 + 0x3c);
    } while (*(int *)(iVar6 + 0x3c) != 0);
    iVar2 = iVar6;
    iVar1 = iVar3;
    if (*(int *)(iVar6 + 0x38) != iVar3) goto LAB_0c27c272;
    goto LAB_0c27c244;
  }
LAB_0c27c2b6:
  FUN_0ca3dfe4(0x2cbe5ce4,0xcc,0);
LAB_0c27c2c0:
  iVar2 = *(int *)(iVar6 + 0x44);
  if (iVar2 == 0) goto LAB_0c27c272;
  iVar1 = iVar2;
  if (*(int *)(iVar2 + 0x3c) != iVar6) {
    while( true ) {
      iVar2 = iVar1;
      if (iVar2 == 0) goto LAB_0c27c272;
      if (iVar6 != *(int *)(iVar2 + 0x40)) break;
      iVar1 = *(int *)(iVar2 + 0x44);
      iVar6 = iVar2;
    }
  }
  goto LAB_0c27c22e;
}


