// FUN_0c312618 @ 0xc312618  (thumb)

int FUN_0c312618(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 in_stack_0000021a;
  
  iVar2 = iRam00000009;
  while ((iVar2 != 0 &&
         (iVar1 = FUN_0c06674e(iVar2 + param_2,&stack0x00000218,in_stack_0000021a), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


