// FUN_0c0bc478 @ 0xc0bc478  (thumb)

void FUN_0c0bc478(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c078744();
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x34);
  }
  uVar2 = FUN_0c0acc50(param_2);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == param_2) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x6c) << 0x1c)) {
      iVar3 = FUN_0c0adafc(param_2,uVar2);
      *(int *)(param_1 + 0x34) = iVar3;
      if (iVar3 == 0) {
        return;
      }
      FUN_0c0acd44(iVar3,iVar3);
      goto LAB_0c0bc4ca;
    }
  }
  else if ((iVar3 != 0) && (bVar1 = *(byte *)(param_1 + 0x6c), (bVar1 & 8) == 0)) {
    FUN_0c0adae4(iVar3);
    *(uint *)(param_1 + 0x34) = bVar1 & 8;
  }
  iVar3 = FUN_0c0adaa8(uVar2);
  *(int *)(param_1 + 0x34) = iVar3;
  if (iVar3 == 0) {
    return;
  }
  FUN_0c0acd44(param_2,iVar3);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf7;
LAB_0c0bc4ca:
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c0bbdd0(param_1);
  }
  return;
}


