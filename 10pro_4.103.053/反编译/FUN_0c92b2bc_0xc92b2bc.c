// FUN_0c92b2bc @ 0xc92b2bc  (thumb)

undefined4 FUN_0c92b2bc(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int aiStack_30 [6];
  undefined1 auStack_18 [4];
  
  if (*(int *)(param_1 + 0x30) == 0) {
    aiStack_30[0] = 0x2ccdf080;
    FUN_0ca4ef40(0x1403,0,0x2ccdf0c4,0x2ce0b9a4);
    return 0xffffffea;
  }
  pbVar7 = *(byte **)(*(int *)(param_1 + 0x34) + 0x20);
  if ((0 < *(int *)(*(int *)(param_1 + 0x34) + 0x1c)) && (pbVar7 != (byte *)0x0)) {
    iVar3 = -(pbVar7[1] + 8 & 0x1f8);
    *(undefined1 **)(pbVar7 + 8) = auStack_18 + iVar3;
    func_0x0c596e18(auStack_18 + iVar3,0,pbVar7[1] + 1);
    if (*(int *)(pbVar7 + 8) == 0) {
      return 0xfffffff4;
    }
    (**(code **)(*(int *)(param_1 + 0x30) + 0xc))
              (*(int *)(param_1 + 0x30),*pbVar7,*(int *)(pbVar7 + 8),pbVar7[1]);
    iVar4 = FUN_0ca4ed90(*(undefined4 *)(pbVar7 + 4),*(undefined4 *)(pbVar7 + 8),pbVar7[1]);
    if (iVar4 != 0) {
      FUN_0c92cdf0(pbVar7);
      iVar4 = **(int **)(param_1 + 0x34);
      if (iVar4 == 0) {
        iVar4 = 0x2cbf3e68;
      }
      bVar2 = *pbVar7;
      if (*(byte **)(pbVar7 + 4) == (byte *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (uint)**(byte **)(pbVar7 + 4);
      }
      pbVar6 = *(byte **)(pbVar7 + 8);
      if (pbVar6 != (byte *)0x0) {
        pbVar6 = (byte *)(uint)*pbVar6;
      }
      bVar1 = pbVar7[1];
      *(byte **)((int)aiStack_30 + iVar3 + 0x10) = pbVar6;
      *(uint *)((int)aiStack_30 + iVar3 + 0x14) = (uint)bVar1;
      *(uint *)((int)aiStack_30 + iVar3 + 8) = (uint)bVar2;
      *(uint *)((int)aiStack_30 + iVar3 + 0xc) = uVar5;
      *(int *)((int)aiStack_30 + iVar3) = iVar4;
      *(undefined4 *)((int)aiStack_30 + iVar3 + 4) = 1;
      FUN_0c9ef2d8(0x1403,0,0x39395ac6,0x2ce0b944);
      return 0xffffffcc;
    }
  }
  return 0;
}


