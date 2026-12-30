// FUN_0c0b85ac @ 0xc0b85ac  (thumb)

void FUN_0c0b85ac(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  
  *(undefined4 *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc) * 4) = param_3;
  uVar1 = *(uint *)(param_2 + 0xc);
  uVar2 = *(uint *)(param_1 + 0xb8);
  if (uVar1 < uVar2) {
    FUN_0c0b74e0();
    uVar1 = *(uint *)(param_2 + 0xc);
    uVar2 = *(uint *)(param_1 + 0xb8);
  }
  uVar1 = (uVar1 + 1) - uVar2 * ((uVar1 + 1) / uVar2);
  *(uint *)(param_2 + 0xc) = uVar1;
  if (*(uint *)(param_1 + 0xb8) <= uVar1) {
    return;
  }
  FUN_0c0b74e0(param_1);
  return;
}


