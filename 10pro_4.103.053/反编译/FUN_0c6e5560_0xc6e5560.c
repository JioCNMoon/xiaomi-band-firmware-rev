// FUN_0c6e5560 @ 0xc6e5560  (thumb)

void FUN_0c6e5560(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (piRam201098e0 == (int *)0x0) goto LAB_0c6e55be;
  FUN_0ca4ef40(4,0,0x2cc73d3c,0x2cc6f468,0x2cdd3d8c);
  piVar2 = piRam201098e0;
  iVar1 = *piRam201098e0;
  *(undefined1 *)((int)piRam201098e0 + 0x39) = 0;
  if (iVar1 != 0) {
    FUN_0c6d92dc();
    piVar2 = piRam201098e0;
  }
  if (piVar2[7] == 0) {
LAB_0c6e55a0:
    if (piVar2[6] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam201098e0;
      piRam201098e0[6] = 0;
    }
    piVar2[4] = 0;
    piVar2[5] = 0;
  }
  else {
    func_0x0c596ec8();
    piVar2 = piRam201098e0;
    if (piRam201098e0 != (int *)0x0) goto LAB_0c6e55a0;
  }
  func_0x0c596b38(piVar2);
  piRam201098e0 = (int *)0x0;
LAB_0c6e55be:
  piRam201098e0 = (int *)func_0x0c596910(0x3c);
  if (piRam201098e0 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc73d80,0x2cc6f468,0x2cdd3d8c);
    return;
  }
  piRam201098e0[1] = param_2;
  func_0x0c5964b8(param_2,0x10);
  piVar2 = piRam201098e0;
  if (param_3 != 0) {
    param_3 = param_3 & 0xff;
  }
  *(char *)(piRam201098e0 + 0xe) = (char)param_3;
  iVar1 = FUN_0c6d922c();
  piVar3 = piRam201098e0;
  *piVar2 = iVar1;
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc61358,0x2cc6f468,0x2cdd3d8c);
    func_0x0c596b38(piRam201098e0);
    piRam201098e0 = (int *)0x0;
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x28))(iVar1,0xc6e552d,param_2,0);
    piVar2 = piRam201098e0;
    piVar3[9] = iVar1;
    iVar1 = *piVar2;
    iVar1 = (**(code **)(iVar1 + 0x24))(iVar1,0xc6e54f9,param_2,0);
    piVar3 = piRam201098e0;
    piVar2[8] = iVar1;
    iVar1 = *piVar3;
    iVar1 = (**(code **)(iVar1 + 0x2c))(iVar1,&UNK_0c6e5a79,param_2,0);
    piVar2 = piRam201098e0;
    piVar3[10] = iVar1;
    iVar1 = *piVar2;
    iVar1 = (**(code **)(iVar1 + 0x30))(iVar1,0xc6e4acd,param_2,0);
    piVar3 = piRam201098e0;
    piVar2[0xb] = iVar1;
    iVar1 = *piVar3;
    iVar1 = (**(code **)(iVar1 + 0x34))(iVar1,&UNK_0c6e5969,param_2,0);
    piVar2 = piRam201098e0;
    piVar3[0xc] = iVar1;
    iVar1 = *piVar2;
    iVar1 = (**(code **)(iVar1 + 0x38))(iVar1,0xc6e4dfd,param_2,0);
    piVar3 = piRam201098e0;
    piVar2[0xd] = iVar1;
    *(undefined1 *)((int)piVar3 + 0x3a) = 1;
    (**(code **)(*piVar3 + 0x10))(*piVar3,(char)piVar3[0xe]);
    piVar3 = piRam201098e0;
    piVar2 = piRam201098e0 + 1;
    *(undefined1 *)((int)piRam201098e0 + 0x39) = 1;
    if (*piVar2 != 0) {
      if (piVar3[2] != 0) {
        func_0x0c597748();
        piRam201098e0[2] = 0;
      }
      FUN_0c6e52b4();
      piVar3 = piRam201098e0;
    }
    if ((char)piVar3[0xe] != '\0') {
      uStack_28 = 0x2cbc4d90;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_24 = 0;
      FUN_0c8fb0e8(&uStack_34);
      piVar2 = piRam201098e0;
      iVar1 = func_0x0c596ed8(0xc6e4a85,6000,0);
      piVar3 = piRam201098e0;
      piVar2[7] = iVar1;
      func_0x0c597040(piVar3[7],1);
      return;
    }
  }
  return;
}


