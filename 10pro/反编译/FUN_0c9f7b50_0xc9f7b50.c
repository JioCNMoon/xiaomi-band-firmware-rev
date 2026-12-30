// FUN_0c9f7b50 @ 0xc9f7b50  (thumb)

undefined4 FUN_0c9f7b50(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 != 0) {
    iVar6 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0c1760d4(param_1,0x2cb2df40);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_1,0x2cc0a924);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1760d4(iVar1,0x2cb5d39c);
      iVar3 = FUN_0c176abc();
      if (((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) &&
         (iVar1 = FUN_0c1760d4(iVar1,0x2cc03a10), iVar1 != 0)) {
        uVar4 = FUN_0c17607c();
        *param_2 = uVar4;
        iVar2 = async_complete_screen_state_change(uVar4,0xc);
        param_2[1] = iVar2;
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        piVar5 = *(int **)(iVar1 + 8);
        while( true ) {
          if (piVar5 == (int *)0x0) {
            return 0;
          }
          iVar1 = FUN_0c176abc(piVar5);
          if (iVar1 == 0) break;
          iVar1 = param_2[1] + iVar6;
          xcE(piVar5[4],0x2cbf8554,iVar1,iVar1 + 4,iVar1 + 8);
          piVar5 = (int *)*piVar5;
          iVar6 = iVar6 + 0xc;
        }
      }
    }
  }
  if (param_2[1] != 0) {
    aod_alarm_cb();
    *param_2 = 0;
    param_2[1] = 0;
  }
  return 0xffffffff;
}


