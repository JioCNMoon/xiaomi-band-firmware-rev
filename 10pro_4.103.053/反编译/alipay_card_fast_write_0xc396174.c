// alipay_card_fast_write @ 0xc396174  (thumb)

int alipay_card_fast_write(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0c9c1e4c(param_1 + 0x30);
  FUN_0c39a260(param_1 + 0x28);
  iVar4 = *(int *)(param_1 + 0x14);
  if (iVar4 != 0) {
    iVar2 = *(int *)(param_1 + 0x18);
    if (iVar4 != iVar2) {
      do {
        while( true ) {
          piVar1 = *(int **)(iVar2 + -8);
          iVar3 = iVar2 + -0x10;
          *(undefined4 *)(iVar2 + -8) = 0;
          iVar2 = iVar3;
          if (piVar1 == (int *)0x0) break;
          (**(code **)(*piVar1 + 4))();
          FUN_0c39a260(iVar3);
          if (iVar4 == iVar3) goto LAB_0c399962;
        }
        FUN_0c39a260(iVar3);
      } while (iVar4 != iVar3);
LAB_0c399962:
      iVar2 = *(int *)(param_1 + 0x14);
    }
    *(int *)(param_1 + 0x18) = iVar4;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x1c) - iVar2);
  }
  return param_1 + 0x10;
}


