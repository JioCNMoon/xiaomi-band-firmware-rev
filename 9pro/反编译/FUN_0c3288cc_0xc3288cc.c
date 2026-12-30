// FUN_0c3288cc @ 0xc3288cc  (thumb)

int FUN_0c3288cc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam200d513c;
  while ((iVar2 != 0 && (iVar1 = FUN_0c31690c(param_1,iVar2 + 0x20), iVar1 == 0))) {
    iVar2 = *(int *)(iVar2 + -4);
  }
  return iVar2;
}


