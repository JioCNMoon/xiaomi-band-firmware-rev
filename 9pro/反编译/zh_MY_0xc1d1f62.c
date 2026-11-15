// zh_MY @ 0xc1d1f62  (thumb)

void zh_MY(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 4);
  }
  FUN_0c1d1ebc(uVar1,*(undefined2 *)(iVar2 + 0x34),1);
  return;
}


