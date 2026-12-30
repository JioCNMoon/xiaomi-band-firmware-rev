// FUN_0c46a1c6 @ 0xc46a1c6  (thumb)

uint FUN_0c46a1c6(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  
  for (; param_1 != 0; param_1 = *(int *)(param_1 + -4)) {
    uVar1 = (uint)*(ushort *)(param_1 + 6);
    uVar2 = uVar1;
    if (((param_4 != 0) && (uVar2 = param_4, uVar1 != 0)) && (uVar1 <= param_4)) {
      uVar2 = uVar1;
    }
    param_4 = uVar2;
  }
  return param_4;
}


