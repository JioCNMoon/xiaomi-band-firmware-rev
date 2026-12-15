// FUN_0c28c7b8 @ 0xc28c7b8  (thumb)

undefined4 FUN_0c28c7b8(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = param_4;
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (iVar1 = FUN_0c28c698(param_1,0,param_3,*(int *)(param_1 + 0x70),param_4), iVar1 != -1)) {
    if (param_3 == 0 && param_4 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 0x1c);
    uVar3 = uVar2;
    if (param_4 < (int)(uint)(param_3 < uVar2)) {
      uVar3 = param_3;
    }
    if (param_4 < (int)(uint)(param_3 < uVar2)) {
      uVar2 = param_3;
    }
    func_0x0c596e18(*(undefined4 *)(param_1 + 0x24),0,uVar3);
    while( true ) {
      iVar1 = *(int *)(param_1 + 0xc) + (uint)CARRY4(*(uint *)(param_1 + 8),uVar2);
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) + uVar2;
      *(int *)(param_1 + 0xc) = iVar1;
      *(uint *)(param_1 + 0x70) = uVar3;
      *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x24);
      iVar1 = FUN_0c28c698(param_1,0,iVar1,*(undefined4 *)(param_1 + 0x24),iVar5);
      if (iVar1 == -1) break;
      bVar4 = param_3 < uVar2;
      param_3 = param_3 - uVar2;
      param_4 = param_4 - (uint)bVar4;
      if (param_3 == 0 && param_4 == 0) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 0x1c);
      uVar3 = uVar2;
      if (param_4 < (int)(uint)(param_3 < uVar2)) {
        uVar2 = param_3;
        uVar3 = param_3;
      }
    }
  }
  return 0xffffffff;
}


