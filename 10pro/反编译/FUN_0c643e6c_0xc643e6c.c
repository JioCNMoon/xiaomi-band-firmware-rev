// FUN_0c643e6c @ 0xc643e6c  (thumb)

int FUN_0c643e6c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 * 0x2f0 + 0x20125c78;
  func_0x0c4c8980(iVar3,0,0x40,0x2f0,param_4);
  FUN_0c12a83c(iVar3,0x2cc11e28,0x2cb9f9a4);
  iVar2 = 0xf;
  puVar1 = (undefined1 *)(param_2 + 5);
  do {
    puVar1 = puVar1 + 1;
    FUN_0c12a83c(iVar3 + iVar2,0x2cc1736c,*puVar1);
    iVar2 = iVar2 + 2;
  } while (puVar1 != (undefined1 *)(param_2 + 0x15));
  return iVar3;
}


