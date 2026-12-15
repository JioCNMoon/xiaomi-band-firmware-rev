// FUN_0c3778e0 @ 0xc3778e0  (thumb)

int * FUN_0c3778e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int iStack_40;
  ushort auStack_3c [2];
  int *piStack_38;
  undefined1 auStack_34 [24];
  
  auStack_3c[0] = 0;
  piStack_38 = (int *)0x0;
  iVar1 = FUN_0c376d1c(&piStack_38,auStack_3c);
  if ((iVar1 != 0) && (auStack_3c[0] != 0)) {
    iStack_40 = 0;
    iVar2 = FUN_0caaa664(&iStack_40,0x2cda291c,auStack_3c);
    piVar4 = piStack_38;
    iVar1 = iStack_40;
    if (iVar2 == 0) {
      if (auStack_3c[0] != 0) {
        piVar5 = piStack_38 + (uint)auStack_3c[0] * 6;
        piVar6 = piStack_38;
        do {
          if (*piVar6 != 0) {
            FUN_0ca57f88();
          }
          if (piVar6[1] != 0) {
            FUN_0ca57f88();
          }
          if (piVar6[3] != 0) {
            FUN_0ca57f88();
          }
          if (piVar6[5] != 0) {
            FUN_0ca57f88();
          }
          piVar6 = piVar6 + 6;
        } while (piVar6 != piVar5);
      }
      if (piVar4 != (int *)0x0) {
        FUN_0ca57f88(piVar4);
      }
    }
    else {
      iVar2 = ps_record_2(1,iStack_40);
      if (iVar2 == 0) {
        FUN_0c376cd4(piStack_38,auStack_3c[0]);
      }
      else {
        FUN_0caa9eb8(auStack_34,iVar2,iVar1);
        iVar3 = FUN_0caaa5ec(auStack_34,0x2cda291c,auStack_3c);
        piVar4 = piStack_38;
        iVar1 = iStack_40;
        if (iVar3 == 0) {
          if (auStack_3c[0] != 0) {
            piVar5 = piStack_38 + (uint)auStack_3c[0] * 6;
            piVar6 = piStack_38;
            do {
              if (*piVar6 != 0) {
                FUN_0ca57f88();
              }
              if (piVar6[1] != 0) {
                FUN_0ca57f88();
              }
              if (piVar6[3] != 0) {
                FUN_0ca57f88();
              }
              if (piVar6[5] != 0) {
                FUN_0ca57f88();
              }
              piVar6 = piVar6 + 6;
            } while (piVar6 != piVar5);
          }
          if (piVar4 != (int *)0x0) {
            FUN_0ca57f88(piVar4);
          }
        }
        else {
          piVar4 = (int *)ps_record_2(1,iStack_40 + 0xc);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar1;
            piVar4[1] = 4;
            func_0x0c595e30(piVar4 + 3,iVar2,iVar1);
            piVar6 = piStack_38;
            if (auStack_3c[0] != 0) {
              piVar7 = piStack_38 + (uint)auStack_3c[0] * 6;
              piVar5 = piStack_38;
              do {
                if (*piVar5 != 0) {
                  FUN_0ca57f88();
                }
                if (piVar5[1] != 0) {
                  FUN_0ca57f88();
                }
                if (piVar5[3] != 0) {
                  FUN_0ca57f88();
                }
                if (piVar5[5] != 0) {
                  FUN_0ca57f88();
                }
                piVar5 = piVar5 + 6;
              } while (piVar5 != piVar7);
            }
            if (piVar6 != (int *)0x0) {
              FUN_0ca57f88(piVar6);
            }
            FUN_0ca57f88(iVar2);
            return piVar4;
          }
          FUN_0c376cd4(piStack_38,auStack_3c[0]);
        }
        FUN_0ca57f88(iVar2);
      }
    }
  }
  return (int *)0x0;
}


