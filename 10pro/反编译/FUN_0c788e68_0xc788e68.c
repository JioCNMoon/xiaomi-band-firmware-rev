// FUN_0c788e68 @ 0xc788e68  (thumb)

int FUN_0c788e68(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return 0;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar2 = FUN_0c788a30();
    if (iVar2 == 0) {
      return 0;
    }
  }
  piVar1 = *(int **)(iVar2 + (((uint)(param_1 * 0x61c88647) >> 0x18) + 0x100) * 8);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return 0;
    }
    if (piVar1[2] == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  return (int)piVar1;
}


