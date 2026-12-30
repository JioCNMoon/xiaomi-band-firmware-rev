// FUN_0c2214e8 @ 0xc2214e8  (thumb)

int FUN_0c2214e8(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (*(int *)(param_1 + 0x168) == -1) {
    iVar1 = FUN_0c221a60(&uStack_20,0x40);
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0c21c168(param_1 + 0x144,&UNK_0c2e14c9,uStack_20);
    FUN_0c21c1b0(param_1,param_1 + 0x144,1);
    *(undefined4 *)(param_1 + 0x16c) = uStack_1c;
  }
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = 1;
  *(undefined4 *)(param_2 + 0x5c) = 8;
  piVar2 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar2;
  *piVar2 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x58) = 0;
  FUN_0c21c6b8(param_2 + 0x28,0xc);
  *(int *)(param_2 + 100) = param_1 + 0x138;
  *(undefined4 *)(param_2 + 0x60) = param_3;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  piVar2 = *(int **)(param_1 + 0x13c);
  *(int **)(param_2 + 0x68) = piVar2;
  *piVar2 = param_2 + 100;
  *(int *)(param_1 + 0x13c) = param_2 + 100;
  uVar3 = *(uint *)(param_2 + 0x5c);
  if ((-1 < (int)(uVar3 << 0x1d)) &&
     (*(uint *)(param_2 + 0x5c) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_2 + 4) + 4) = *(int *)(*(int *)(param_2 + 4) + 4) + 1;
  }
  return 0;
}


