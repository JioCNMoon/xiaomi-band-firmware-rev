// FUN_0c2ef62c @ 0xc2ef62c  (thumb)

void FUN_0c2ef62c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  FUN_0c2d67ec(1);
  FUN_0c06b0e8(6,0x2c6ed6f8);
  (**(code **)(iRam200d19e4 + 0x78))();
  if (*(char *)(*(int *)(param_1 + 4) + 0x2e) == '\0') {
    (**(code **)(iRam200d19e4 + 0x14))(0);
  }
  else {
    pcVar3 = *(code **)(iRam200d19e4 + 0x14);
    uVar1 = (**(code **)(iRam200d19e4 + 0x6c))();
    (*pcVar3)(1,uVar1);
  }
  iVar2 = FUN_0c2e6b90();
  if (iVar2 == 2) {
    uVar1 = 0x1b59;
  }
  else {
    uVar1 = 7000;
  }
  uVar1 = FUN_0c1da288(&UNK_0c36f691,uVar1,*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}


