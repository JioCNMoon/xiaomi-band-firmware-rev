// FUN_0c788bf0 @ 0xc788bf0  (thumb)

int FUN_0c788bf0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858,param_3,param_4,param_4);
    if (iRam2013c4f0 == 0) {
      return 0;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar2 = FUN_0c788a30();
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_0c782728(param_1);
  piVar3 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 0;
    }
    iVar2 = func_0x0c4c9518(piVar3[2],param_1);
    if (iVar2 == 0) break;
    piVar3 = (int *)*piVar3;
  }
  return (int)piVar3;
}


