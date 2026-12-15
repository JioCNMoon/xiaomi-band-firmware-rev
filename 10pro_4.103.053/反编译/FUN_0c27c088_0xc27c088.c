// FUN_0c27c088 @ 0xc27c088  (thumb)

void FUN_0c27c088(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int unaff_r4;
  int iVar7;
  undefined4 uVar8;
  undefined1 uStack_41;
  int iStack_40;
  int iStack_3c;
  uint uStack_34;
  undefined1 auStack_20 [7];
  undefined1 uStack_19;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined1 auStack_10 [7];
  undefined1 uStack_9;
  
  iVar3 = FUN_0c27bb18();
  if (*(int *)(iVar3 + 0x2d0) != -1) {
    iVar3 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar3 + 0x2d0));
    iVar3 = FUN_0c27bb18();
    *(undefined4 *)(iVar3 + 0x2d0) = 0xffffffff;
  }
  iVar3 = FUN_0c27bb18();
  iVar3 = *(int *)(iVar3 + 0x2d4) + 1;
  if (iVar3 != 0) {
    iVar3 = FUN_0c27bb18();
    FUN_0c278c40(*(undefined4 *)(iVar3 + 0x2d4));
    iVar4 = FUN_0c27bb18();
    iVar3 = -1;
    *(undefined4 *)(iVar4 + 0x2d4) = 0xffffffff;
  }
  iVar4 = FUN_0c27bb18();
  iVar4 = FUN_0c27ef60(iVar4 + 0x2d0,0);
  if (iVar4 == 0) {
    uStack_9 = 0x2a;
    do {
      iVar3 = FUN_0c27bb18();
      iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&uStack_9,1);
      if (-1 < iVar3) {
        return;
      }
      piVar5 = (int *)FUN_0ca40254();
      iVar3 = *piVar5;
    } while (iVar3 == 4);
    FUN_0ca3dfe4(0x2cbe5ce4,0x5e,0);
  }
  uVar8 = 0xc27c125;
  FUN_0ca3dfe4(0x2cbe5ce4,0x5b,0);
  bVar1 = *(byte *)(unaff_r4 + iVar3);
  puStack_18 = auStack_10;
  uStack_14 = uVar8;
  iVar3 = FUN_0c27bb18();
  iVar3 = *(int *)(iVar3 + 0x2d0) + 1;
  if ((iVar3 == 0) && (iVar4 = FUN_0ca45924(0,0,0xc27c089), iVar4 != 0)) {
    FUN_0ca3dfe4(0x2cbe5ce4,0x3d,0);
LAB_0c27c1d4:
    FUN_0ca3dfe4(0x2cbe5ce4,0x5e,0);
  }
  else {
    iVar3 = FUN_0c27bb18();
    if (*(int *)(iVar3 + 0x2d0) != -1) {
      iVar3 = FUN_0c27bb18();
      FUN_0c278c40(*(undefined4 *)(iVar3 + 0x2d0));
      iVar3 = FUN_0c27bb18();
      *(undefined4 *)(iVar3 + 0x2d0) = 0xffffffff;
    }
    iVar3 = FUN_0c27bb18();
    iVar3 = *(int *)(iVar3 + 0x2d4) + 1;
    if (iVar3 != 0) {
      iVar3 = FUN_0c27bb18();
      FUN_0c278c40(*(undefined4 *)(iVar3 + 0x2d4));
      iVar4 = FUN_0c27bb18();
      iVar3 = -1;
      *(undefined4 *)(iVar4 + 0x2d4) = 0xffffffff;
    }
    iVar4 = FUN_0c27bb18();
    iVar4 = FUN_0c27ef60(iVar4 + 0x2d0,0);
    if (iVar4 == 0) {
      uStack_19 = 0x2a;
      do {
        iVar3 = FUN_0c27bb18();
        iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&uStack_19,1);
        if (-1 < iVar3) {
          return;
        }
        piVar5 = (int *)FUN_0ca40254();
        iVar3 = *piVar5;
      } while (iVar3 == 4);
      goto LAB_0c27c1d4;
    }
  }
  iVar4 = FUN_0ca3dfe4(0x2cbe5ce4,0x5b,0);
  *(int *)iVar4 = iVar4;
  *(int *)(iVar4 + 4) = iVar3;
  *(undefined1 **)(iVar4 + 8) = auStack_20;
  uStack_34 = (uint)*(byte *)((uint)bVar1 + iVar3);
  puVar6 = (undefined4 *)FUN_0ca40254();
  uVar8 = *puVar6;
  iStack_40 = 0;
  iStack_3c = 0;
  do {
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0ca28e80(*(undefined4 *)(iVar3 + 0x2d0),&uStack_41,1);
    if (-1 < iVar3) {
      iVar3 = FUN_0c27c030(iVar4);
      if (iVar3 == 0) goto LAB_0c27c272;
      goto LAB_0c27c22e;
    }
    piVar5 = (int *)FUN_0ca40254();
  } while (*piVar5 == 4);
LAB_0c27c296:
  puVar6 = (undefined4 *)FUN_0ca40254();
  *puVar6 = uVar8;
  return;
LAB_0c27c22e:
  iVar2 = iVar4;
  iVar7 = iVar3;
  if (*(int *)(iVar3 + 0x38) == iVar4) {
LAB_0c27c244:
    iStack_3c = iVar2;
    iStack_40 = iVar3;
    iVar3 = FUN_0ca2a76c(*(undefined4 *)(*(int *)(iVar7 + 4) + 0x164),&iStack_40);
    if (iVar3 == -1) goto LAB_0c27c23a;
    if (iVar3 == 8) {
      *(int *)(iVar7 + 0x4c) = *(int *)(iVar7 + 0x4c) + 1;
      goto LAB_0c27c260;
    }
    goto LAB_0c27c2b6;
  }
LAB_0c27c272:
  uStack_41 = 0x2a;
  do {
    iVar3 = FUN_0c27bb18();
    iVar3 = FUN_0ca2a76c(*(undefined4 *)(iVar3 + 0x2d4),&uStack_41,1);
    if (-1 < iVar3) break;
    piVar5 = (int *)FUN_0ca40254();
  } while (*piVar5 == 4);
  goto LAB_0c27c296;
LAB_0c27c23a:
  piVar5 = (int *)FUN_0ca40254();
  iVar3 = iStack_40;
  iVar2 = iStack_3c;
  if (*piVar5 == 4) goto LAB_0c27c244;
  piVar5 = (int *)FUN_0ca40254();
  if ((*piVar5 == 0xb) || (piVar5 = (int *)FUN_0ca40254(), *piVar5 == 0xb)) {
LAB_0c27c260:
    iVar3 = *(int *)(iVar7 + 0x40);
    if (*(int *)(iVar7 + 0x40) == 0) goto LAB_0c27c2c0;
    do {
      iVar7 = iVar3;
      iVar3 = *(int *)(iVar7 + 0x3c);
    } while (*(int *)(iVar7 + 0x3c) != 0);
    iVar3 = iVar7;
    iVar2 = iVar4;
    if (*(int *)(iVar7 + 0x38) != iVar4) goto LAB_0c27c272;
    goto LAB_0c27c244;
  }
LAB_0c27c2b6:
  FUN_0ca3dfe4(0x2cbe5ce4,0xcc,0);
LAB_0c27c2c0:
  iVar3 = *(int *)(iVar7 + 0x44);
  if (iVar3 == 0) goto LAB_0c27c272;
  iVar2 = iVar3;
  if (*(int *)(iVar3 + 0x3c) != iVar7) {
    while( true ) {
      iVar3 = iVar2;
      if (iVar3 == 0) goto LAB_0c27c272;
      if (iVar7 != *(int *)(iVar3 + 0x40)) break;
      iVar2 = *(int *)(iVar3 + 0x44);
      iVar7 = iVar3;
    }
  }
  goto LAB_0c27c22e;
}


