// FUN_0c9ec67c @ 0xc9ec67c  (thumb)

void FUN_0c9ec67c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint unaff_r5;
  uint *puVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar7 = (uint *)*param_1;
  uVar1 = *puVar7;
  bVar8 = uVar1 == 0x7fffffff;
  if (bVar8) {
    bVar8 = (bool)hasExclusiveAccess(puVar7);
    if (bVar8) {
      *puVar7 = *(uint *)(iRam200b8060 + 0x34);
    }
    unaff_r5 = (uint)!bVar8;
    bVar8 = unaff_r5 == 0;
  }
  while ((!bVar8 && (uVar1 = FUN_0ca67ca8(puVar7), (int)uVar1 < 0))) {
    if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) {
      return;
    }
    uVar1 = *(uint *)(iRam200b8060 + 0x34);
    uVar3 = *puVar7;
    if (uVar3 == 0x7fffffff) {
      bVar8 = (bool)hasExclusiveAccess(puVar7);
      unaff_r5 = 1;
      if (bVar8) {
        unaff_r5 = 0;
        *puVar7 = uVar1;
      }
    }
    bVar8 = uVar3 == 0x7fffffff && unaff_r5 == 0;
  }
  puVar4 = (uint *)puVar7[4];
  uStack_28 = param_3;
  uStack_24 = param_2;
joined_r0x0c9ec6b8:
  if (puVar7 + 4 == puVar4) {
    ExclusiveAccess(puVar7);
    bVar8 = *puVar7 != (*puVar7 & 0x7fffffff);
    if (!bVar8) {
      *puVar7 = 0x7fffffff;
      uVar1 = 0;
    }
    if (bVar8 || uVar1 != 0) {
      FUN_0ca67ffc(puVar7);
    }
    return;
  }
  puVar5 = puVar4 + -0xd;
  puVar6 = puVar4 + -9;
  bVar8 = *puVar6 == 0x7fffffff;
  if ((bVar8) && (bVar8 = (bool)hasExclusiveAccess(puVar6), bVar8)) {
    *puVar6 = *(uint *)(iRam200b8060 + 0x34);
  }
LAB_0c9ec6d6:
  if (!bVar8) goto LAB_0c9ec772;
  do {
    iVar2 = FUN_0ca421ec(puVar4 + -5,&uStack_28);
    if (0 < (int)*puVar5) goto LAB_0c9ec6ea;
    uVar1 = *puVar5;
    if (-1 < (int)(puVar4[-0xc] << 0x1d)) {
      if ((int)uVar1 < 0) {
LAB_0c9ec75e:
        FUN_0ca67ffc(puVar5);
      }
      else if (uVar1 != 0x7fffffff) {
        ExclusiveAccess(puVar5);
        uVar3 = *puVar5;
        if (uVar3 == uVar1) {
          *puVar5 = uVar1 + 1;
          iVar2 = 0;
        }
        if (uVar3 != uVar1 || iVar2 != 0) goto LAB_0c9ec75e;
      }
LAB_0c9ec6ea:
      uVar9 = FUN_0ca28594(puVar4 + 2,1);
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      uVar1 = (uint)uVar9;
      ExclusiveAccess(puVar6);
      bVar8 = *puVar6 != (*puVar6 & 0x7fffffff);
      if (!bVar8) {
        *puVar6 = 0x7fffffff;
        iVar2 = 0;
      }
      if (bVar8 || iVar2 != 0) {
        uVar1 = FUN_0ca67ffc(puVar6);
      }
      goto LAB_0c9ec70c;
    }
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c9ec772:
    uVar1 = FUN_0ca67ca8(puVar6);
    if ((int)uVar1 < 0) break;
    if (uVar1 != 0) goto LAB_0c9ec70c;
  } while( true );
  if ((uVar1 != 0xfffffffc) && (uVar1 != 0xffffff83)) goto LAB_0c9ec70c;
  uVar3 = *puVar6;
  if (uVar3 == 0x7fffffff) {
    bVar8 = (bool)hasExclusiveAccess(puVar6);
    uVar1 = 1;
    if (bVar8) {
      uVar1 = 0;
      *puVar6 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  bVar8 = uVar3 == 0x7fffffff && uVar1 == 0;
  goto LAB_0c9ec6d6;
LAB_0c9ec70c:
  puVar4 = (uint *)*puVar4;
  goto joined_r0x0c9ec6b8;
}


