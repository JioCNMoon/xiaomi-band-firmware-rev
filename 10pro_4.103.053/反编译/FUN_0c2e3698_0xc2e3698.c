// FUN_0c2e3698 @ 0xc2e3698  (thumb)

void FUN_0c2e3698(undefined4 *param_1,int param_2,int param_3,int param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 in_r12;
  
  *(undefined2 *)(param_1 + 0x10) = in_r12;
  param_1[1] = param_2;
  param_1[2] = param_4;
  *param_1 = *(undefined4 *)(param_2 + 100);
  if (param_4 != 0) {
    iVar4 = **(int **)(param_4 + 0x9c);
    param_1[3] = iVar4;
    param_1[4] = iVar4 + 0x14;
    param_1[5] = iVar4 + 0x38;
    FUN_0c2daff0();
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    if (((param_5 != '\0') && (param_3 != 0)) &&
       ((undefined4 *)**(int **)(param_3 + 0x28) != (undefined4 *)0x0)) {
      param_1[0x12] = *(undefined4 *)**(int **)(param_3 + 0x28);
      param_1[0x11] = *(undefined4 *)(*(int *)(param_4 + 0x9c) + 0x24);
    }
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  uVar3 = uRam2cd9ad24;
  uVar2 = uRam2cd9ad20;
  uVar1 = uRam2cd9ad1c;
  param_1[0x13] = uRam2cd9ad18;
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar3;
  uVar3 = uRam2cd9ad34;
  uVar2 = uRam2cd9ad30;
  uVar1 = uRam2cd9ad2c;
  param_1[0x17] = uRam2cd9ad28;
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar3;
  return;
}


