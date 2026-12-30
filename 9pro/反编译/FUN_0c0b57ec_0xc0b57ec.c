// FUN_0c0b57ec @ 0xc0b57ec  (thumb)

void FUN_0c0b57ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  *(undefined4 *)(param_1 + 0x78) = param_2;
  uVar8 = FUN_0c4844c6(param_1,1);
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  iVar4 = *(int *)(iVar1 + 0x20);
  iVar6 = *(int *)(iVar1 + 0x58);
  iVar7 = iVar4 + iVar3 * 0x10;
  *(short *)(iVar6 + 0xc) = (short)(*(int *)(iVar7 + 8) + 0x20 >> 6);
  *(short *)(iVar6 + 0xe) = (short)(*(int *)(iVar7 + 0xc) + 0x20 >> 6);
  uVar5 = *(uint *)(iVar1 + 8) & 1;
  if (uVar5 == 0) {
    *(undefined4 *)(iVar6 + 0x10) = 0x10000;
    *(undefined4 *)(iVar6 + 0x14) = 0x10000;
    *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar7 + 0xc);
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(int *)(iVar6 + 0x20) = (int)*(short *)(iVar4 + iVar3 * 0x10) << 6;
    *(undefined4 *)(iVar6 + 0x24) = *(undefined4 *)(iVar7 + 8);
  }
  else {
    uVar2 = FUN_0c0b5594(*(undefined4 *)(iVar7 + 8),*(undefined2 *)(iVar1 + 0x44),iVar4,uVar5,
                         param_4);
    *(undefined4 *)(iVar6 + 0x10) = uVar2;
    uVar2 = FUN_0c0b5594(*(undefined4 *)(iVar7 + 0xc),*(undefined2 *)(iVar1 + 0x44));
    *(undefined4 *)(iVar6 + 0x14) = uVar2;
    FUN_0c0b50e8(iVar1,iVar6 + 0xc);
  }
  return;
}


