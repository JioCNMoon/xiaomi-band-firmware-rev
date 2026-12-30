// FUN_0c786908 @ 0xc786908  (thumb)

undefined4 FUN_0c786908(int *param_1,undefined2 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iStack_30;
  
  iVar1 = FUN_0c786700();
  if (iVar1 == 0) {
    return 0;
  }
  uVar5 = *(uint *)(iVar1 + 0x104c);
  *param_2 = (short)uVar5;
  if ((uVar5 & 0xffff) != 0) {
    iVar2 = async_complete_screen_state_change(1,(uVar5 & 0xffff) * 0x18);
    *param_1 = iVar2;
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = 0;
    iStack_30 = 0;
    do {
      piVar7 = *(int **)(iVar1 + iStack_30 * 8);
joined_r0x0c78695c:
      if (piVar7 != (int *)0x0) {
        iVar12 = piVar7[2];
        iVar9 = *param_1;
        iVar3 = FUN_0c130bb0(iVar12,0x3a);
        iVar8 = iVar9 + iVar2 * 0x18;
        if (iVar3 == 0) {
          *(undefined4 *)(iVar9 + iVar2 * 0x18) = 0;
          uVar4 = FUN_0c1306b4(iVar12);
        }
        else {
          uVar4 = FUN_0c1307c0(iVar12,iVar3 - iVar12);
          *(undefined4 *)(iVar9 + iVar2 * 0x18) = uVar4;
          uVar4 = FUN_0c1306b4(iVar3 + 1);
        }
        *(undefined4 *)(iVar8 + 4) = uVar4;
        piVar6 = (int *)piVar7[3];
        if (piVar6 != (int *)0x0) {
          iVar9 = 0;
          iVar3 = 0;
          do {
            piVar10 = piVar6 + 3;
            piVar6 = (int *)*piVar6;
            iVar3 = iVar3 + *piVar10;
            iVar9 = iVar9 + 1;
          } while (piVar6 != (int *)0x0);
          if (0 < iVar3) {
            *(short *)(iVar8 + 8) = (short)iVar3;
            iVar3 = async_complete_screen_state_change(1,iVar3 * 4);
            *(int *)(iVar8 + 0xc) = iVar3;
            if (iVar3 == 0) goto LAB_0c7869fa;
          }
          *(short *)(iVar8 + 0x10) = (short)iVar9;
          piVar6 = (int *)async_complete_screen_state_change(1,iVar9 * 4);
          *(int **)(iVar8 + 0x14) = piVar6;
          if (piVar6 == (int *)0x0) {
            if (*(int *)(iVar8 + 0xc) != 0) {
              aod_alarm_cb();
            }
          }
          else {
            iVar3 = *(int *)(iVar8 + 0xc);
            for (piVar10 = (int *)piVar7[3]; piVar11 = piVar6, piVar10 != (int *)0x0;
                piVar10 = (int *)*piVar10) {
              while( true ) {
                if (piVar10[3] < 1) break;
                iVar3 = func_0x0c4c8db0(iVar3,piVar10 + 4,piVar10[3] << 2);
                iVar8 = piVar10[3];
                *piVar11 = piVar10[2];
                piVar10 = (int *)*piVar10;
                iVar3 = iVar3 + iVar8 * 4;
                piVar11 = piVar11 + 1;
                if (piVar10 == (int *)0x0) {
                  piVar7 = (int *)*piVar7;
                  iVar2 = iVar2 + 1;
                  goto joined_r0x0c78695c;
                }
              }
              piVar6 = piVar11 + 1;
              *piVar11 = piVar10[2];
            }
          }
        }
LAB_0c7869fa:
        piVar7 = (int *)*piVar7;
        iVar2 = iVar2 + 1;
        goto joined_r0x0c78695c;
      }
      iStack_30 = iStack_30 + 1;
    } while (iStack_30 != 0x100);
  }
  return 1;
}


