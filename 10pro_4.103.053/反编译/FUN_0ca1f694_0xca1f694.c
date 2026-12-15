// FUN_0ca1f694 @ 0xca1f694  (thumb)

uint FUN_0ca1f694(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_40;
  
  iVar5 = *(int *)(param_1 + 0x14);
  if (iVar5 != 0) {
    if (*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0xc) == 0) {
      uVar2 = FUN_0ca1f7e0(iVar5 + 8,0x80,0x2ccf9760,0x2ce24f44);
      *(undefined4 *)(iVar5 + 4) = uVar2;
    }
    uVar1 = FUN_0ca1f7a0(iVar5 + 8,*(undefined4 *)(iVar5 + 4),param_2,param_3);
    if (0 < (int)uVar1) {
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar1;
      *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar4,uVar1);
    }
    return uVar1;
  }
  FUN_0ca3dfe4(0x2ccf9734,0xb8);
  puVar7 = &uStack_40;
  uStack_40 = param_4;
  if (uRam0000001f != 0) {
    FUN_0ca57f88();
    uRam0000001f = 0;
    return 0;
  }
  uVar2 = 0xca1f743;
  uVar1 = uRam0000001f;
  iVar5 = FUN_0ca3dfe4(0x2ccf9734,0x9e);
  uVar6 = 0xb;
  if ((uVar1 & 3) != 1) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce26f78,param_4,0xb,puVar7,uVar2);
    return 0xfffffff3;
  }
  iVar3 = FUN_0ca58054(0x88);
  if (iVar3 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf74e0,0x2ce26f78,param_4,uVar6,puVar7,uVar2);
    return 0xfffffff4;
  }
  *(int *)(iVar5 + 0x14) = iVar3;
  return 0;
}


