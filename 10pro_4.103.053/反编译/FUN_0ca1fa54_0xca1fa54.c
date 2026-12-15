// FUN_0ca1fa54 @ 0xca1fa54  (thumb)

void FUN_0ca1fa54(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar3 = *(int *)(param_1 + 0x14);
  if (iVar3 != 0) {
    iVar3 = iVar3 + 8;
    uStack_28 = *(undefined4 *)(param_1 + 8);
    uStack_24 = *(undefined4 *)(param_1 + 0xc);
    uVar1 = FUN_0ca1f7e0(iVar3,0x40,0x2cc8e008,0);
    uVar2 = FUN_0ca1f7a0(iVar3,uVar1,param_2,param_3,&uStack_28);
    if (param_3 - uVar2 != 0) {
      uVar1 = FUN_0ca1f7e0(iVar3,0x40,0x2cd03408);
      iVar3 = FUN_0ca1f7a0(iVar3,uVar1,param_2 + uVar2,param_3 - uVar2,&uStack_28);
      uVar2 = iVar3 + uVar2;
    }
    if (0 < (int)uVar2) {
      uVar4 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar4 + uVar2;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar4,uVar2);
    }
    return;
  }
  FUN_0ca3dfe4(0x2ccf97d4,0x17f);
  *(int *)(param_4 + 0x14) = iVar3 + -8;
  return;
}


