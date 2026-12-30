// FUN_0c099ba0 @ 0xc099ba0  (thumb)

void FUN_0c099ba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  while( true ) {
    iVar4 = *(int *)(param_1 + 0x130);
    if (iVar4 == 0) {
      return;
    }
    uVar1 = *(uint *)(iVar4 + 0xc);
    uVar2 = *(uint *)(iVar4 + 0x10);
    uVar3 = *(uint *)(param_1 + 0x144);
    bVar6 = uVar1 <= *(uint *)(param_1 + 0x140);
    iVar5 = iVar4 + -0x34;
    if (uVar3 <= uVar2 && (uint)bVar6 <= uVar3 - uVar2) break;
    FUN_0c09996e(iVar5,uVar1,uVar2,(uVar3 - uVar2) - (uint)!bVar6,param_4);
    FUN_0c099b6a(iVar5);
    (**(code **)(iVar4 + -4))(iVar5);
  }
  return;
}


