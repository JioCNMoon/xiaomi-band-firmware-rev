// FUN_0c280e34 @ 0xc280e34  (thumb)

void FUN_0c280e34(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 0x148);
  do {
    if (iVar4 == 0) {
      return;
    }
    while( true ) {
      uVar1 = *(uint *)(iVar4 + 0x10);
      uVar2 = *(uint *)(iVar4 + 0x14);
      uVar3 = *(uint *)(param_1 + 0x15c);
      bVar6 = uVar1 <= *(uint *)(param_1 + 0x158);
      iVar5 = iVar4 + -0x38;
      if (uVar3 <= uVar2 && (uint)bVar6 <= uVar3 - uVar2) {
        return;
      }
      FUN_0c280a18(iVar5,uVar1,uVar2,(uVar3 - uVar2) - (uint)!bVar6);
      if ((*(code **)(iVar4 + -4) != (code *)0x0) &&
         (*(int *)(iVar4 + 0x18) != 0 || *(int *)(iVar4 + 0x1c) != 0)) break;
      (**(code **)(iVar4 + -4))(iVar5);
      iVar4 = *(int *)(param_1 + 0x148);
      if (iVar4 == 0) {
        return;
      }
    }
    FUN_0c280a18(iVar5);
    FUN_0c280bc0(iVar5,*(undefined4 *)(iVar4 + -4),*(undefined4 *)(iVar4 + 0x18),
                 *(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x18),
                 *(undefined4 *)(iVar4 + 0x1c));
    (**(code **)(iVar4 + -4))(iVar5);
    iVar4 = *(int *)(param_1 + 0x148);
  } while( true );
}


