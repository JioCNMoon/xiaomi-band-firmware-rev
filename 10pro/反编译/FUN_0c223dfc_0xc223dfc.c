// FUN_0c223dfc @ 0xc223dfc  (thumb)

void FUN_0c223dfc(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar4 = *(int *)(param_1 + 0x170);
  do {
    if (iVar4 == 0) {
      return;
    }
    while( true ) {
      uVar1 = *(uint *)(iVar4 + 0xc);
      uVar2 = *(uint *)(iVar4 + 0x10);
      uVar3 = *(uint *)(param_1 + 0x184);
      bVar6 = uVar1 <= *(uint *)(param_1 + 0x180);
      iVar5 = iVar4 + -100;
      if (uVar3 <= uVar2 && (uint)bVar6 <= uVar3 - uVar2) {
        return;
      }
      FUN_0c2239dc(iVar5,uVar1,uVar2,(uVar3 - uVar2) - (uint)!bVar6);
      if ((*(code **)(iVar4 + -4) != (code *)0x0) &&
         (*(int *)(iVar4 + 0x14) != 0 || *(int *)(iVar4 + 0x18) != 0)) break;
      (**(code **)(iVar4 + -4))(iVar5);
      iVar4 = *(int *)(param_1 + 0x170);
      if (iVar4 == 0) {
        return;
      }
    }
    FUN_0c2239dc(iVar5);
    FUN_0c223b84(iVar5,*(undefined4 *)(iVar4 + -4),*(undefined4 *)(iVar4 + 0x14),
                 *(undefined4 *)(iVar4 + 0x18),*(undefined4 *)(iVar4 + 0x14),
                 *(undefined4 *)(iVar4 + 0x18));
    (**(code **)(iVar4 + -4))(iVar5);
    iVar4 = *(int *)(param_1 + 0x170);
  } while( true );
}


