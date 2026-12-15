// FUN_0c27e734 @ 0xc27e734  (thumb)

undefined4 FUN_0c27e734(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 != 0) {
    *(undefined1 *)(param_2 + 4) = 7;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    *(int *)(param_2 + 0x20) = param_1;
    *(int *)(param_2 + 0x24) = param_3;
    *(undefined4 *)(param_2 + 0x28) = param_4;
    uVar1 = FUN_0c27bb18();
    FUN_0c279ac8(uVar1,0xc27e06d);
    *(int *)(param_2 + 0x34) = param_1;
    *(undefined4 *)(param_2 + 0x2c) = 0xc27de1d;
    *(undefined4 *)(param_2 + 0x30) = 0xc27e235;
    iVar2 = FUN_0c27bb18();
    FUN_0c2799f4(iVar2 + 0x38);
    iVar2 = FUN_0c27bb18();
    *(int *)(param_2 + 0x38) = iVar2 + 0x70;
    piVar3 = *(int **)(iVar2 + 0x74);
    *(int **)(param_2 + 0x3c) = piVar3;
    *piVar3 = param_2 + 0x38;
    *(int *)(iVar2 + 0x74) = param_2 + 0x38;
    iVar2 = FUN_0c27bb18();
    if (*(int *)(iVar2 + 0x54) != 0) {
      iVar2 = FUN_0c27bb18();
      FUN_0c279bdc(iVar2 + 0x20);
    }
    iVar2 = FUN_0c27bb18();
    FUN_0c279a10(iVar2 + 0x38);
    return 0;
  }
  return 0xffffffea;
}


