// FUN_0c56166c @ 0xc56166c  (thumb)

void FUN_0c56166c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    return;
  }
  if (param_4 == 0) {
    FUN_0c55d2d0(param_2);
    iVar1 = FUN_0c55d2bc();
    if (iVar1 != 0) {
      if (param_3 == 0) {
        puVar3 = (undefined4 *)(iVar1 + 4);
      }
      else {
        puVar3 = (undefined4 *)(iVar1 + 0x24);
      }
      uStack_20 = 0;
      uStack_1c = 0;
      uVar2 = FUN_0c125c38(0x2cbd70b0);
      FUN_0c12a8bc(&uStack_20,8,uVar2,*puVar3,puVar3[1]);
      func_0x0c4c9490(param_1,&uStack_20);
      switch(*(undefined1 *)(iVar1 + param_2 * 2 + 0xab)) {
      case 0:
        func_0x0c4c8a70(param_1,0xffffff,0);
        break;
      case 1:
        func_0x0c4c8a70(param_1,0xff1972,0);
        break;
      case 2:
        func_0x0c4c8a70(param_1,0x7442ff,0);
        break;
      case 3:
        uStack_28 = CONCAT13(uStack_28._3_1_,0x15b9ff);
        func_0x0c4c8a70(param_1,uStack_28,0);
      }
    }
  }
  else {
    iVar1 = FUN_0c55d2bc();
    if (iVar1 != 0) {
      if (param_3 == 0) {
        iVar1 = iVar1 + 4;
      }
      else {
        iVar1 = iVar1 + 0x24;
      }
      if (*(int *)(iVar1 + 8) != 0) {
        func_0x0c4c91b0(param_1,1);
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_28 = 0;
        uStack_1c = 0;
        uVar2 = FUN_0c125c38(0x2cbd70b0);
        FUN_0c12a8bc(&uStack_28,8,uVar2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10));
        uVar2 = FUN_0c125c38(0x2cbd70b0);
        FUN_0c12a8bc(&uStack_20,8,uVar2,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x14));
        func_0x0c4c8d60(param_1,0x2cbd70c8,&uStack_28,&uStack_20);
        return;
      }
      func_0x0c4c8960();
    }
  }
  return;
}


