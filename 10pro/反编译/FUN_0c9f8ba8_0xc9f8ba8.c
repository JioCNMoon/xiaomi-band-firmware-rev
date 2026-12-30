// FUN_0c9f8ba8 @ 0xc9f8ba8  (thumb)

undefined4 FUN_0c9f8ba8(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
    FUN_0c1760d4(param_2,0x2cb2df40,param_3,0,param_4);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_2,0x2ccbd134);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1760d4(iVar1,0x2cb5d39c);
      iVar3 = FUN_0c176abc();
      if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        iVar2 = FUN_0c1760d4(iVar1,0x2ccbd14c);
        iVar3 = FUN_0c1760d4(iVar1,0x2ccbd164);
        iVar4 = FUN_0c176aa0(iVar2);
        if ((iVar4 != 0) && (iVar4 = FUN_0c176aa0(iVar3), iVar4 != 0)) {
          uVar5 = FUN_0c67e45c(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
          *(undefined4 *)(param_3 + 4) = uVar5;
          uVar5 = FUN_0c67e45c(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
          *(undefined4 *)(param_3 + 8) = uVar5;
          iVar2 = FUN_0c1760d4(iVar1,0x2cb3c60c);
          iVar3 = FUN_0c176aa0();
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar2 + 0x18);
            *(int *)(param_3 + 0xc) = iVar2;
            if ((iVar2 == 0) || (iVar2 == 200)) {
              iVar1 = FUN_0c1760d4(iVar1,0x2cb45790);
              uVar5 = FUN_0c17607c();
              *(undefined4 *)(param_3 + 0x10) = uVar5;
              iVar2 = async_complete_screen_state_change(uVar5,0x18);
              *(int *)(param_3 + 0x14) = iVar2;
              if (iVar2 == 0) {
                return 0xffffffff;
              }
              if ((iVar1 != 0) && (piVar8 = *(int **)(iVar1 + 8), piVar8 != (int *)0x0)) {
                iVar1 = 0;
                do {
                  iVar2 = FUN_0c1760d4(piVar8,0x2ccbd15c);
                  iVar3 = FUN_0c176aa0();
                  if (iVar3 == 0) goto LAB_0c9f8d2a;
                  uVar5 = FUN_0c67e45c(*(undefined4 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24));
                  *(undefined4 *)(*(int *)(param_3 + 0x14) + iVar1) = uVar5;
                  iVar2 = FUN_0c1760d4(piVar8,0x2cb434f4);
                  iVar3 = FUN_0c176a6c();
                  if (iVar3 == 0) {
                    iVar3 = FUN_0c176aa0(iVar2);
                    if (iVar3 == 0) {
                      iVar3 = FUN_0c176abc(iVar2);
                      if (iVar3 != 0) {
                        *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = 3;
                        iVar3 = *(int *)(param_3 + 0x14);
                        uVar5 = FUN_0c1306b4(*(undefined4 *)(iVar2 + 0x10));
                        *(undefined4 *)(iVar3 + iVar1 + 0x10) = uVar5;
                      }
                    }
                    else {
                      *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = 2;
                      uVar5 = *(undefined4 *)(iVar2 + 0x24);
                      iVar3 = *(int *)(param_3 + 0x14) + iVar1;
                      *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar2 + 0x20);
                      *(undefined4 *)(iVar3 + 0x14) = uVar5;
                    }
                  }
                  else {
                    *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 8) = 1;
                    uVar7 = *(uint *)(iVar2 + 0x18) | *(uint *)(iVar2 + 0x1c);
                    bVar10 = uVar7 != 0;
                    if (bVar10) {
                      uVar7 = 1;
                    }
                    uVar6 = (undefined1)uVar7;
                    if (!bVar10) {
                      uVar6 = 0;
                    }
                    *(undefined1 *)(*(int *)(param_3 + 0x14) + iVar1 + 0x10) = uVar6;
                  }
                  piVar8 = (int *)*piVar8;
                  iVar1 = iVar1 + 0x18;
                } while (piVar8 != (int *)0x0);
              }
            }
            return 0;
          }
        }
      }
    }
  }
LAB_0c9f8d2a:
  iVar1 = *(int *)(param_3 + 0x14);
  if (iVar1 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    if (0 < iVar2) {
      iVar3 = 0;
      do {
        while( true ) {
          iVar4 = iVar1 + iVar3 * 0x18;
          iVar9 = iVar3 * 0x18;
          if (*(char *)(iVar4 + 8) == '\x03') break;
          iVar3 = iVar3 + 1;
          if (iVar2 <= iVar3) goto LAB_0c9f8d52;
        }
        aod_alarm_cb(*(undefined4 *)(iVar4 + 0x10));
        iVar3 = iVar3 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x14) + iVar9 + 0x10) = 0;
        iVar2 = *(int *)(param_3 + 0x10);
        iVar1 = *(int *)(param_3 + 0x14);
      } while (iVar3 < iVar2);
    }
LAB_0c9f8d52:
    aod_alarm_cb();
    *(undefined4 *)(param_3 + 0x10) = 0;
    *(undefined4 *)(param_3 + 0x14) = 0;
  }
  return 0xffffffff;
}


