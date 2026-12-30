// FUN_0c5b1f7a @ 0xc5b1f7a  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c5b1f7a(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iStack_24 = param_4;
  iStack_20 = param_4;
  iStack_1c = param_4;
  if (param_1 < 0) {
    uVar6 = 0x2cb232f4;
  }
  else {
    iVar2 = FUN_0c5b1228(&iStack_24);
    iVar1 = iStack_24;
    if (-1 < iVar2) {
      if (iStack_24 == 0) {
        FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5a8,0x2ccaf2b8);
        return (int *)0x0;
      }
      FUN_0c12bd34(param_1,&iStack_20,10);
      FUN_0c130a40(&iStack_20,0x2cbec264);
      iVar2 = FUN_0c1760c8(iVar1,&iStack_20);
      if (iVar2 == 0) {
        uVar6 = 0x2cbec26c;
      }
      else {
        iVar3 = FUN_0c1760c8(iVar2,0x2cbecbb8);
        if (iVar3 != 0) {
          piVar4 = (int *)async_complete_screen_state_change(1,0x28);
          iVar3 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
          *piVar4 = iVar3;
          iVar3 = FUN_0c1760c8(iVar2,0x2cbecbfc);
          if (iVar3 != 0) {
            iVar3 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
            piVar4[2] = iVar3;
            iVar3 = FUN_0c1760c8(iVar2,0x2cbecbdc);
            if (iVar3 != 0) {
              iVar3 = FUN_0c1306b4(*(undefined4 *)(iVar3 + 0x10));
              piVar4[1] = iVar3;
              iVar3 = FUN_0c1760c8(iVar2,0x2cbec284);
              if (iVar3 != 0) {
                iVar5 = *(int *)(iVar3 + 0x24);
                piVar4[4] = *(int *)(iVar3 + 0x20);
                piVar4[5] = iVar5;
                iVar3 = FUN_0c1760c8(iVar2,0x2cbec294);
                if (iVar3 != 0) {
                  *(bool *)(piVar4 + 8) = *(int *)(iVar3 + 0x18) != 0 || *(int *)(iVar3 + 0x1c) != 0
                  ;
                  iVar2 = FUN_0c1760c8(iVar2,0x2cbec2a0);
                  if (iVar2 != 0) {
                    iVar2 = *(int *)(iVar2 + 0x18);
                    piVar4[9] = iVar2;
                    FUN_0c130d20(4,0x2cbec348,0x2cbe9948,0x2cd3f5a8,iVar2);
                    png_set_keep_unknown_chunks(iVar1);
                    return piVar4;
                  }
                }
              }
            }
          }
          FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5a8,0x2cbec278);
          png_set_keep_unknown_chunks(iVar1);
          if (*piVar4 != 0) {
            aod_alarm_cb();
          }
          if (piVar4[1] != 0) {
            aod_alarm_cb();
          }
          if (piVar4[2] != 0) {
            aod_alarm_cb();
          }
          aod_alarm_cb(piVar4);
          return (int *)0x0;
        }
        uVar6 = 0x2cbec278;
      }
      FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5a8,uVar6);
      png_set_keep_unknown_chunks(iVar1);
      return (int *)0x0;
    }
    uVar6 = 0x2cbec1b0;
  }
  FUN_0c130d20(3,_FUN_0c5b2124,0x2cbe9948,0x2cd3f5a8,uVar6);
  return (int *)0x0;
}


