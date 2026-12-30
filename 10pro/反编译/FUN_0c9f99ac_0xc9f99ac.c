// FUN_0c9f99ac @ 0xc9f99ac  (thumb)

undefined4 FUN_0c9f99ac(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    iVar5 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1760d4(param_2,0x2cb2df40);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_2,0x2ccbd134);
    if (iVar1 != 0) {
      uVar2 = FUN_0c17607c();
      *param_3 = uVar2;
      iVar3 = async_complete_screen_state_change(uVar2,0x10);
      param_3[1] = iVar3;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      piVar4 = *(int **)(iVar1 + 8);
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_0c1760d4(piVar4,0x2cb5d39c);
        iVar3 = FUN_0c176abc();
        if ((iVar3 == 0) || (*(int *)(iVar1 + 0x10) == 0)) break;
        iVar1 = FUN_0c1760d4(piVar4,0x2cc03a10);
        iVar3 = FUN_0c176abc();
        if (iVar3 == 0) break;
        iVar3 = param_3[1] + iVar5;
        xcE(*(undefined4 *)(iVar1 + 0x10),0x2cbf8554,iVar3,iVar3 + 4,iVar3 + 8);
        iVar1 = FUN_0c1760d4(piVar4,0x2cb3c60c);
        iVar3 = FUN_0c176aa0();
        if (iVar3 == 0) break;
        *(undefined4 *)(param_3[1] + iVar5 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
        piVar4 = (int *)*piVar4;
        iVar5 = iVar5 + 0x10;
      }
    }
  }
  if (param_3[1] != 0) {
    aod_alarm_cb();
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0xffffffff;
}


