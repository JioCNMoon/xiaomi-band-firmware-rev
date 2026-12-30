// FUN_0c85af00 @ 0xc85af00  (thumb)

undefined4 FUN_0c85af00(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x10) == 0) || (4 < *(byte *)(*(int *)(param_1 + 0x10) + 0x30))) {
    FUN_0c9089b4(2,0x2cb81714,0x2cca565c);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0c688864(*(int *)(param_1 + 0x14),0xc);
    }
  }
  else {
    piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x28);
    if (piVar2 != (int *)0x0) {
      if (*(char *)(param_1 + 0x18) != '\0') {
        (**(code **)(*piVar2 + 0xc4))(piVar2);
      }
      if ((int)((uint)*(byte *)(param_1 + 4) << 0x1f) < 0) {
        iVar1 = *(int *)(param_1 + 0xc);
      }
      else {
        iVar1 = param_1 + 5;
      }
      (**(code **)(*piVar2 + 0xb8))
                (piVar2,iVar1,&UNK_0c91b101,&UNK_0c91b199,*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
  }
  return 4;
}


