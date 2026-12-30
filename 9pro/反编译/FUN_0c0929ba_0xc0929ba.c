// FUN_0c0929ba @ 0xc0929ba  (thumb)

void FUN_0c0929ba(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  *(int *)(param_2 + 0x2c) = param_4;
  *(int *)(param_2 + 0x10) = param_1 + param_4;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = param_3;
  piVar2 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar2;
  *piVar2 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(int *)(param_2 + 0x6c) = param_2 + 0x6c;
  *(int *)(param_2 + 0x70) = param_2 + 0x6c;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(int *)(param_2 + 0x74) = param_2 + 0x74;
  *(int *)(param_2 + 0x78) = param_2 + 0x74;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  if ((*(int *)(param_1 + 0x1c8) == -1) &&
     ((iVar1 = FUN_0c4517e4(0x2c624680), -1 < iVar1 ||
      (iVar1 = FUN_0c4517e4(0x2c65f041), -1 < iVar1)))) {
    *(int *)(param_1 + 0x1c8) = iVar1;
  }
  FUN_0c0928c4(param_2 + 0x44,&UNK_0c113b2d,0xffffffff);
  return;
}


