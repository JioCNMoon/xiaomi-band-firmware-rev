// FUN_0c2e361c @ 0xc2e361c  (thumb)

void FUN_0c2e361c(undefined4 *param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 in_r12;
  
  *(undefined2 *)(param_1 + 0x10) = in_r12;
  param_1[1] = param_2;
  param_1[2] = param_4;
  *param_1 = *(undefined4 *)(param_2 + 100);
  if (param_4 != 0) {
    iVar3 = **(int **)(param_4 + 0x9c);
    param_1[3] = iVar3;
    param_1[4] = iVar3 + 0x14;
    param_1[5] = iVar3 + 0x38;
    FUN_0c2daff0();
    uVar4 = **(undefined4 **)(param_3 + 0x28);
    param_1[0x11] = 0;
    param_1[0x12] = uVar4;
    if (param_5 != '\0') {
      param_1[0x11] = *(undefined4 *)(*(int *)(param_4 + 0x9c) + 0x24);
    }
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar2 = uRam2cd9ad70;
  uVar1 = uRam2cd9ad6c;
  uVar4 = uRam2cd9ad68;
  param_1[0x13] = uRam2cd9ad64;
  param_1[0x14] = uVar4;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  uVar2 = uRam2cd9ad80;
  uVar1 = uRam2cd9ad7c;
  uVar4 = uRam2cd9ad78;
  param_1[0x17] = uRam2cd9ad74;
  param_1[0x18] = uVar4;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  return;
}


