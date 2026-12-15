// FUN_0cad6094 @ 0xcad6094  (thumb)

void FUN_0cad6094(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c561638(4,0x2ce19a02,0x2ce194e7,(int)cRam2ce47c6c,0x2ce19a02,param_2);
  }
  else {
    iVar2 = 0;
    do {
      FUN_0cacc6f8(*(undefined4 *)(param_1 + iVar2 * 4));
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      FUN_0cacc6f8(*(undefined4 *)(param_2 + iVar1));
    } while (iVar2 != 4);
  }
  return;
}


