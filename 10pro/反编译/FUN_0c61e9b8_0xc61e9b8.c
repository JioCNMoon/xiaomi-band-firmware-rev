// FUN_0c61e9b8 @ 0xc61e9b8  (thumb)

void FUN_0c61e9b8(int param_1,int *param_2,int *param_3,undefined4 param_4,byte param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 unaff_r4;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  
  uVar8 = *(byte *)(param_2 + 2) & 0xf;
  uVar11 = (uint)param_5;
  iVar5 = *(int *)(param_1 + 0x10);
  if (uVar8 == 5) goto LAB_0c61ea80;
  if (uVar8 == 7) {
    iVar2 = *(int *)(*param_2 + 0xc);
    if (iVar2 != 0) goto LAB_0c61e9e6;
    goto LAB_0c61ea18;
  }
  iVar2 = *(int *)(iVar5 + uVar8 * 4 + 0x10c);
LAB_0c61e9e4:
  if (iVar2 == 0) {
LAB_0c61ea18:
    bVar1 = *(byte *)(iVar5 + 0x40);
    iVar5 = iVar5 + 0x38;
  }
  else {
LAB_0c61e9e6:
    iVar5 = FUN_0c61dd08(iVar2,*(undefined4 *)(iVar5 + (uVar11 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar5 + 8);
  }
  if ((bVar1 & 0xf) != 0) {
LAB_0c61e9fa:
    FUN_0c61e944(param_1,iVar5,param_2,param_3,param_4);
    return;
  }
  iVar5 = *(int *)(param_1 + 0x10);
  uVar8 = *(byte *)(param_3 + 2) & 0xf;
  if (uVar8 == 5) goto LAB_0c61eaa6;
  if (uVar8 == 7) {
    iVar2 = *(int *)(*param_3 + 0xc);
    if (iVar2 != 0) goto LAB_0c61ea3e;
    goto LAB_0c61ea90;
  }
  iVar2 = *(int *)(iVar5 + uVar8 * 4 + 0x10c);
  do {
    if (iVar2 == 0) {
LAB_0c61ea90:
      iVar5 = iVar5 + 0x38;
    }
    else {
LAB_0c61ea3e:
      iVar5 = FUN_0c61dd08(iVar2,*(undefined4 *)(iVar5 + (uVar11 + 0x2a) * 4));
    }
    if ((*(byte *)(iVar5 + 8) & 0xf) != 0) goto LAB_0c61e9fa;
    if (uVar11 < 0x12) {
      if (0xc < uVar11) break;
    }
    else if (uVar11 == 0x13) break;
    FUN_0c612094(param_1,param_2,param_3,0x2cc05454);
    iVar5 = extraout_r1_00;
LAB_0c61eaa6:
    iVar2 = *(int *)(*param_3 + 0x18);
  } while( true );
  if (((*(byte *)(param_2 + 2) & 0xf) == 3) && (uVar8 = *(byte *)(param_3 + 2) & 0xf, uVar8 == 3))
  goto LAB_0c61eaae;
  FUN_0c612094();
  iVar5 = extraout_r1;
LAB_0c61ea80:
  iVar2 = *(int *)(*param_2 + 0x18);
  goto LAB_0c61e9e4;
LAB_0c61eaae:
  uVar12 = FUN_0c6120cc(param_1,param_2);
  iVar5 = (int)uVar12;
  *(undefined1 *)(param_1 + iVar5) = unaff_r4;
  *(undefined1 *)((int)param_3 + (int)((ulonglong)uVar12 >> 0x20)) = unaff_r4;
  iVar10 = *(int *)(iVar5 + 0xc);
  iVar2 = *(int *)(iVar5 + 0x10);
  uVar11 = *(byte *)(iVar10 + -0x18) & 0xf;
  if (uVar11 == 5) goto LAB_0c61eba4;
  if (uVar11 == 7) {
    iVar3 = *(int *)(*(int *)(iVar10 + -0x20) + 0xc);
    if (iVar3 != 0) goto LAB_0c61eae6;
    goto LAB_0c61eb64;
  }
  iVar3 = *(int *)(iVar2 + uVar11 * 4 + 0x10c);
  while( true ) {
    if (iVar3 == 0) {
LAB_0c61eb64:
      puVar4 = (undefined4 *)(iVar2 + 0x38);
      bVar1 = *(byte *)(iVar2 + 0x40);
    }
    else {
LAB_0c61eae6:
      puVar4 = (undefined4 *)FUN_0c61dd08(iVar3,*(undefined4 *)(iVar2 + 0x100));
      bVar1 = *(byte *)(puVar4 + 2);
    }
    if ((bVar1 & 0xf) != 0) break;
    iVar2 = *(int *)(iVar5 + 0x10);
    uVar11 = *(byte *)(iVar10 + -8) & 0xf;
    if (uVar11 == 5) {
      iVar7 = *(int *)(iVar10 + -0x10);
      iVar3 = *(int *)(iVar7 + 0x18);
LAB_0c61eb88:
      if (iVar3 != 0) goto LAB_0c61eb8a;
LAB_0c61ebbc:
      puVar4 = (undefined4 *)(iVar2 + 0x38);
    }
    else {
      if (uVar11 != 7) {
        iVar7 = iVar2 + uVar11 * 4;
        iVar3 = *(int *)(iVar7 + 0x10c);
        goto LAB_0c61eb88;
      }
      iVar7 = *(int *)(iVar10 + -0x10);
      iVar3 = *(int *)(iVar7 + 0xc);
      if (iVar3 == 0) goto LAB_0c61ebbc;
LAB_0c61eb8a:
      puVar4 = (undefined4 *)FUN_0c61dd08(iVar3,*(undefined4 *)(iVar2 + 0x100),iVar7,iVar2,uVar8);
    }
    iVar2 = (uint)*(byte *)(puVar4 + 2) << 0x1c;
    if (iVar2 != 0) break;
    FUN_0c612078(iVar5,iVar10 + -0x20,iVar10 + -0x10);
LAB_0c61eba4:
    iVar3 = *(int *)(*(int *)(iVar10 + -0x20) + 0x18);
  }
  iVar2 = *(int *)(iVar5 + 0x20);
  puVar6 = *(undefined4 **)(iVar5 + 0xc);
  uVar9 = puVar4[1];
  *puVar6 = *puVar4;
  puVar6[1] = uVar9;
  *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar4 + 2);
  uVar9 = *(undefined4 *)(iVar10 + -0x1c);
  puVar6[4] = *(undefined4 *)(iVar10 + -0x20);
  puVar6[5] = uVar9;
  *(undefined1 *)(puVar6 + 6) = *(undefined1 *)(iVar10 + -0x18);
  uVar9 = *(undefined4 *)(iVar10 + -0xc);
  puVar6[8] = *(undefined4 *)(iVar10 + -0x10);
  puVar6[9] = uVar9;
  *(undefined1 *)(puVar6 + 10) = *(undefined1 *)(iVar10 + -8);
  *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 0x30;
  if ((*(ushort *)(*(int *)(iVar5 + 0x14) + 0x22) & 6) == 0) {
    FUN_0c612d2c();
  }
  else {
    FUN_0c613014(iVar5,puVar6,1);
  }
  iVar3 = *(int *)(iVar5 + 0xc);
  *(int *)(iVar5 + 0xc) = iVar3 + -0x10;
  puVar4 = (undefined4 *)(*(int *)(iVar5 + 0x20) + ((iVar10 + -0x20) - iVar2));
  uVar9 = *(undefined4 *)(iVar3 + -0xc);
  *puVar4 = *(undefined4 *)(iVar3 + -0x10);
  puVar4[1] = uVar9;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar3 + -8);
  return;
}


