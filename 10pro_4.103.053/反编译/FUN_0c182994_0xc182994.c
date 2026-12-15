// FUN_0c182994 @ 0xc182994  (thumb)

void FUN_0c182994(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort *puVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  uVar3 = func_0x0c19615c();
  FUN_0c143f18();
  puVar4 = (ushort *)FUN_0c182644();
  uVar5 = FUN_0c143f28(uVar3,0);
  pbVar6 = (byte *)FUN_0c186a80();
  FUN_0c1869cc(uVar5,((*pbVar6 - 0x30) * 1000 + (pbVar6[1] - 0x30) * 100 + (pbVar6[2] - 0x30) * 10 +
                     (pbVar6[3] - 0x30)) - (uint)*puVar4);
  iVar7 = FUN_0c143f28(uVar3,1);
  uVar8 = (int)(char)puVar4[1] - 1;
  if (*(uint *)(iVar7 + 0x48) == uVar8) {
    return;
  }
  if (*(uint *)(iVar7 + 0x44) <= uVar8) {
    uVar8 = *(uint *)(iVar7 + 0x44) - 1;
  }
  *(uint *)(iVar7 + 0x48) = uVar8;
  *(uint *)(iVar7 + 0x4c) = uVar8;
  if (*(int *)(iVar7 + 0x34) != 0) {
    FUN_0c1861d0();
  }
  iVar1 = FUN_0c13e878();
  iVar10 = *(int *)(iVar7 + 0x20);
  iVar9 = *(int *)(iVar7 + 0x24);
  iVar12 = *(int *)(iVar7 + 0x1c);
  iVar11 = *(int *)(iVar7 + 0x28);
  FUN_0c143e98(iVar7);
  iVar2 = FUN_0c1454bc();
  if (iVar2 != 0) {
    iStack_30 = iVar12 - iVar1;
    iStack_2c = iVar10 - iVar1;
    iStack_28 = iVar9 + iVar1;
    iStack_24 = iVar1 + iVar11;
    iVar1 = FUN_0c13fabc(iVar7,&iStack_30);
    if (iVar1 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar3 = FUN_0c143e98(iVar7);
      func_0x0c195c84(uVar3,&iStack_30);
      return;
    }
  }
  return;
}


