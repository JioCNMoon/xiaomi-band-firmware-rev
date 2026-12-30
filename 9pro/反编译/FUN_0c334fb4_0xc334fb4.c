// FUN_0c334fb4 @ 0xc334fb4  (thumb)

void FUN_0c334fb4(int param_1)

{
  int iVar1;
  byte *pbVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  byte bStack_1a;
  byte abStack_19 [5];
  
  iVar4 = *(int *)(param_1 + 8);
  uVar6 = *(uint *)(iVar4 + 0x20);
  iVar1 = *(int *)(iVar4 + 4);
  uVar5 = uVar6 & 0x200;
  bVar8 = uVar5 != 0;
  if (bVar8) {
    uVar5 = (uint)*(byte *)(iVar1 + 0x1c);
  }
  abStack_19[0] = (byte)uVar5;
  bStack_1a = abStack_19[0];
  if (bVar8) {
    bStack_1a = *(byte *)(iVar1 + 0x1d);
  }
  if (*(int *)(*(int *)(iVar4 + 0xc) + 0x14) == 0) {
    uVar3 = 0;
    uVar5 = 0;
  }
  else {
    uVar3 = *(undefined1 *)(iVar1 + 0x5e);
    uVar5 = (uint)*(byte *)(iVar1 + 0x5f);
  }
  uVar7 = uVar6 & 0x40;
  if (uVar7 == 0) {
    FUN_0c330ea4(&bStack_1a,uVar3,uVar5);
    pbVar2 = abStack_19;
  }
  else {
    FUN_0c330ea4(abStack_19,uVar3,uVar5);
    pbVar2 = &bStack_1a;
  }
  FUN_0c330ea4(pbVar2,uVar5);
  if ((int)(uVar6 << 0x1b) < 0) {
    bStack_1a = bStack_1a & 6;
    abStack_19[0] = abStack_19[0] & 6;
  }
  if (bStack_1a == 0) {
    if (abStack_19[0] == 0) {
      FUN_0c332270(param_1);
      return;
    }
    if (uVar7 == 0) {
      return;
    }
  }
  else if (uVar7 != 0) {
    return;
  }
  FUN_0c334e38(param_1);
  return;
}


