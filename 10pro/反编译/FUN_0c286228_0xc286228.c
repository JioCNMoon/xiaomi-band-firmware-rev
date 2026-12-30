// FUN_0c286228 @ 0xc286228  (thumb)

void FUN_0c286228(undefined4 *param_1,int param_2,int param_3,int param_4,char param_5)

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
    FUN_0c27dc44();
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
  uVar3 = uRam2ccf9d40;
  uVar2 = uRam2ccf9d3c;
  uVar1 = uRam2ccf9d38;
  param_1[0x13] = uRam2ccf9d34;
  param_1[0x14] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar3;
  uVar3 = uRam2ccf9d50;
  uVar2 = uRam2ccf9d4c;
  uVar1 = uRam2ccf9d48;
  param_1[0x17] = uRam2ccf9d44;
  param_1[0x18] = uVar1;
  param_1[0x19] = uVar2;
  param_1[0x1a] = uVar3;
  return;
}


