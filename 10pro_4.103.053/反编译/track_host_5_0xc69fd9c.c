// track_host_5 @ 0xc69fd9c  (thumb)

void track_host_5(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc65980,0x2cc65e90,0x2cdcf454);
  }
  else {
    if (iRam20108b5c == 0) {
      iRam20108b5c = func_0x0c596910(0x2c);
    }
    iVar3 = iRam20108b5c;
    uVar2 = FUN_0c6a4098();
    iVar1 = iRam20108b5c;
    *(undefined4 *)(iVar3 + 0x18) = uVar2;
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_0c69f65c(param_1);
      iVar1 = iRam20108b5c;
      iVar3 = *(int *)(iRam20108b5c + 0x18);
      *(undefined1 *)(iRam20108b5c + 0x1c) = 1;
      *(int *)(iVar1 + 0x20) = param_1;
      uVar2 = (**(code **)(iVar3 + 0x6c))(iVar3,0,param_1);
      iVar3 = iRam20108b5c;
      *(undefined4 *)(iVar1 + 0x24) = uVar2;
      (**(code **)(*(int *)(iVar3 + 0x18) + 0x68))(*(int *)(iVar3 + 0x18),0xc69fa1d,param_1,0);
      iVar1 = iRam20108b5c;
      uVar2 = (**(code **)(*(int *)(iRam20108b5c + 0x18) + 0x74))
                        (*(int *)(iRam20108b5c + 0x18),0xc69fc99,param_1,0);
      *(undefined4 *)(iVar1 + 0x28) = uVar2;
    }
  }
  return;
}


