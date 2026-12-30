// FUN_0c5b1bd4 @ 0xc5b1bd4  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c5b1bd4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int aiStack_34 [4];
  
  iVar6 = 0;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (param_1 == 0) {
    uVar7 = 0x2cbee8b0;
  }
  else {
    iVar2 = FUN_0c5b1228(aiStack_34);
    iVar1 = aiStack_34[0];
    if (iVar2 < 0) {
      FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f5e8,0x2cbec1b0);
      return (int *)0x0;
    }
    if (aiStack_34[0] != 0) {
      iVar2 = FUN_0c1760c8(aiStack_34[0],0x2cbec1ec);
      uVar7 = _FUN_0c5b1da8;
      if (iVar2 == 0) {
LAB_0c5b1c6a:
        FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5e8,uVar7);
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x18);
        if (0 < iVar2) {
          do {
            aiStack_34[1] = 0;
            aiStack_34[2] = 0;
            FUN_0c12bd34(iVar6,aiStack_34 + 1,10);
            FUN_0c130a40(aiStack_34 + 1,0x2cbec264);
            iVar4 = FUN_0c1760c8(iVar1,aiStack_34 + 1);
            if (iVar4 == 0) {
              uVar7 = 0x2cbec26c;
              goto LAB_0c5b1c6a;
            }
            iVar3 = FUN_0c1760c8(iVar4,0x2cbecbb8);
            if (iVar3 == 0) {
              uVar7 = 0x2cbec278;
              goto LAB_0c5b1c6a;
            }
            uVar7 = *(undefined4 *)(iVar3 + 0x10);
            iVar3 = func_0x0c4c9518(param_1,uVar7);
            iVar6 = iVar6 + 1;
            if (iVar3 == 0) {
              piVar5 = (int *)async_complete_screen_state_change(1,0x28);
              iVar6 = FUN_0c1306b4(uVar7);
              *piVar5 = iVar6;
              iVar6 = FUN_0c1760c8(iVar4,0x2cbecbfc);
              if (iVar6 != 0) {
                iVar6 = FUN_0c1306b4(*(undefined4 *)(iVar6 + 0x10));
                piVar5[2] = iVar6;
                iVar6 = FUN_0c1760c8(iVar4,0x2cbecbdc);
                if (iVar6 != 0) {
                  iVar6 = FUN_0c1306b4(*(undefined4 *)(iVar6 + 0x10));
                  piVar5[1] = iVar6;
                  iVar6 = FUN_0c1760c8(iVar4,0x2cbec284);
                  if (iVar6 != 0) {
                    iVar2 = *(int *)(iVar6 + 0x24);
                    piVar5[4] = *(int *)(iVar6 + 0x20);
                    piVar5[5] = iVar2;
                    iVar6 = FUN_0c1760c8(iVar4,0x2cbec294);
                    if (iVar6 != 0) {
                      *(bool *)(piVar5 + 8) =
                           *(int *)(iVar6 + 0x18) != 0 || *(int *)(iVar6 + 0x1c) != 0;
                      iVar6 = FUN_0c1760c8(iVar4,0x2cbec2a0);
                      if (iVar6 != 0) {
                        piVar5[9] = *(int *)(iVar6 + 0x18);
                        png_set_keep_unknown_chunks(iVar1);
                        return piVar5;
                      }
                    }
                  }
                }
              }
              FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5e8,0x2cbec278);
              png_set_keep_unknown_chunks(iVar1);
              if (*piVar5 != 0) {
                aod_alarm_cb();
              }
              if (piVar5[1] != 0) {
                aod_alarm_cb();
              }
              if (piVar5[2] != 0) {
                aod_alarm_cb();
              }
              aod_alarm_cb(piVar5);
              return (int *)0x0;
            }
          } while (iVar2 != iVar6);
        }
      }
      png_set_keep_unknown_chunks(iVar1);
      return (int *)0x0;
    }
    uVar7 = 0x2ccaf2b8;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5e8,uVar7);
  return (int *)0x0;
}


