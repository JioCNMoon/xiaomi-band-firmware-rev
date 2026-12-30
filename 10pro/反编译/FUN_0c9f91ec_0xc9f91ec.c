// FUN_0c9f91ec @ 0xc9f91ec  (thumb)

undefined4 FUN_0c9f91ec(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  char cVar7;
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
    FUN_0c1760d4(param_2,0x2cb2df40);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_2,0x2cc0a924);
    if (iVar1 != 0) {
      iVar2 = FUN_0c1760d4(iVar1,0x2cb5d39c);
      iVar3 = FUN_0c176abc();
      if ((iVar3 != 0) && (*(int *)(iVar2 + 0x10) != 0)) {
        iVar2 = FUN_0c1760d4(iVar1,0x2cc03a10);
        iVar3 = FUN_0c176abc();
        if (iVar3 != 0) {
          xcE(*(undefined4 *)(iVar2 + 0x10),0x2cbf8554,param_3,param_3 + 4,param_3 + 8);
          iVar1 = FUN_0c1760d4(iVar1,0x2ccbbbdc);
          if (iVar1 != 0) {
            uVar4 = FUN_0c17607c();
            *(undefined4 *)(param_3 + 0xc) = uVar4;
            iVar2 = async_complete_screen_state_change(uVar4,0x10);
            *(int *)(param_3 + 0x10) = iVar2;
            if (iVar2 == 0) {
              return 0xffffffff;
            }
            piVar9 = *(int **)(iVar1 + 8);
            do {
              while( true ) {
                if (piVar9 == (int *)0x0) {
                  return 0;
                }
                iVar1 = FUN_0c1760d4(piVar9,0x2cb434f4);
                iVar2 = FUN_0c176a6c();
                if (iVar2 == 0) break;
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 1;
                uVar6 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
                bVar10 = uVar6 != 0;
                if (bVar10) {
                  uVar6 = 1;
                }
                uVar5 = (undefined1)uVar6;
                if (!bVar10) {
                  uVar5 = 0;
                }
                *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8 + 8) = uVar5;
LAB_0c9f92b4:
                piVar9 = (int *)*piVar9;
                iVar8 = iVar8 + 0x10;
              }
              iVar2 = FUN_0c176aa0(iVar1);
              if (iVar2 == 0) {
                iVar2 = FUN_0c176abc(iVar1);
                if (iVar2 == 0) {
                  iVar2 = FUN_0c176af4(iVar1);
                  if (iVar2 != 0) {
                    *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 4;
                    iVar2 = *(int *)(param_3 + 0x10);
                    uVar4 = FUN_0c175efc(iVar1);
                    *(undefined4 *)(iVar2 + iVar8 + 8) = uVar4;
                  }
                }
                else {
                  *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 3;
                  iVar2 = *(int *)(param_3 + 0x10);
                  uVar4 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
                  *(undefined4 *)(iVar2 + iVar8 + 8) = uVar4;
                }
                goto LAB_0c9f92b4;
              }
              *(undefined1 *)(*(int *)(param_3 + 0x10) + iVar8) = 2;
              uVar4 = *(undefined4 *)(iVar1 + 0x24);
              iVar2 = *(int *)(param_3 + 0x10) + iVar8;
              *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar1 + 0x20);
              *(undefined4 *)(iVar2 + 0xc) = uVar4;
              piVar9 = (int *)*piVar9;
              iVar8 = iVar8 + 0x10;
            } while( true );
          }
        }
      }
    }
  }
  iVar8 = *(int *)(param_3 + 0x10);
  if (iVar8 != 0) {
    if (0 < *(int *)(param_3 + 0xc)) {
      iVar1 = 0;
      do {
        while( true ) {
          iVar3 = iVar1 * 0x10;
          cVar7 = *(char *)(iVar8 + iVar3);
          iVar2 = iVar8 + iVar1 * 0x10;
          if (cVar7 == '\x03') {
            aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
            *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar3 + 8) = 0;
            iVar8 = *(int *)(param_3 + 0x10);
            cVar7 = *(char *)(iVar8 + iVar3);
            iVar2 = iVar8 + iVar3;
          }
          if (cVar7 == '\x04') break;
          iVar1 = iVar1 + 1;
          if (*(int *)(param_3 + 0xc) <= iVar1) goto LAB_0c9f936c;
        }
        aod_alarm_cb(*(undefined4 *)(iVar2 + 8));
        iVar1 = iVar1 + 1;
        *(undefined4 *)(*(int *)(param_3 + 0x10) + iVar3 + 8) = 0;
        iVar8 = *(int *)(param_3 + 0x10);
      } while (iVar1 < *(int *)(param_3 + 0xc));
    }
LAB_0c9f936c:
    aod_alarm_cb();
    *(undefined4 *)(param_3 + 0xc) = 0;
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  return 0xffffffff;
}


