// FUN_0c9f972c @ 0xc9f972c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c9f972c(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  if (param_2 == 0) {
    if (param_3 == (int *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    iVar8 = 0;
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0c1760d4(param_2,0x2cb2df40);
    FUN_0c176aa0();
    iVar1 = FUN_0c1760d4(param_2,0x2ccbd134);
    if (iVar1 != 0) {
      iVar2 = FUN_0c17607c();
      *param_3 = iVar2;
      iVar2 = async_complete_screen_state_change(iVar2,0x28);
      param_3[1] = iVar2;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      piVar7 = *(int **)(iVar1 + 8);
      while( true ) {
        if (piVar7 == (int *)0x0) {
          return 0;
        }
        iVar1 = FUN_0c1760d4(piVar7,0x2cb5d39c);
        iVar2 = FUN_0c176abc();
        if ((iVar2 == 0) || (*(int *)(iVar1 + 0x10) == 0)) break;
        iVar1 = FUN_0c1760d4(piVar7,0x2cc03a10);
        iVar2 = FUN_0c176abc();
        if (iVar2 == 0) break;
        iVar2 = param_3[1] + iVar8;
        xcE(*(undefined4 *)(iVar1 + 0x10),0x2cbf8554,iVar2,iVar2 + 4,iVar2 + 8);
        iVar1 = FUN_0c1760d4(piVar7,0x2cb3c60c);
        iVar2 = FUN_0c176aa0();
        if (iVar2 == 0) break;
        *(undefined4 *)(param_3[1] + iVar8 + 0x20) = *(undefined4 *)(iVar1 + 0x18);
        iVar1 = *(int *)(param_3[1] + iVar8 + 0x20);
        if ((iVar1 == 0) || (iVar1 == 200)) {
          iVar1 = FUN_0c1760d4(piVar7,0x2cb434f4);
          iVar2 = FUN_0c176a6c();
          if (iVar2 == 0) {
            iVar2 = FUN_0c176aa0(iVar1);
            if (iVar2 == 0) {
              iVar2 = FUN_0c176abc(iVar1);
              if (iVar2 == 0) {
                iVar2 = FUN_0c176af4(iVar1);
                if ((iVar2 != 0) || (iVar2 = FUN_0c176ad8(iVar1), iVar2 != 0)) {
                  *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 4;
                  iVar2 = param_3[1];
                  uVar3 = FUN_0c175efc(iVar1);
                  *(undefined4 *)(iVar2 + iVar8 + 0x18) = uVar3;
                }
              }
              else {
                *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 3;
                iVar2 = param_3[1];
                uVar3 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
                *(undefined4 *)(iVar2 + iVar8 + 0x18) = uVar3;
              }
            }
            else {
              *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 2;
              iVar2 = param_3[1];
              uVar3 = *(undefined4 *)(iVar1 + 0x24);
              *(undefined4 *)(iVar2 + iVar8 + 0x18) = *(undefined4 *)(iVar1 + 0x20);
              *(undefined4 *)(iVar2 + iVar8 + 0x1c) = uVar3;
            }
            goto LAB_0c9f978a;
          }
          *(undefined1 *)(param_3[1] + iVar8 + 0x10) = 1;
          uVar6 = *(uint *)(iVar1 + 0x18) | *(uint *)(iVar1 + 0x1c);
          bVar10 = uVar6 != 0;
          if (bVar10) {
            uVar6 = 1;
          }
          uVar4 = (undefined1)uVar6;
          if (!bVar10) {
            uVar4 = 0;
          }
          *(undefined1 *)(param_3[1] + iVar8 + 0x18) = uVar4;
          piVar7 = (int *)*piVar7;
          iVar8 = iVar8 + 0x28;
        }
        else {
LAB_0c9f978a:
          piVar7 = (int *)*piVar7;
          iVar8 = iVar8 + 0x28;
        }
      }
    }
  }
  iVar8 = param_3[1];
  if (iVar8 != 0) {
    if (0 < *param_3) {
      iVar1 = 0;
      do {
        while( true ) {
          iVar2 = iVar8 + iVar1 * 0x28;
          cVar5 = *(char *)(iVar2 + 0x10);
          iVar9 = iVar1 * 0x28;
          if (cVar5 == '\x03') {
            aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
            *(undefined4 *)(param_3[1] + iVar9 + 0x18) = 0;
            iVar8 = param_3[1];
            iVar2 = iVar8 + iVar9;
            cVar5 = *(char *)(iVar2 + 0x10);
          }
          if (cVar5 == '\x04') break;
          iVar1 = iVar1 + 1;
          if (*param_3 <= iVar1) goto LAB_0c9f9880;
        }
        aod_alarm_cb(*(undefined4 *)(iVar2 + 0x18));
        iVar1 = iVar1 + 1;
        *(undefined4 *)(param_3[1] + iVar9 + 0x18) = 0;
        iVar8 = param_3[1];
      } while (iVar1 < *param_3);
    }
LAB_0c9f9880:
    aod_alarm_cb();
    *param_3 = 0;
    param_3[1] = 0;
  }
  return 0xffffffff;
}


