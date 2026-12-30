// FUN_0c2f6db0 @ 0xc2f6db0  (thumb)

int FUN_0c2f6db0(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar5 = *(uint *)(param_1 + 0x14);
  iVar2 = FUN_0c071140(0x38);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 4) = 0x34;
    if ((uVar5 & 2) == 0) {
      uVar4 = 0x11;
    }
    else {
      uVar4 = 0x10;
    }
    *(undefined2 *)(iVar2 + 8) = uVar4;
    if (param_2 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined2 *)(param_2 + 6);
    }
    *(undefined2 *)(iVar2 + 10) = uVar4;
    if (param_2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 8);
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar6;
    if (param_2 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 0xc);
    }
    *(undefined4 *)(iVar2 + 0x10) = uVar6;
    if (param_2 == 0) {
      uVar3 = 0x11;
    }
    else {
      uVar3 = *(undefined1 *)(param_2 + 0x10);
    }
    *(undefined1 *)(iVar2 + 0x14) = uVar3;
    if (*(byte *)(param_1 + 0x18) < 0xb) {
      uVar4 = *(undefined2 *)((uint)*(byte *)(param_1 + 0x18) * 2 + 0x2c6f0968);
    }
    else {
      uVar4 = 0xffff;
    }
    *(undefined2 *)(iVar2 + 0x16) = uVar4;
    *(uint *)(iVar2 + 0x18) = (uint)*(byte *)(param_1 + 0x1a);
    *(undefined4 *)(iVar2 + 0x1c) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
    sVar1 = FUN_0c0675e6(param_1 + 4,0x10);
    *(short *)(iVar2 + 0x24) = sVar1 + 4;
    *(undefined2 *)(iVar2 + 0x26) = 1;
    FUN_0c0669c8(iVar2 + 0x28,param_1 + 4,0x10);
  }
  return iVar2;
}


