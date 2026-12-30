// FUN_0c09bc3c @ 0xc09bc3c  (thumb)

int FUN_0c09bc3c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x128) == -1) {
    iVar1 = FUN_0c09bbc4(&uStack_20,0x40);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0c0928c4(param_1 + 0x104,&UNK_0c11bba5,uStack_20);
    FUN_0c092a44(param_1,param_1 + 0x104,1);
    *(undefined4 *)(param_1 + 300) = uStack_1c;
  }
  *(undefined1 *)(param_2 + 8) = 1;
  *(undefined4 *)(param_2 + 0x2c) = 8;
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(int *)(param_2 + 4) = param_1;
  piVar2 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar2;
  *piVar2 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(int *)(param_2 + 0x34) = param_1 + 0xf8;
  *(undefined4 *)(param_2 + 0x30) = param_3;
  piVar2 = *(int **)(param_1 + 0xfc);
  *(int **)(param_2 + 0x38) = piVar2;
  *piVar2 = param_2 + 0x34;
  *(int *)(param_1 + 0xfc) = param_2 + 0x34;
  uVar3 = *(uint *)(param_2 + 0x2c);
  if (((uVar3 & 4) == 0) && (*(uint *)(param_2 + 0x2c) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_2 + 4) + 4) = *(int *)(*(int *)(param_2 + 4) + 4) + 1;
  }
  return 0;
}


