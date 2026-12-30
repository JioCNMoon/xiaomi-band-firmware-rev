// FUN_0c1a4bac @ 0xc1a4bac  (thumb)

int FUN_0c1a4bac(undefined4 param_1,undefined4 param_2,undefined2 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  int iVar4;
  
  *(undefined2 *)(param_4 + 6) = param_3;
  *(char *)(param_4 + 8) = (char)param_3;
  iVar3 = unaff_r4[0x36];
  *(undefined2 *)(iVar3 + 9) = *(undefined2 *)(iVar3 + 1);
  *(undefined1 *)(iVar3 + 0xb) = *(undefined1 *)(iVar3 + 3);
  iVar3 = (**(code **)(unaff_r4[0x10] + 0x10))();
  if (iVar3 == 0) {
    if (*(char *)(*unaff_r4 + 5) == '\x01') {
      iVar3 = unaff_r4[0x37];
      piVar1 = (int *)async_complete_screen_state_change(1,0x10);
      if (piVar1 != (int *)0x0) {
        iVar4 = unaff_r4[0x38];
        iVar2 = async_complete_screen_state_change(1,iVar4);
        *piVar1 = iVar2;
        if (iVar2 != 0) {
          func_0x0c4c8db0(iVar2,unaff_r4[0x36],iVar4);
          iVar2 = unaff_r4[0x10];
          piVar1[1] = iVar4;
          *(char *)(piVar1 + 2) = (char)iVar3;
          piVar1[3] = 0;
          iVar3 = *(int *)(iVar2 + 0x220);
          if (iVar3 == 0) {
            *(int **)(iVar2 + 0x220) = piVar1;
          }
          else {
            do {
              iVar2 = iVar3;
              iVar3 = *(int *)(iVar2 + 0xc);
            } while (iVar3 != 0);
            *(int **)(iVar2 + 0xc) = piVar1;
          }
          return 0;
        }
        aod_alarm_cb(piVar1);
      }
      iVar3 = -0x7f00;
    }
    else {
      iVar3 = FUN_0c1a2b64();
    }
  }
  return iVar3;
}


