// FUN_0c695218 @ 0xc695218  (thumb)

void FUN_0c695218(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar3 = 0x61;
    uVar1 = 0x2cc1f240;
  }
  else {
    if (param_2 <= *(int *)(param_1 + 4)) {
      iVar2 = *(int *)(param_1 + 0xc) + param_2;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
      *(int *)(param_1 + 0xc) = iVar2 - *(int *)(param_1 + 8) * (iVar2 / *(int *)(param_1 + 8));
      return;
    }
    uVar3 = 0x62;
    uVar1 = 0x2cc1f24c;
  }
  FUN_0c36f218(4,0x2cc1f198,0x2cc1f19c,(int)cRam2cd5489c,0x2cc1f198,0x2cc1f1e4,uVar3,uVar1);
  return;
}


