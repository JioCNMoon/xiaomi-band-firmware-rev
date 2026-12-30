// FUN_0c2f9314 @ 0xc2f9314  (thumb)

undefined4 FUN_0c2f9314(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  undefined8 uVar7;
  
  iVar1 = FUN_0c1e828c(param_2 + 8);
  uVar2 = FUN_0c1e828c(param_2 + 4);
  uVar7 = CONCAT44(*(undefined4 *)(param_1 + 0x70),uVar2);
  uVar6 = (uint)*(byte *)(param_2 + 0xf) + (uint)*(byte *)(param_2 + 0xe) * 0x100 & 0xffff;
  if ((*(byte *)(param_2 + 0xd) & 0x10) == 0) {
    uVar7 = FUN_0c064b8a(0x2c6f02bc,0xd7,*(byte *)(param_2 + 0xd) & 0x10,uVar6,param_4);
  }
  iVar4 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  if (iVar4 - iVar1 < 0) {
    if ((uint)*(ushort *)(param_1 + 0x68) < (uint)(iVar1 - iVar4)) {
      sVar5 = 0;
    }
    else {
      sVar5 = *(ushort *)(param_1 + 0x68) - (short)(iVar1 - iVar4);
    }
    *(short *)(param_1 + 0x68) = sVar5;
    *(int *)(param_1 + 0x70) = iVar1;
  }
  if (((*(int *)(param_1 + 0x6c) - iVar3 < 0) ||
      ((*(int *)(param_1 + 0x6c) == iVar3 && (iVar4 - iVar1 < 0)))) ||
     ((iVar1 == iVar4 && (*(ushort *)(param_1 + 0x68) < uVar6)))) {
    *(int *)(param_1 + 0x6c) = iVar3;
    *(int *)(param_1 + 0x70) = iVar1;
    if (*(ushort *)(param_1 + 0x68) != uVar6) {
      *(short *)(param_1 + 0x68) = (short)uVar6;
      return 1;
    }
  }
  return 0;
}


