// FUN_0c29164c @ 0xc29164c  (thumb)

void FUN_0c29164c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x368);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 100);
    FUN_0c280a00(*(undefined4 *)(param_1 + 0x68),iVar1 + 0x20);
    FUN_0c2812cc(uVar2,iVar1);
  }
  return;
}


