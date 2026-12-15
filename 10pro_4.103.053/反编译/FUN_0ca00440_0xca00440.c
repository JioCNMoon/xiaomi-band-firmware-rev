// FUN_0ca00440 @ 0xca00440  (thumb)

undefined4 FUN_0ca00440(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined8 uVar8;
  
  func_0x0cbbb510(param_3,0,0x68,param_4,param_4);
  bVar1 = *(byte *)(param_2 + 0xb);
  if ((bVar1 & 8) == 0) {
    bVar7 = (bVar1 & 1) == 0;
    uVar3 = 0x8124;
    if (bVar7) {
      uVar3 = 0x81b6;
    }
    uVar6 = 0x4124;
    if (bVar7) {
      uVar6 = 0x41b6;
    }
    if ((bVar1 & 0x10) == 0) {
      uVar6 = uVar3;
    }
    *(undefined4 *)(param_3 + 8) = uVar6;
    sVar2 = *(short *)(param_2 + 0x18);
    uVar8 = FUN_0ca03d80(*(undefined2 *)(param_2 + 0x16),sVar2);
    *(undefined8 *)(param_3 + 0x38) = uVar8;
    if (sVar2 != *(short *)(param_2 + 0x12)) {
      uVar8 = FUN_0ca03d80(bVar1 & 8);
    }
    *(undefined8 *)(param_3 + 0x28) = uVar8;
    uVar8 = FUN_0ca03d80(*(undefined2 *)(param_2 + 0xe),*(undefined2 *)(param_2 + 0x10));
    uVar3 = 0;
    *(undefined8 *)(param_3 + 0x48) = uVar8;
    uVar4 = *(uint *)(param_2 + 0x1c);
    *(uint *)(param_3 + 0x20) = uVar4;
    *(undefined4 *)(param_3 + 0x24) = 0;
    sVar2 = (ushort)*(byte *)(param_1 + 0x6d) * *(short *)(param_1 + 0x18);
    uVar5 = (uint)sVar2;
    *(short *)(param_3 + 0x58) = sVar2;
    uVar8 = FUN_0ca9dcb8(uVar4 + uVar5 + -1,
                         (((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar4,uVar5)) -
                         (uint)(uVar4 + uVar5 == 0));
    *(undefined8 *)(param_3 + 0x60) = uVar8;
  }
  else {
    uVar3 = 0xfffffffe;
  }
  return uVar3;
}


