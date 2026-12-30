// FUN_0c35b9ec @ 0xc35b9ec  (thumb)

void FUN_0c35b9ec(void)

{
  int iVar1;
  int unaff_r5;
  
  do {
    iVar1 = FUN_0c35b9ac();
    while( true ) {
      if (iVar1 == unaff_r5) {
        return;
      }
      if ((char)(*(int **)(iVar1 + 8))[1] != '\0') break;
      iVar1 = *(int *)(iVar1 + 4);
    }
    (**(code **)(**(int **)(iVar1 + 8) + 4))();
  } while( true );
}


