// FUN_0c3125fc @ 0xc3125fc  (thumb)

int FUN_0c3125fc(void)

{
  int iVar1;
  int iVar2;
  int *in_r3;
  int iVar3;
  undefined1 in_stack_0000021a;
  
  iVar2 = *in_r3;
  iVar3 = iRam00000009;
  while ((iVar3 != 0 &&
         (iVar1 = FUN_0c06674e(iVar3 + iVar2,&stack0x00000218,in_stack_0000021a), iVar1 != 0))) {
    iVar3 = *(int *)(iVar3 + -8);
  }
  return iVar3;
}


