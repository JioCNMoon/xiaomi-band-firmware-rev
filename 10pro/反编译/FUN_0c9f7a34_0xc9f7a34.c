// FUN_0c9f7a34 @ 0xc9f7a34  (thumb)

undefined4 FUN_0c9f7a34(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  if (param_1 == 0) {
    if (param_3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1760d4(param_1,0x2cb2df40);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_1,0x2ccbd134);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1760d4(iVar1,0x2cb5d39c);
      iVar3 = FUN_0c176abc();
      if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        if ((param_2 & 0xfd) == 0xc) {
          uVar4 = 0x2ccbd13c;
        }
        else {
          uVar4 = 0x2ccbd130;
        }
        iVar1 = FUN_0c1760d4(iVar1,uVar4);
        uVar4 = FUN_0c17607c();
        *param_3 = uVar4;
        iVar2 = async_complete_screen_state_change(uVar4,0x10);
        param_3[1] = iVar2;
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        if ((iVar1 != 0) && (piVar5 = *(int **)(iVar1 + 8), piVar5 != (int *)0x0)) {
          iVar1 = 0;
          do {
            iVar2 = FUN_0c1760d4(piVar5,0x2cc03a10);
            iVar3 = FUN_0c176abc();
            if (iVar3 == 0) goto LAB_0c9f7b04;
            iVar3 = param_3[1] + iVar1;
            xcE(*(undefined4 *)(iVar2 + 0x10),0x2cbf8554,iVar3,iVar3 + 4,iVar3 + 8);
            iVar2 = FUN_0c1760d4(piVar5,0x2cb3c60c);
            iVar3 = FUN_0c176aa0();
            if (iVar3 == 0) goto LAB_0c9f7b04;
            *(undefined4 *)(param_3[1] + iVar1 + 0xc) = *(undefined4 *)(iVar2 + 0x18);
            piVar5 = (int *)*piVar5;
            iVar1 = iVar1 + 0x10;
          } while (piVar5 != (int *)0x0);
        }
        return 0;
      }
    }
  }
LAB_0c9f7b04:
  if (param_3[1] != 0) {
    aod_alarm_cb();
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0xffffffff;
}


