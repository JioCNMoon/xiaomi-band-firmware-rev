// FUN_0c27e970 @ 0xc27e970  (thumb)

int FUN_0c27e970(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = uRam2cd93d44;
  uStack_1c = uRam2cd93d48;
  if (*(int *)(param_1 + 0x140) == -1) {
    iVar2 = FUN_0c27ef60(&uStack_20,0x40);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_0c278e48(param_1 + 0x11c,0xc27e951,uStack_20);
    FUN_0c278e90(param_1,param_1 + 0x11c,1);
    *(undefined4 *)(param_1 + 0x144) = uStack_1c;
  }
  *(int *)(param_2 + 0x10) = param_1 + 8;
  *(undefined4 *)(param_2 + 0x30) = 8;
  *(int *)(param_2 + 4) = param_1;
  *(undefined1 *)(param_2 + 8) = 1;
  piVar1 = *(int **)(param_1 + 0xc);
  *(int **)(param_2 + 0x14) = piVar1;
  *piVar1 = param_2 + 0x10;
  *(int *)(param_1 + 0xc) = param_2 + 0x10;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x34) = param_3;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(int *)(param_2 + 0x38) = param_1 + 0x110;
  piVar1 = *(int **)(param_1 + 0x114);
  *(int **)(param_2 + 0x3c) = piVar1;
  *piVar1 = param_2 + 0x38;
  *(int *)(param_1 + 0x114) = param_2 + 0x38;
  uVar3 = *(uint *)(param_2 + 0x30);
  if ((-1 < (int)(uVar3 << 0x1d)) &&
     (*(uint *)(param_2 + 0x30) = uVar3 | 4, (int)(uVar3 << 0x1c) < 0)) {
    *(int *)(*(int *)(param_2 + 4) + 4) = *(int *)(*(int *)(param_2 + 4) + 4) + 1;
  }
  return 0;
}


