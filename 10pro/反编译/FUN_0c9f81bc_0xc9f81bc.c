// FUN_0c9f81bc @ 0xc9f81bc  (thumb)

undefined4 FUN_0c9f81bc(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar8 = 0;
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
    FUN_0c1760d4(param_2,0x2cb2df40,param_3,param_4,param_4);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_2,0x2cc0a924);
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
          iVar1 = FUN_0c1760d4(iVar1,0x2ccbbbdc);
          if (iVar1 != 0) {
            uVar5 = FUN_0c17607c();
            *(undefined4 *)(param_3 + 0xc) = uVar5;
            iVar2 = async_complete_screen_state_change(uVar5,0x18);
            *(int *)(param_3 + 0x10) = iVar2;
            if (iVar2 == 0) {
              return 0xffffffff;
            }
            piVar9 = *(int **)(iVar1 + 8);
            while( true ) {
              if (piVar9 == (int *)0x0) {
                return 0;
              }
              iVar1 = FUN_0c1760d4(piVar9,0x2ccbd15c);
              iVar2 = FUN_0c176aa0();
              if (iVar2 == 0) break;
              uVar5 = FUN_0c67e45c(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
              *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar8) = uVar5;
              iVar1 = FUN_0c1760d4(piVar9,0x2cb434f4);
              iVar2 = FUN_0c176a6c();
              if (iVar2 == 0) {
                iVar2 = FUN_0c176aa0(iVar1);
                if (iVar2 == 0) {
                  iVar2 = FUN_0c176abc(iVar1);
                  if (iVar2 != 0) {
                    *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = 3;
                    iVar2 = *(int *)(param_3 + 0x10);
                    uVar5 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
                    *(undefined4 *)(iVar2 + iVar8 + 0x10) = uVar5;
                  }
                  goto LAB_0c9f82a2;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = 2;
                uVar5 = *(undefined4 *)(iVar1 + 0x24);
                iVar2 = *(int *)(param_3 + 0x10) + iVar8;
                *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar1 + 0x20);
                *(undefined4 *)(iVar2 + 0x14) = uVar5;
                piVar9 = (int *)*piVar9;
                iVar8 = iVar8 + 0x18;
              }
              else {
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = 1;
                uVar7 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
                bVar10 = uVar7 != 0;
                if (bVar10) {
                  uVar7 = 1;
                }
                uVar6 = (undefined1)uVar7;
                if (!bVar10) {
                  uVar6 = 0;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 0x10) = uVar6;
LAB_0c9f82a2:
                piVar9 = (int *)*piVar9;
                iVar8 = iVar8 + 0x18;
              }
            }
          }
        }
      }
    }
  }
  iVar8 = *(int *)(param_3 + 0x10);
  if (iVar8 != 0) {
    iVar1 = *(int *)(param_3 + 0xc);
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        while( true ) {
          iVar3 = iVar8 + iVar2 * 0x18;
          iVar4 = iVar2 * 0x18;
          if (*(char *)(iVar3 + 8) == '\x03') break;
          iVar2 = iVar2 + 1;
          if (iVar1 <= iVar2) goto LAB_0c9f835a;
        }
        aod_alarm_cb(*(undefined4 *)(iVar3 + 0x10));
        iVar2 = iVar2 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar4 + 0x10) = 0;
        iVar1 = *(int *)(param_3 + 0xc);
        iVar8 = *(int *)(param_3 + 0x10);
      } while (iVar2 < iVar1);
    }
LAB_0c9f835a:
    aod_alarm_cb();
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return 0xffffffff;
}


