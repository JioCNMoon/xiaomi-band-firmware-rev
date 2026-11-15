//  @ 0xc334562  (thumb)

void FUN_0c334562(int param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int aiStack_28 [2];
  
  aiStack_28[0] = param_1 + 0x10;
  iVar5 = *(int *)(param_1 + 4);
  aiStack_28[1] = *(int *)(param_1 + 0xc) + 0x40;
  uVar3 = *(uint *)(param_1 + 0x20);
  pbVar1 = (byte *)func_0x0c071170(0x10);
  func_0x0c4349c0(pbVar1,0,0x10);
  iVar2 = (int)((uVar3 ^ 0x40) << 0x19) >> 0x1f;
  iVar6 = aiStack_28[-iVar2];
  *pbVar1 = *(byte *)(iVar6 + 6) & 1 | *pbVar1;
  iVar4 = aiStack_28[iVar2 + 1];
  pbVar1[1] = *(byte *)(iVar4 + 6) & 1 | pbVar1[1];
  func_0x0c4349f0(pbVar1 + 2,iVar5 + 0x10,7);
  func_0x0c4349f0(pbVar1 + 9,iVar5 + 0x17,7);
  iVar2 = func_0x0c071170(0x10);
  func_0x0c4349c0(iVar2,0,0x10);
  FUN_0c330de4(param_2 * 0x10 + 0x1e + iVar5,pbVar1,pbVar1,0x10);
  FUN_0c3344d4(iVar5);
  func_0x0c4349f0(iVar2,iVar4,6);
  func_0x0c4349f0(iVar2 + 6,iVar6);
  func_0x0c4349c0(iVar2 + 0xc,0,4);
  FUN_0c330de4(pbVar1,iVar2,pbVar1,0x10);
  FUN_0c3344d4(iVar5,pbVar1,param_2 * 0x10 + 0x3e + iVar5);
  func_0x0c070790(pbVar1);
  func_0x0c070790(iVar2);
  return;
}


