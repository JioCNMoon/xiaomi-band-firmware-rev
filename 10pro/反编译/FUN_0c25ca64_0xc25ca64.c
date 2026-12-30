// FUN_0c25ca64 @ 0xc25ca64  (thumb)

void FUN_0c25ca64(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = *(int **)(param_1 + 0xfc);
  while (piVar1 != (int *)0x0) {
    *(int *)(param_1 + 0xfc) = piVar1[1];
    (**(code **)(*piVar1 + 0x10))(param_1,piVar1,param_3,*(code **)(*piVar1 + 0x10),param_4);
    (*pcRam200c9aec)(piVar1);
    piVar1 = *(int **)(param_1 + 0xfc);
  }
  if (*(int *)(param_1 + 0x8a8) != 0) {
    uVar3 = 0;
    iVar2 = param_1 + 0x860;
    do {
      FUN_0c240c54(iVar2);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x18;
    } while (uVar3 < *(uint *)(param_1 + 0x8a8));
  }
  *(undefined4 *)(param_1 + 0x8a8) = 0;
  return;
}


