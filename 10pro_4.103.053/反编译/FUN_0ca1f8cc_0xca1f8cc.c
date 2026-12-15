// FUN_0ca1f8cc @ 0xca1f8cc  (thumb)

uint FUN_0ca1f8cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uStack_e0;
  undefined1 auStack_b4 [152];
  
  iVar6 = *(int *)(param_1 + 0x14);
  if (iVar6 != 0) {
    if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
      FUN_0ca42348(auStack_b4);
      uVar2 = FUN_0ca1f7e0(iVar6 + 8,0x80,0x2ccf97b4,auStack_b4);
      *(undefined4 *)(iVar6 + 4) = uVar2;
    }
    uVar1 = FUN_0ca1f7a0(iVar6 + 8,*(undefined4 *)(iVar6 + 4),param_2,param_3);
    if (0 < (int)uVar1) {
      uVar5 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar5 + uVar1;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar5,uVar1);
    }
    return uVar1;
  }
  iVar6 = FUN_0ca3dfe4(0x2ccf9788,0xba,0);
  puVar7 = &uStack_e0;
  uVar1 = *(uint *)(iVar6 + 0x14);
  uStack_e0 = param_4;
  if (uVar1 != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(iVar6 + 0x14) = 0;
    return 0;
  }
  uVar2 = 0xca1f983;
  iVar3 = FUN_0ca3dfe4(0x2ccf9788,0x9f);
  if ((uVar1 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26fb4,param_4,iVar6,puVar7,uVar2);
    return 0xfffffff3;
  }
  iVar4 = FUN_0ca58054(0x88);
  if (iVar4 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26fb4,param_4,iVar6,puVar7,uVar2);
    return 0xfffffff4;
  }
  *(int *)(iVar3 + 0x14) = iVar4;
  return 0;
}


