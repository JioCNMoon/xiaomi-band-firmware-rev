// FUN_0c96f960 @ 0xc96f960  (thumb)

undefined4 FUN_0c96f960(int param_1,int param_2,int param_3)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else if (param_2 == 0) {
    uVar5 = 0;
  }
  else if (param_3 == 0) {
    iVar6 = param_1 + 2;
    iVar4 = param_1 + param_2 * 4;
    uVar5 = 0;
    do {
      if (*(ushort *)(iVar6 + -2) < 0x1000) {
        FUN_0c9711dc();
        uVar1 = FUN_0c971238(*(undefined2 *)(iVar6 + -2));
        if (*(ushort *)(param_1 + 2) != uVar1) {
          uVar5 = 0xfffffffc;
        }
      }
      else {
        FUN_0c96f820(*(ushort *)(iVar6 + -2),*(undefined2 *)(param_1 + 2));
      }
      param_1 = param_1 + 4;
      iVar6 = iVar6 + 4;
    } while (param_1 != iVar4);
  }
  else {
    uVar5 = 0;
    iVar6 = param_1 + 2;
    iVar4 = param_1 + param_2 * 4;
    do {
      if (*(ushort *)(iVar6 + -2) < 0x1000) {
        FUN_0c9711dc(*(ushort *)(iVar6 + -2),*(undefined2 *)(param_1 + 2));
        uVar1 = FUN_0c971238(*(undefined2 *)(iVar6 + -2));
        if (*(ushort *)(param_1 + 2) != uVar1) {
          uVar5 = 0xfffffffc;
        }
      }
      param_1 = param_1 + 4;
      iVar6 = iVar6 + 4;
    } while (param_1 != iVar4);
  }
  uVar1 = FUN_0c971238(0x724);
  if ((uVar1 & 0xe0) == 0x20) {
    sVar2 = 0x10a;
    do {
      sVar3 = sVar2 + 0x1c;
      FUN_0c9712e4(sVar2,4,5,0);
      sVar2 = sVar3;
    } while (sVar3 != 0x1ea);
    return uVar5;
  }
  return uVar5;
}


