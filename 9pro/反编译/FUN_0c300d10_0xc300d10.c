// FUN_0c300d10 @ 0xc300d10  (thumb)

uint FUN_0c300d10(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  undefined8 uVar6;
  
  uVar6 = CONCAT44(param_4,param_1);
  iVar4 = *(int *)(param_1 + 0x14);
  if ((iVar4 == 0) || (*(int *)(param_1 + 0x10) == 0)) {
    param_3 = 0;
    uVar6 = FUN_0c064b8a(0x2c6f0d92,0x648);
  }
  iVar2 = (int)((ulonglong)uVar6 >> 0x20);
  iVar1 = (int)uVar6;
  if (param_5 == 1) {
    bVar5 = CARRY4(param_3,*(uint *)(iVar1 + 8));
    param_3 = param_3 + *(uint *)(iVar1 + 8);
    iVar2 = iVar2 + *(int *)(iVar1 + 0xc) + (uint)bVar5;
  }
  else if (param_5 == 2) {
    uVar3 = *(uint *)(iVar4 + 0x1c);
    bVar5 = CARRY4(uVar3,param_3);
    param_3 = uVar3 + param_3;
    iVar2 = iVar2 + (uint)bVar5;
  }
  else if (param_5 != 0) {
    return 0xffffffea;
  }
  *(uint *)(iVar1 + 8) = param_3;
  *(int *)(iVar1 + 0xc) = iVar2;
  return param_3;
}


