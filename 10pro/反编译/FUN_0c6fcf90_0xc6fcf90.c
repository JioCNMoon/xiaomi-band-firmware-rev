// FUN_0c6fcf90 @ 0xc6fcf90  (thumb)

uint FUN_0c6fcf90(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_0c6fcf60(param_1,param_2,param_4,param_5);
  uVar1 = (uint)uVar4;
  if (param_3 <= param_5) {
    return uVar1;
  }
  iVar2 = 0;
  do {
    uVar3 = *(uint *)((int)((ulonglong)uVar4 >> 0x20) + param_5 * 4 + iVar2 * 4);
    *(uint *)(param_1 + param_5 * 4 + iVar2 * 4) = uVar3 + uVar1;
    iVar2 = iVar2 + 1;
    uVar1 = (uint)CARRY4(uVar3,uVar1);
  } while (iVar2 < param_3 - param_5);
  return uVar1;
}


