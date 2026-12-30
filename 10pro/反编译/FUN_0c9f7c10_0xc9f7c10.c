// FUN_0c9f7c10 @ 0xc9f7c10  (thumb)

undefined4 FUN_0c9f7c10(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
LAB_0c9f7cea:
      if (param_3[1] != 0) {
        aod_alarm_cb();
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
  }
  else {
    iVar5 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1760d4(param_1,0x2cb2df40,param_3,param_4,param_4);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_1,0x2ccbd134);
    uVar2 = FUN_0c17607c();
    *param_3 = uVar2;
    iVar3 = async_complete_screen_state_change(uVar2,0x10);
    param_3[1] = iVar3;
    if (iVar3 != 0) {
      if ((iVar1 != 0) && (piVar4 = *(int **)(iVar1 + 8), piVar4 != (int *)0x0)) {
        if (param_2 - 1U < 3) {
          do {
            iVar1 = FUN_0c1760d4(piVar4,0x2cb5d39c);
            iVar3 = FUN_0c176abc();
            if ((iVar3 == 0) || (*(int *)(iVar1 + 0x10) == 0)) goto LAB_0c9f7cea;
            iVar1 = FUN_0c1760d4(piVar4,0x2ccbd14c);
            iVar3 = param_3[1];
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 4) = uVar2;
            iVar1 = FUN_0c1760d4(piVar4,0x2ccbd15c);
            iVar3 = FUN_0c176aa0();
            if (iVar3 == 0) goto LAB_0c9f7cea;
            iVar3 = param_3[1];
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 8) = uVar2;
            iVar1 = FUN_0c1760d4(piVar4,0x2cb3c60c);
            iVar3 = FUN_0c176aa0();
            if (iVar3 == 0) goto LAB_0c9f7cea;
            *(undefined4 *)(param_3[1] + iVar5 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
            piVar4 = (int *)*piVar4;
            iVar5 = iVar5 + 0x10;
          } while (piVar4 != (int *)0x0);
        }
        else {
          do {
            iVar1 = FUN_0c1760d4(piVar4,0x2cb5d39c);
            iVar3 = FUN_0c176abc();
            if ((iVar3 == 0) || (*(int *)(iVar1 + 0x10) == 0)) goto LAB_0c9f7cea;
            iVar1 = FUN_0c1760d4(piVar4,0x2ccbd14c);
            iVar3 = param_3[1];
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 4) = uVar2;
            iVar1 = FUN_0c1760d4(piVar4,0x2ccbd154);
            iVar3 = FUN_0c176aa0();
            if (iVar3 == 0) goto LAB_0c9f7cea;
            iVar3 = param_3[1];
            uVar2 = FUN_0c67e45c(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
            *(undefined4 *)(iVar3 + iVar5 + 8) = uVar2;
            iVar1 = FUN_0c1760d4(piVar4,0x2cb3c60c);
            iVar3 = FUN_0c176aa0();
            if (iVar3 == 0) goto LAB_0c9f7cea;
            *(undefined4 *)(param_3[1] + iVar5 + 0xc) = *(undefined4 *)(iVar1 + 0x18);
            piVar4 = (int *)*piVar4;
            iVar5 = iVar5 + 0x10;
          } while (piVar4 != (int *)0x0);
        }
      }
      return 0;
    }
  }
  return 0xffffffff;
}


