// FUN_0c126700 @ 0xc126700  (thumb)

int FUN_0c126700(int param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_4;
  if ((param_5 == 0) && (uVar2 = param_4 | param_3, uVar2 == 0)) {
    if (*(int *)(param_1 + 0x28) == 0) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = FUN_0c064ea8(*(undefined4 *)(param_1 + 0x14),0x2c65c1cc,0,uVar2,param_4);
    *(int *)(param_1 + 0x28) = iVar1;
    if (iVar1 == 0) {
      return 1;
    }
  }
  iVar1 = FUN_0c06b6bc(*(undefined4 *)(param_1 + 0x28),param_3,param_5);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1 << 1;
}


