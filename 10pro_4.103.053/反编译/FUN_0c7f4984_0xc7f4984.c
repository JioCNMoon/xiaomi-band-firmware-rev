// FUN_0c7f4984 @ 0xc7f4984  (thumb)

void FUN_0c7f4984(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = FUN_0c8d8c0c();
    if ((iVar1 < 1) || (iVar2 = FUN_0c7ef74c(), *(int *)(iVar2 + 0xfb4) <= iVar1)) {
      iVar1 = FUN_0c7ef74c();
      iVar1 = *(int *)(iVar1 + 0xfb4);
    }
    FUN_0c2789f0(uRam200fdf10);
    FUN_0c280bc0(0x20113430,param_2,iVar1,iVar1 >> 0x1f,iVar1,iVar1 >> 0x1f);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca6058,0x2cc85440,0x2cde91b4);
  return;
}


