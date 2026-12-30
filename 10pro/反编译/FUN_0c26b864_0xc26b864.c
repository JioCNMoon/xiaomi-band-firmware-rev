// FUN_0c26b864 @ 0xc26b864  (thumb)

undefined4 FUN_0c26b864(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = iRam200c9c74;
  piVar3 = *(int **)(param_1 + 4);
  if ((*(byte *)(piVar3 + 5) & 1) == 0) {
    uVar2 = (**(code **)(*piVar3 + 0x1c))(piVar3);
    return uVar2;
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x14) << 0x1f)) {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = param_2;
    uVar2 = (**(code **)(iVar1 + 0x38))();
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uVar4;
    return uVar2;
  }
  return 0;
}


