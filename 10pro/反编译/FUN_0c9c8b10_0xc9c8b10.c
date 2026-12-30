// FUN_0c9c8b10 @ 0xc9c8b10  (thumb)

int FUN_0c9c8b10(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    FUN_0c130d20(3,0x2ccb26dc,0x2cb8991c,0x2cdbdbcc);
  }
  else if (param_6 == '\0') {
    uVar5 = (param_5 << 1) >> 0x19;
    uVar6 = uVar5;
    FUN_0c130d20(6,0x2ccb2754,0x2cb8991c,0x2cdbdbcc,uVar5);
    uVar4 = param_5 & 0x7fffffff;
    if (uVar5 == 2) {
      iVar1 = FUN_0c9d54c4(param_3,param_4,uVar4);
      if (iVar1 != 0) {
        iVar3 = func_0x0ca00710(0x2cdbdc08,param_1);
        func_0x0ca000b8(iVar3,0);
        uVar2 = func_0x0ca00710(0x2cdbdbe4,iVar3);
        func_0x0ca000b8(uVar2,0);
        func_0x0ca000e8(uVar2,9,0,0);
        *(undefined4 *)(iVar3 + 0x9c) = param_4;
        *(uint *)(iVar3 + 0xa0) = uVar4;
        *(uint *)(iVar3 + 0x88) = param_5 & 0xffffff;
        *(int *)(iVar3 + 0x8c) = iVar1;
        *(int *)(iVar3 + 0xa4) = param_3;
        *(undefined1 *)(iVar3 + 0x84) = 0;
        *(undefined4 *)(iVar3 + 0x94) = uVar2;
        connection_state_process(iVar3);
        return iVar3;
      }
      FUN_0c130d20(3,0x2ccb2768,0x2cb8991c,0x2cdbdbcc,uVar6);
    }
    else {
      if (uVar5 != 4) {
        iVar1 = func_0x0ca00710(0x2cdbdc08,param_1);
        func_0x0ca000b8(iVar1,0);
        uVar2 = func_0x0ca00710(0x2cdbdbe4,iVar1);
        func_0x0ca000b8(uVar2,0);
        func_0x0ca000e8(uVar2,9,0,0);
        *(uint *)(iVar1 + 0x88) = param_5 & 0xffffff;
        *(undefined4 *)(iVar1 + 0x8c) = 0;
        *(undefined4 *)(iVar1 + 0x9c) = param_4;
        *(uint *)(iVar1 + 0xa0) = uVar4;
        *(int *)(iVar1 + 0xa4) = param_3;
        *(undefined1 *)(iVar1 + 0x84) = 0;
        *(undefined4 *)(iVar1 + 0x94) = uVar2;
        connection_state_process(iVar1);
        return iVar1;
      }
      iVar1 = FUN_0c9d54c4(param_3,param_4,uVar4);
      if (iVar1 != 0) {
        iVar3 = func_0x0ca00710(0x2cdbdc08,param_1);
        func_0x0ca000b8(iVar3,0);
        uVar2 = FUN_0c9cc548(iVar3,param_2,param_3,param_4,uVar4,0);
        *(undefined4 *)(iVar3 + 0x9c) = param_4;
        *(uint *)(iVar3 + 0xa0) = uVar4;
        *(uint *)(iVar3 + 0x88) = param_5 & 0xffffff;
        *(undefined4 *)(iVar3 + 0x8c) = 0;
        *(int *)(iVar3 + 0xa4) = param_3;
        *(undefined1 *)(iVar3 + 0x84) = 0;
        *(undefined4 *)(iVar3 + 0x94) = 0;
        *(int *)(iVar3 + 0x90) = iVar1;
        *(undefined4 *)(iVar3 + 0x98) = uVar2;
        return iVar3;
      }
      FUN_0c130d20(3,0x2ccb2790,0x2cb8991c,0x2cdbdbcc,uVar6);
    }
  }
  else if (param_6 == '\x01') {
    if (param_5 >> 0x18 != 2) {
      iVar1 = func_0x0ca00710(0x2cdbdc08,param_1);
      func_0x0ca000b8(iVar1,0);
      uVar2 = func_0x0ca00710(0x2cdbdbe4,iVar1);
      func_0x0ca000b8(uVar2,0);
      func_0x0ca000e8(uVar2,9,0);
      *(uint *)(iVar1 + 0xa0) = param_5;
      *(undefined4 *)(iVar1 + 0x9c) = param_4;
      *(int *)(iVar1 + 0xa4) = param_3;
      *(undefined1 *)(iVar1 + 0x84) = 1;
      *(undefined4 *)(iVar1 + 0x94) = uVar2;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
      func_0x0ca000c0(iVar1,1);
      func_0x0ca00f90(iVar1,0,0);
      connection_state_process(iVar1);
      return iVar1;
    }
    iVar1 = FUN_0c9d54c4(param_3,param_4,param_5);
    if (iVar1 != 0) {
      iVar3 = func_0x0ca00710(0x2cdbdc08,param_1);
      func_0x0ca000b8(iVar3,0);
      uVar2 = func_0x0ca00710(0x2cdbdbe4,iVar3);
      func_0x0ca000b8(uVar2,0);
      func_0x0ca000e8(uVar2,9,0);
      *(undefined4 *)(iVar3 + 0x9c) = param_4;
      *(uint *)(iVar3 + 0xa0) = param_5;
      *(int *)(iVar3 + 0xa4) = param_3;
      *(undefined1 *)(iVar3 + 0x84) = 1;
      *(undefined4 *)(iVar3 + 0x94) = 0;
      *(undefined4 *)(iVar3 + 0x8c) = 0;
      func_0x0ca000c0(iVar3,1);
      func_0x0ca00f90(iVar3,0,0);
      *(int *)(iVar3 + 0x8c) = iVar1;
      *(undefined4 *)(iVar3 + 0x94) = uVar2;
      func_0x0ca00f90(iVar3,0,0);
      connection_state_process(iVar3);
      return iVar3;
    }
    FUN_0c130d20(3,0x2ccb27b8,0x2cb8991c,0x2cdbdbcc);
  }
  else {
    FUN_0c130d20(3,0x2ccb27e0,0x2cb8991c,0x2cdbdbcc);
  }
  return 0;
}


