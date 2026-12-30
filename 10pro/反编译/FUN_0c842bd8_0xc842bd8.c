// FUN_0c842bd8 @ 0xc842bd8  (thumb)

void FUN_0c842bd8(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  FUN_0c85475c(1,0x2cca34ac,0x2cbc49fc,0x5f);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined1 *)(param_1 + 0x48) = 2;
  if (iVar1 != param_1 + 8) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      (**(code **)(*(int *)(iVar1 + -4) + 8))(iVar1 + -4,param_1 + 4,0x13,0);
      bVar3 = iVar2 != param_1 + 8;
      iVar1 = iVar2;
      iVar2 = *(int *)(iVar2 + 4);
    } while (bVar3);
  }
  return;
}


