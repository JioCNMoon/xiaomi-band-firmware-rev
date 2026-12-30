// FUN_0c010bac @ 0xc010bac  (thumb)

void FUN_0c010bac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_3 != 0) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 2;
      iVar2 = iVar2 + 1;
      func_0x0c0293c4((float)*(ushort *)(param_2 + iVar1) / 1000.0,*(undefined4 *)(param_1 + 0x17a8)
                     );
    } while (iVar2 < param_3);
  }
  return;
}


