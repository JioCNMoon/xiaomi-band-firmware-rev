// FUN_0c542fa8 @ 0xc542fa8  (thumb)

undefined4 FUN_0c542fa8(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (cRam20119e54 == '\0') {
    cRam20119e54 = '\x01';
    piRam20119f40 = (int *)0x20119f40;
    iRam20119f44 = 0x20119f40;
  }
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cbce380,0x2cbce1ec,0x2cd356c4);
  }
  else {
    piVar1 = (int *)screen_init(0x14);
    if (piVar1 == (int *)0x0) {
      FUN_0c130d20(3,0x2cbce398,0x2cbce1ec,0x2cd356c4);
    }
    else {
      piVar1[2] = param_3;
      iVar2 = func_0x0c4c85b0(param_1);
      iVar3 = screen_init(iVar2 + 1);
      piVar1[4] = iVar3;
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cbce3b0,0x2cbce1ec,0x2cd356c4);
        aod_alarm_cb(piVar1);
      }
      else {
        FUN_0c130bd8(iVar3,param_1,iVar2 + 1);
        iVar2 = screen_init(param_3);
        piVar1[3] = iVar2;
        if (iVar2 != 0) {
          func_0x0c4c8db0(iVar2,param_2,param_3);
          iVar3 = 0;
          *piVar1 = (int)piRam20119f40;
          piVar1[1] = 0x20119f40;
          *(int **)((int)piRam20119f40 + 4) = piVar1;
          iVar2 = iRam20119f44;
          piRam20119f40 = piVar1;
          if (iRam20119f44 == 0x20119f40) {
            FUN_0c130d20(6,0x2cbce3e0,0x2cbce1ec,0x2cd356c4,piVar1[4],0);
          }
          else {
            do {
              iVar2 = *(int *)(iVar2 + 4);
              iVar3 = iVar3 + 1;
            } while (iVar2 != 0x20119f40);
            iVar2 = iVar3;
            FUN_0c130d20(6,0x2cbce3e0,0x2cbce1ec,0x2cd356c4,piVar1[4],iVar3);
            if (iVar3 == 1) {
              FUN_0c9e5578(&UNK_0c602e49,piVar1,&UNK_0c602bcd,piVar1);
              FUN_0c130d20(6,0x2cbce274,0x2cbce1ec,0x2cd356c4,piVar1[4],iVar2);
            }
          }
          return 0;
        }
        FUN_0c130d20(3,0x2cbce3c8,0x2cbce1ec,0x2cd356c4);
        aod_alarm_cb(piVar1[4]);
        aod_alarm_cb(piVar1);
      }
    }
  }
  return 0xffffffff;
}


