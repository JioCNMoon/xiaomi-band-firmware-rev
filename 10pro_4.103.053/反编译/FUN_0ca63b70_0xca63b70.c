// FUN_0ca63b70 @ 0xca63b70  (thumb)

uint FUN_0ca63b70(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x14) + 4);
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(iVar5 + 200);
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 < (int)(uint)(uVar1 < uVar2)) {
    if ((int)(-iVar3 - (uint)(uVar2 < uVar1)) < (int)(uint)(uVar2 - uVar1 < param_3)) {
      param_3 = uVar2 - uVar1;
    }
    uVar2 = *(uint *)(iVar5 + 0xd0) + 8;
    iVar4 = *(int *)(param_1 + 0x14) + 8;
    uVar1 = FUN_0ca27e34(iVar4,uVar1,uVar2 + uVar1,
                         iVar3 + *(int *)(iVar5 + 0xd4) +
                                 (uint)(0xfffffff7 < *(uint *)(iVar5 + 0xd0)) +
                                 (uint)CARRY4(uVar2,uVar1),0);
    if ((-1 < (int)uVar1) && (uVar1 = FUN_0ca28db8(iVar4,param_2,param_3), 0 < (int)uVar1)) {
      uVar2 = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 8) = uVar2 + uVar1;
      *(uint *)(param_1 + 0xc) =
           *(int *)(param_1 + 0xc) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar2,uVar1);
    }
    return uVar1;
  }
  return 0;
}


