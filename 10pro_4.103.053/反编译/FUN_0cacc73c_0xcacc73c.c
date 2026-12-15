// FUN_0cacc73c @ 0xcacc73c  (thumb)

void FUN_0cacc73c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x61;
    uVar1 = 0x2cd106f8;
  }
  else {
    if (param_2 <= *(int *)(param_1 + 4)) {
      iVar2 = *(int *)(param_1 + 0xc) + param_2;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
      *(int *)(param_1 + 0xc) = iVar2 - *(int *)(param_1 + 8) * (iVar2 / *(int *)(param_1 + 8));
      return;
    }
    uVar3 = 0x62;
    uVar1 = 0x2cd10704;
  }
  FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,uVar3,uVar1);
  return;
}


