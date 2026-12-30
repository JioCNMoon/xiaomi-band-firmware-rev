// FUN_0c35d6c2 @ 0xc35d6c2  (thumb)

int FUN_0c35d6c2(void)

{
  int iVar1;
  int unaff_r5;
  int unaff_r8;
  int iVar2;
  
  do {
    iVar2 = unaff_r8;
    unaff_r8 = *(int *)(iVar2 + 4);
    if (iVar2 == unaff_r5) {
      return 0;
    }
    iVar1 = func_0x0c434c78();
  } while (iVar1 != 0);
  return iVar2;
}


