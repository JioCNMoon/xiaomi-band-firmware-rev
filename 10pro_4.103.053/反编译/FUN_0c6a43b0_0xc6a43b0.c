// FUN_0c6a43b0 @ 0xc6a43b0  (thumb)

void FUN_0c6a43b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (iRam20108ba8 == 0) {
    uVar7 = 0x2cc52434;
  }
  else {
    if (*(int *)(iRam20108ba8 + 0x5c) != 0) {
      iVar1 = func_0x0c597408();
      iVar2 = func_0x0c5971f8(param_1);
      if (iVar1 < 1) {
        iVar3 = 0;
      }
      else {
        iVar5 = 0;
        do {
          iVar6 = iVar5 + 1;
          iVar3 = FUN_0c8a0c78(*(undefined4 *)(iRam20108ba8 + 0x5c),iVar6);
          if ((iVar3 != 0) && (iVar4 = FUN_0c5f7a38(), iVar3 = iVar5, iVar2 == iVar4)) break;
          iVar5 = iVar6;
          iVar3 = iVar1;
        } while (iVar6 != iVar1);
      }
      iVar1 = iRam20108ba8;
      iVar2 = *(int *)(iRam20108ba8 + 0x48);
      *(undefined1 *)(iRam20108ba8 + 0x51) = 1;
      if (iVar2 == 0) {
        (**(code **)(*(int *)(iVar1 + 0x54) + 0xac))(*(int *)(iVar1 + 0x54),iVar3);
        iVar1 = iRam20108ba8;
      }
      else if (iVar2 == 1) {
        (**(code **)(*(int *)(iVar1 + 0x54) + 0xb0))(*(int *)(iVar1 + 0x54),iVar3);
        iVar1 = iRam20108ba8;
      }
      else if (iVar2 == 2) {
        (**(code **)(*(int *)(iVar1 + 0x54) + 0xb4))(*(int *)(iVar1 + 0x54),iVar3);
        iVar1 = iRam20108ba8;
      }
      *(undefined1 *)(iVar1 + 0x68) = 1;
      *(undefined1 *)(iVar1 + 0x51) = 0;
      return;
    }
    uVar7 = 0x2cc6614c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf800,uVar7);
  return;
}


