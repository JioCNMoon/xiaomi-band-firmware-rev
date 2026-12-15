// FUN_0c616e50 @ 0xc616e50  (thumb)

undefined4 FUN_0c616e50(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 auStack_1c [2];
  
  FUN_0cb1c184();
  if (param_1 == 0) {
    uVar1 = 0x4009;
  }
  else {
    uVar1 = 0x400d;
    if (*(int *)(param_1 + 0xb4) == 0) {
      uVar1 = 0x4009;
    }
  }
  auStack_1c[0] = *param_3;
  iVar2 = FUN_0cb1c0b8(uVar1,param_2,auStack_1c);
  if (iVar2 == 0) {
    *param_3 = auStack_1c[0];
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


