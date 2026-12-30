// FUN_0c746914 @ 0xc746914  (thumb)

int FUN_0c746914(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  while ((iVar2 != 0 && (iVar1 = FUN_0c130b48(iVar2,param_2,0x10), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


