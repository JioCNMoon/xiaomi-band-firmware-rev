// FUN_0c428a0a @ 0xc428a0a  (thumb)

void FUN_0c428a0a(int param_1)

{
  int iVar1;
  int iVar2;
  
  do {
    iVar1 = 0;
    for (iVar2 = 0; iVar2 < *(int *)(param_1 + 0xdb8); iVar2 = iVar2 + 1) {
      if (iVar1 != 0) goto LAB_0c428a20;
      iVar1 = *(int *)(*(int *)(param_1 + 0xdb4) + iVar2 * 0x1c);
      if ((iVar1 != 0) && (*(int *)(*(int *)(param_1 + 0xdb4) + iVar2 * 0x1c + 0xc) == 0)) {
        iVar1 = 0;
      }
    }
    if (iVar1 == 0) {
      return;
    }
LAB_0c428a20:
    FUN_0c2fef74(iVar1,0);
  } while( true );
}


