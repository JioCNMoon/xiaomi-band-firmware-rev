// FUN_0c61eabc @ 0xc61eabc  (thumb)

void FUN_0c61eabc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  iVar9 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x10);
  uVar5 = *(byte *)(iVar9 + -0x18) & 0xf;
  if (uVar5 == 5) goto LAB_0c61eba4;
  if (uVar5 == 7) {
    iVar2 = *(int *)(*(int *)(iVar9 + -0x20) + 0xc);
    if (iVar2 != 0) goto LAB_0c61eae6;
    goto LAB_0c61eb64;
  }
  iVar2 = *(int *)(iVar7 + uVar5 * 4 + 0x10c);
  while( true ) {
    if (iVar2 == 0) {
LAB_0c61eb64:
      puVar3 = (undefined4 *)(iVar7 + 0x38);
      bVar1 = *(byte *)(iVar7 + 0x40);
    }
    else {
LAB_0c61eae6:
      puVar3 = (undefined4 *)FUN_0c61dd08(iVar2,*(undefined4 *)(iVar7 + 0x100));
      bVar1 = *(byte *)(puVar3 + 2);
    }
    if ((bVar1 & 0xf) != 0) break;
    iVar7 = *(int *)(param_1 + 0x10);
    uVar5 = *(byte *)(iVar9 + -8) & 0xf;
    if (uVar5 == 5) {
      iVar6 = *(int *)(iVar9 + -0x10);
      iVar2 = *(int *)(iVar6 + 0x18);
LAB_0c61eb88:
      if (iVar2 != 0) goto LAB_0c61eb8a;
LAB_0c61ebbc:
      puVar3 = (undefined4 *)(iVar7 + 0x38);
    }
    else {
      if (uVar5 != 7) {
        iVar6 = iVar7 + uVar5 * 4;
        iVar2 = *(int *)(iVar6 + 0x10c);
        goto LAB_0c61eb88;
      }
      iVar6 = *(int *)(iVar9 + -0x10);
      iVar2 = *(int *)(iVar6 + 0xc);
      if (iVar2 == 0) goto LAB_0c61ebbc;
LAB_0c61eb8a:
      puVar3 = (undefined4 *)FUN_0c61dd08(iVar2,*(undefined4 *)(iVar7 + 0x100),iVar6,iVar7,param_4);
    }
    iVar7 = (uint)*(byte *)(puVar3 + 2) << 0x1c;
    if (iVar7 != 0) break;
    FUN_0c612078(param_1,iVar9 + -0x20,iVar9 + -0x10);
LAB_0c61eba4:
    iVar2 = *(int *)(*(int *)(iVar9 + -0x20) + 0x18);
  }
  iVar7 = *(int *)(param_1 + 0x20);
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  uVar8 = puVar3[1];
  *puVar4 = *puVar3;
  puVar4[1] = uVar8;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(puVar3 + 2);
  uVar8 = *(undefined4 *)(iVar9 + -0x1c);
  puVar4[4] = *(undefined4 *)(iVar9 + -0x20);
  puVar4[5] = uVar8;
  *(undefined1 *)(puVar4 + 6) = *(undefined1 *)(iVar9 + -0x18);
  uVar8 = *(undefined4 *)(iVar9 + -0xc);
  puVar4[8] = *(undefined4 *)(iVar9 + -0x10);
  puVar4[9] = uVar8;
  *(undefined1 *)(puVar4 + 10) = *(undefined1 *)(iVar9 + -8);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x30;
  if ((*(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 6) == 0) {
    FUN_0c612d2c();
  }
  else {
    FUN_0c613014(param_1,puVar4,1);
  }
  iVar2 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = iVar2 + -0x10;
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x20) + ((iVar9 + -0x20) - iVar7));
  uVar8 = *(undefined4 *)(iVar2 + -0xc);
  *puVar3 = *(undefined4 *)(iVar2 + -0x10);
  puVar3[1] = uVar8;
  *(undefined1 *)(puVar3 + 2) = *(undefined1 *)(iVar2 + -8);
  return;
}


