// FUN_0c281a5c @ 0xc281a5c  (FUN_0c3a2658)

undefined4 FUN_0c281a5c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_2 + 0x48) != 0x62697473) {
    return 0x12;
  }
  param_1[5] = *(undefined4 *)(param_2 + 100);
  uVar3 = *param_1;
  param_1[6] = *(undefined4 *)(param_2 + 0x68);
  if (*(int *)(*(int *)(param_2 + 0x9c) + 4) << 0x1f < 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x50);
    uVar1 = *(undefined4 *)(param_2 + 0x54);
    uVar2 = *(undefined4 *)(param_2 + 0x58);
    param_1[7] = *(undefined4 *)(param_2 + 0x4c);
    param_1[8] = uVar3;
    param_1[9] = uVar1;
    param_1[10] = uVar2;
    uVar3 = *(undefined4 *)(param_2 + 0x60);
    param_1[0xb] = *(undefined4 *)(param_2 + 0x5c);
    param_1[0xc] = uVar3;
    *(uint *)(*(int *)(param_2 + 0x9c) + 4) = *(uint *)(*(int *)(param_2 + 0x9c) + 4) & 0xfffffffe;
    return 0;
  }
  func_0x0c2813d4(param_1 + 7);
  uVar3 = func_0x0c2813f0(uVar3,param_2 + 0x4c,param_1 + 7);
  return uVar3;
}


