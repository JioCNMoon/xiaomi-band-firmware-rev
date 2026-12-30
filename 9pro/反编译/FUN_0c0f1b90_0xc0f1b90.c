// FUN_0c0f1b90 @ 0xc0f1b90  (thumb)

int FUN_0c0f1b90(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200a1608;
  while( true ) {
    if (iVar2 == 0x200a1604) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
      return -1;
    }
    iVar1 = FUN_0c06674e(param_1,iVar2 + 0xc,6);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + 4);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(iVar2 + 8);
  }
  return -(uint)(*(int *)(iVar2 + 8) == 0);
}


