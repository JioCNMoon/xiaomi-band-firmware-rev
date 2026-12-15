// FUN_0c81d2e4 @ 0xc81d2e4  (thumb)

void FUN_0c81d2e4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_0c81e0f4();
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x58))(iVar1,4,0x2cc7fbd4);
    }
    iVar1 = *piVar3;
    *(undefined1 *)(piVar3 + 1) = 0;
    if (iVar1 != 0) {
      if (*(char *)((int)piVar3 + 6) != '\0') {
        FUN_0c81e140();
        iVar1 = *piVar3;
      }
      (**(code **)(iVar1 + 0x30))(iVar1,1);
      (**(code **)(*piVar3 + 0x18))();
      (**(code **)(*piVar3 + 0x60))();
      puVar2 = (undefined4 *)FUN_0c81e0f4();
      *puVar2 = 0;
      iVar1 = FUN_0c81e0f4();
      *(undefined4 *)(iVar1 + 4) = 0;
      FUN_0c818384(*piVar3);
      *piVar3 = 0;
    }
    func_0x0c596b38(piVar3);
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccc1534,0x2cdec44c);
  return;
}


