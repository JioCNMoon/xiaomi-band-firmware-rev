// FUN_0caac6b8 @ 0xcaac6b8  (thumb)

undefined4 FUN_0caac6b8(int param_1)

{
  int iVar1;
  
  FUN_0c1e80b8(uRam2013af6c);
  iVar1 = iRam200ef0f0;
  while( true ) {
    if (iVar1 == 0x200ef0ec) {
      FUN_0c1e80ec(uRam2013af6c);
      return 0;
    }
    if (*(int *)(*(int *)(iVar1 + 8) + 4) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c1e80ec(uRam2013af6c);
  return *(undefined4 *)(iVar1 + 8);
}


