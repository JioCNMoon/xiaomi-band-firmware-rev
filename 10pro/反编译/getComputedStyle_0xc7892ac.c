// getComputedStyle @ 0xc7892ac  (thumb)

void getComputedStyle(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858,param_3,param_4,param_4);
    if (iRam2013c4f0 == 0) {
      return;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar1 = FUN_0c788a30();
    if (iVar1 == 0) {
      return;
    }
  }
  piVar2 = (int *)(iVar1 + 0x1850);
  *piVar2 = *piVar2 - *(int *)(iVar1 + 0x184c);
  if (*piVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x1850) = 0;
  }
  *(int *)(iVar1 + 0x184c) = 0;
  return;
}


