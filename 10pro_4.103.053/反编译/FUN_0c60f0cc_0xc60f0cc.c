// FUN_0c60f0cc @ 0xc60f0cc  (thumb)

void FUN_0c60f0cc(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_3 + 0x68);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = (**(code **)(iVar1 + 0x30))();
  uVar5 = uVar2;
  if (0x13 < (int)uVar2) {
    uVar5 = 0x14;
  }
  uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
  *(uint *)(param_3 + 0xf0) = uVar5;
  if (0 < (int)uVar2) {
    iVar1 = 0;
    iVar4 = param_3 + 0xf8;
    do {
      while (iVar3 = *(int *)(param_3 + 0x68), iVar3 = (**(code **)(iVar3 + 0x34))(iVar3,iVar1),
            iVar3 == 0) {
        iVar1 = iVar1 + 1;
        func_0x0c595e00();
        iVar4 = iVar4 + 0x28;
        if ((int)uVar5 <= iVar1) goto LAB_0c60ef44;
      }
      iVar1 = iVar1 + 1;
      func_0x0c596958(iVar4,iVar3,0x28);
      iVar4 = iVar4 + 0x28;
    } while (iVar1 < (int)uVar5);
  }
LAB_0c60ef44:
  (*(code *)0x1c0658c5)(param_3 + 0x6c,param_3 + 0xf0);
  return;
}


