// FUN_0c237f38 @ 0xc237f38  (thumb)

uint FUN_0c237f38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = FUN_0c234fd4(iVar3 + 0x98);
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = FUN_0c25c1b8(*(undefined4 *)(iVar3 + 0x94),0xffffffff,0xffffffff,param_4,0);
  return uVar2 & ~((int)uVar2 >> 0x1f) & 1;
}


