// FUN_0c6b3480 @ 0xc6b3480  (thumb)

undefined4 FUN_0c6b3480(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char in_ZR;
  bool bVar3;
  bool bVar4;
  
  if (in_ZR != '\0') {
    return 4;
  }
  if ((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x20) == 0)) {
    *(uint *)(param_1 + 0x20) = param_4;
  }
  uVar2 = *(uint *)(param_1 + 0x20);
  bVar4 = param_4 <= uVar2;
  bVar3 = uVar2 == param_4;
  if (!bVar4 || bVar3) {
    param_4 = param_4 - uVar2;
  }
  if (bVar4 && !bVar3) {
    *(uint *)(param_1 + 0x20) = param_4;
  }
  if (!bVar4 || bVar3) {
    *(uint *)(param_1 + 0x1c) = param_4;
    uVar1 = 0;
  }
  else {
    uVar1 = 7;
  }
  return uVar1;
}


