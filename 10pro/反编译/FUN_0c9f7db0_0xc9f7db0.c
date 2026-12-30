// FUN_0c9f7db0 @ 0xc9f7db0  (thumb)

undefined4 FUN_0c9f7db0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  if (param_1 != 0) {
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0c1760d4(param_1,0x2cb2df40,param_3,param_4,param_4);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_1,0x2cc0a924);
    if (iVar1 != 0) {
      uVar2 = FUN_0c17607c();
      *param_2 = uVar2;
      iVar3 = async_complete_screen_state_change(uVar2,0xc);
      param_2[1] = iVar3;
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      piVar7 = *(int **)(iVar1 + 8);
      if (piVar7 != (int *)0x0) {
        iVar1 = 0;
        do {
          while( true ) {
            iVar3 = FUN_0c1760d4(piVar7,0x2cb5d39c);
            iVar4 = FUN_0c176abc();
            if ((iVar4 == 0) || (*(int *)(iVar3 + 0x10) == 0)) goto LAB_0c9f7eb4;
            iVar3 = FUN_0c1760d4(piVar7,0x2ccbd14c);
            iVar4 = FUN_0c1760d4(piVar7,0x2ccbd15c);
            iVar5 = FUN_0c1760d4(piVar7,0x2ccbd154);
            iVar6 = FUN_0c176aa0(iVar3);
            if ((iVar6 == 0) ||
               ((iVar6 = FUN_0c176aa0(iVar4), iVar6 == 0 &&
                (iVar6 = FUN_0c176aa0(iVar5), iVar6 == 0)))) goto LAB_0c9f7eb4;
            iVar6 = param_2[1];
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
            *(undefined4 *)(iVar6 + iVar1 + 4) = uVar2;
            iVar3 = FUN_0c176aa0(iVar4);
            if (iVar3 != 0) break;
            iVar3 = FUN_0c176aa0(iVar5);
            if (iVar3 == 0) goto LAB_0c9f7e12;
            iVar3 = param_2[1];
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0x24));
            *(undefined4 *)(iVar3 + iVar1 + 8) = uVar2;
            piVar7 = (int *)*piVar7;
            iVar1 = iVar1 + 0xc;
            if (piVar7 == (int *)0x0) {
              return 0;
            }
          }
          iVar3 = param_2[1];
          uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x24));
          *(undefined4 *)(iVar3 + iVar1 + 8) = uVar2;
LAB_0c9f7e12:
          piVar7 = (int *)*piVar7;
          iVar1 = iVar1 + 0xc;
        } while (piVar7 != (int *)0x0);
      }
      return 0;
    }
  }
LAB_0c9f7eb4:
  if (param_2[1] != 0) {
    aod_alarm_cb();
    *param_2 = 0;
    param_2[1] = 0;
  }
  return 0xffffffff;
}


