// FUN_0c2cd0dc @ 0xc2cd0dc  (thumb)

void FUN_0c2cd0dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == 0) {
    uVar1 = FUN_0c1d7f7a(0x200a28ac);
    piVar5 = (int *)0x200a28ac;
    uVar2 = (uint)uVar1;
  }
  else {
    uVar2 = FUN_0c2cca2c();
    piVar5 = (int *)0x200a1e84;
  }
  if (0x14 < (int)uVar2) {
    iVar3 = uVar2 - 0x14;
    iVar4 = piVar5[1];
    do {
      if (iVar4 == 0) {
        return;
      }
      iVar6 = *(int *)(*piVar5 + iVar4 + 4);
      FUN_0c1d7ece(piVar5,iVar4,param_3,*piVar5 + iVar4,param_4);
      if (param_1 == 0) {
        FUN_0c2cd0b4(iVar4);
      }
      FUN_0c2ccbee(iVar4);
      iVar3 = iVar3 + -1;
      iVar4 = iVar6;
    } while (iVar3 != 0);
  }
  return;
}


