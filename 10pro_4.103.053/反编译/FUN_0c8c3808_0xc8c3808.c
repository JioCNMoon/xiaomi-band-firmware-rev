// FUN_0c8c3808 @ 0xc8c3808  (thumb)

int FUN_0c8c3808(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
                char param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc9dc4,0x2cc66bd0,0x2cdfe6d8);
  }
  else if (param_6 == '\0') {
    uVar4 = (param_5 << 1) >> 0x19;
    uVar5 = param_5 & 0x7fffffff;
    uVar6 = uVar4;
    FUN_0ca4ef40(6,0,0x2ccc9e48,0x2cc66bd0,0x2cdfe6d8,uVar4);
    if (uVar4 == 2) {
      iVar1 = FUN_0c8d23c8(param_3,param_4,uVar5);
      if (iVar1 != 0) {
        iVar3 = func_0x0c595fc8(0x2cdfe714,param_1);
        func_0x0c596460();
        uVar2 = func_0x0c595fc8(0x2cdfe6f0,iVar3);
        func_0x0c596460();
        func_0x0c597290(uVar2,9,0,0);
        *(undefined4 *)(iVar3 + 0x9c) = param_4;
        *(uint *)(iVar3 + 0xa0) = uVar5;
        *(uint *)(iVar3 + 0x88) = param_5 & 0xffffff;
        *(int *)(iVar3 + 0x8c) = iVar1;
        *(int *)(iVar3 + 0xa4) = param_3;
        *(undefined1 *)(iVar3 + 0x84) = 0;
        *(undefined4 *)(iVar3 + 0x94) = uVar2;
        FUN_0c8c36cc(iVar3);
        return iVar3;
      }
      FUN_0ca4ef40(3,0,0x2ccc9e5c,0x2cc66bd0,0x2cdfe6d8,uVar6);
    }
    else {
      if (uVar4 != 4) {
        iVar1 = func_0x0c595fc8(0x2cdfe714,param_1);
        func_0x0c596460();
        uVar2 = func_0x0c595fc8(0x2cdfe6f0,iVar1);
        func_0x0c596460();
        func_0x0c597290(uVar2,9,0,0);
        *(uint *)(iVar1 + 0x88) = param_5 & 0xffffff;
        *(undefined4 *)(iVar1 + 0x8c) = 0;
        *(undefined4 *)(iVar1 + 0x9c) = param_4;
        *(uint *)(iVar1 + 0xa0) = uVar5;
        *(int *)(iVar1 + 0xa4) = param_3;
        *(undefined1 *)(iVar1 + 0x84) = 0;
        *(undefined4 *)(iVar1 + 0x94) = uVar2;
        FUN_0c8c36cc(iVar1);
        return iVar1;
      }
      iVar1 = FUN_0c8d23c8(param_3,param_4,uVar5);
      if (iVar1 != 0) {
        iVar3 = func_0x0c595fc8(0x2cdfe714,param_1);
        func_0x0c596460();
        uVar2 = FUN_0c8c75a8(iVar3,param_2,param_3,param_4,uVar5,0);
        *(undefined4 *)(iVar3 + 0x9c) = param_4;
        *(uint *)(iVar3 + 0xa0) = uVar5;
        *(uint *)(iVar3 + 0x88) = param_5 & 0xffffff;
        *(undefined4 *)(iVar3 + 0x8c) = 0;
        *(int *)(iVar3 + 0xa4) = param_3;
        *(undefined1 *)(iVar3 + 0x84) = 0;
        *(undefined4 *)(iVar3 + 0x94) = 0;
        *(int *)(iVar3 + 0x90) = iVar1;
        *(undefined4 *)(iVar3 + 0x98) = uVar2;
        return iVar3;
      }
      FUN_0ca4ef40(3,0,0x2ccc9e84,0x2cc66bd0,0x2cdfe6d8,uVar6);
    }
  }
  else if (param_6 == '\x01') {
    if (param_5 >> 0x18 != 2) {
      iVar1 = func_0x0c595fc8(0x2cdfe714,param_1);
      func_0x0c596460();
      uVar2 = func_0x0c595fc8(0x2cdfe6f0,iVar1);
      func_0x0c596460();
      func_0x0c597290(uVar2,9,0);
      *(uint *)(iVar1 + 0xa0) = param_5;
      *(undefined4 *)(iVar1 + 0x9c) = param_4;
      *(int *)(iVar1 + 0xa4) = param_3;
      *(undefined1 *)(iVar1 + 0x84) = 1;
      *(undefined4 *)(iVar1 + 0x94) = uVar2;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
      func_0x0c596cf0(iVar1,1);
      func_0x0c596f60(iVar1,0,0);
      FUN_0c8c36cc(iVar1);
      return iVar1;
    }
    iVar1 = FUN_0c8d23c8(param_3,param_4,param_5);
    if (iVar1 != 0) {
      iVar3 = func_0x0c595fc8(0x2cdfe714,param_1);
      func_0x0c596460();
      uVar2 = func_0x0c595fc8(0x2cdfe6f0,iVar3);
      func_0x0c596460();
      func_0x0c597290(uVar2,9,0);
      *(undefined4 *)(iVar3 + 0x9c) = param_4;
      *(uint *)(iVar3 + 0xa0) = param_5;
      *(int *)(iVar3 + 0xa4) = param_3;
      *(undefined1 *)(iVar3 + 0x84) = 1;
      *(undefined4 *)(iVar3 + 0x94) = 0;
      *(undefined4 *)(iVar3 + 0x8c) = 0;
      func_0x0c596cf0(iVar3,1);
      func_0x0c596f60(iVar3,0,0);
      *(int *)(iVar3 + 0x8c) = iVar1;
      *(undefined4 *)(iVar3 + 0x94) = uVar2;
      func_0x0c596f60(iVar3,0,0);
      FUN_0c8c36cc(iVar3);
      return iVar3;
    }
    FUN_0ca4ef40(3,0,0x2ccc9eac,0x2cc66bd0,0x2cdfe6d8);
  }
  else {
    FUN_0ca4ef40(3,0,0x2ccc9ed4,0x2cc66bd0,0x2cdfe6d8);
  }
  return 0;
}


