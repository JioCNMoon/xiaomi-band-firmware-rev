// FUN_0c11f640 @ 0xc11f640  (thumb)

void FUN_0c11f640(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (uVar2 = *(uint *)(param_1 + 0xe20), uVar2 != 0)) {
    uVar1 = *(uint *)(param_3 + 4);
    if (uVar1 < uVar2) {
      *(uint *)(param_1 + 0xe20) = uVar1;
    }
    if (uVar1 < uVar2) {
      *(undefined4 *)(param_1 + 0xe24) = param_2;
    }
  }
  return;
}


