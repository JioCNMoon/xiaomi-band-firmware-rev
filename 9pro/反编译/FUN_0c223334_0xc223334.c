// FUN_0c223334 @ 0xc223334  (thumb)

void FUN_0c223334(int param_1)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  bVar2 = false;
  uVar7 = *(undefined4 *)(param_1 + 8);
  iVar6 = iRam200a4038;
  while( true ) {
    if (iVar6 == 0) {
      return;
    }
    if ((bVar2) && (iVar3 = iRam200a393c, (int)((uint)*(byte *)(iVar6 + 0x80) << 0x1e) < 0)) break;
    iVar3 = func_0x0c434c78(iVar6,uVar7);
    if (iVar3 == 0) {
      bVar2 = true;
    }
    iVar6 = *(int *)(iRam200a4034 + iVar6 + 4);
  }
  do {
    if (iVar3 == 0) {
LAB_0c223396:
      iVar3 = (**(code **)(iRam200a1de8 + 0xc))(iVar6);
      if (iVar3 == 0) {
        uVar7 = 0x2c69cd53;
      }
      else {
        if (*(int *)(param_1 + 0x10) != 0) {
          uVar1 = *(ushort *)(iVar3 + 0x10);
          if (iRam200cb4c0 == 0) {
            return;
          }
          iVar6 = interconnect_state_clear();
          iVar3 = 0;
          while( true ) {
            if (iVar3 == iVar6) {
              return;
            }
            FUN_0c1c073c(iRam200cb4c0,iVar3);
            uVar5 = FUN_0c221d6c();
            if (uVar1 == uVar5) break;
            iVar3 = iVar3 + 1;
          }
          FUN_0c1c0ed0(*(undefined4 *)(param_1 + 0x10),iVar3);
          FUN_0c21f598();
          return;
        }
        iVar6 = *(int *)(param_1 + 8);
        uVar7 = 0x2c69cd6c;
      }
      FUN_0c06b0e8(4,uVar7,0x2c69c996,0x2c69e14b,iVar6);
      return;
    }
    iVar4 = func_0x0c434c78(*(undefined4 *)(iVar3 + 8),iVar6);
    if (iVar4 == 0) {
      FUN_0c1d7f98(0x200a3938,param_1,iVar3);
      goto LAB_0c223396;
    }
    iVar3 = *(int *)(iVar3 + iRam200a3938 + 4);
  } while( true );
}


