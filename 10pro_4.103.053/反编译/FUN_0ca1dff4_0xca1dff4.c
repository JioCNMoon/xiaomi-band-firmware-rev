// FUN_0ca1dff4 @ 0xca1dff4  (thumb)

uint FUN_0ca1dff4(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  iStack_10 = param_4;
  if ((param_2 != 0) && (param_3 != 0)) {
    uVar1 = FUN_0c9e1898(param_2,param_3,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc)
                        );
    if (0 < (int)uVar1) {
      uVar5 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar5 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar5,uVar1);
      return uVar1;
    }
    return 0;
  }
  iVar4 = 0;
  uVar6 = 0xca1e02d;
  iVar2 = FUN_0ca3dfe4(0x2ccf9200,0x92);
  piVar7 = &iStack_20;
  iVar3 = *(int *)(iVar2 + 0x14);
  iStack_20 = param_4;
  iStack_1c = param_1;
  puStack_18 = &iStack_10;
  uStack_14 = uVar6;
  iStack_10 = iVar4;
  if (iVar3 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar2 + 0x14) = 0;
    return 0;
  }
  uVar6 = 0xca1e04f;
  iVar4 = FUN_0ca3dfe4(0x2ccf9200,0x7d);
  iStack_20 = iVar3;
  iVar3 = FUN_0ca58054(4);
  if (iVar3 != 0) {
    *(int *)(iVar4 + 0x14) = iVar3;
    return 0;
  }
  FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26d10,param_4,iVar2,piVar7,uVar6);
  return 0xfffffff4;
}


