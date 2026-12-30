// FUN_0c786de8 @ 0xc786de8  (thumb)

void FUN_0c786de8(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  
  iVar1 = FUN_0c786700();
  if (iVar1 != 0) {
    piVar8 = *(int **)(iVar1 + 0x1000);
    if (piVar8 != (int *)0x0) {
      iVar11 = 0;
      do {
        piVar8 = (int *)*piVar8;
        iVar11 = iVar11 + 1;
      } while (piVar8 != (int *)0x0);
      if (iVar11 != 0) {
        iVar2 = async_complete_screen_state_change(1,iVar11 * 0xc);
        *param_3 = iVar2;
        if (iVar2 != 0) {
          piVar8 = *(int **)(iVar1 + 0x1000);
          iVar1 = 0;
          if (piVar8 != (int *)0x0) {
            while( true ) {
              piVar10 = piVar8 + 1;
              iVar5 = func_0x0c4c85b0(piVar10);
              uVar4 = async_complete_screen_state_change(1,iVar5 + 1);
              piVar9 = piVar8 + 0x19;
              *(undefined4 *)(iVar2 + iVar1) = uVar4;
              iVar2 = func_0x0c4c85b0(piVar9);
              iVar5 = *param_3;
              uVar4 = async_complete_screen_state_change(1,iVar2 + 1);
              *(undefined4 *)(iVar5 + iVar1 + 4) = uVar4;
              iVar2 = *param_3;
              uVar4 = async_complete_screen_state_change(1,piVar8[0x29] + 2);
              *(undefined4 *)(iVar2 + iVar1 + 8) = uVar4;
              **(undefined2 **)(*param_3 + iVar1 + 8) = (short)piVar8[0x29];
              puVar3 = *(undefined2 **)(*param_3 + iVar1 + 8);
              func_0x0c4c8db0(puVar3 + 1,piVar8 + 9,*puVar3);
              uVar4 = func_0x0c4c85b0(piVar10);
              func_0x0c4c8db0(*(undefined4 *)(*param_3 + iVar1),piVar10,uVar4);
              uVar4 = func_0x0c4c85b0(piVar9);
              func_0x0c4c8db0(*(undefined4 *)(*param_3 + iVar1 + 4),piVar9,uVar4);
              piVar8 = (int *)*piVar8;
              iVar1 = iVar1 + 0xc;
              if (piVar8 == (int *)0x0) break;
              iVar2 = *param_3;
            }
          }
          *param_2 = iVar11;
          iVar1 = async_complete_screen_state_change(1,iVar11 * 4);
          iVar2 = 0;
          param_2[1] = 0x2cda1394;
          param_2[3] = iVar1;
          while( true ) {
            uVar4 = async_complete_screen_state_change(1,0xc);
            *(undefined4 *)(iVar1 + iVar2 * 4) = uVar4;
            iVar5 = *param_3 + iVar2 * 0xc;
            puVar7 = *(undefined4 **)(param_2[3] + iVar2 * 4);
            iVar1 = iVar2 * 0xc;
            iVar2 = iVar2 + 1;
            uVar4 = *(undefined4 *)(iVar5 + 4);
            uVar6 = *(undefined4 *)(iVar5 + 8);
            *puVar7 = *(undefined4 *)(*param_3 + iVar1);
            puVar7[1] = uVar4;
            puVar7[2] = uVar6;
            if (iVar11 == iVar2) break;
            iVar1 = param_2[3];
          }
          *(undefined **)(param_1 + 0x24) = &UNK_0c8468c9;
          *(int **)(param_1 + 0x28) = param_2;
        }
      }
    }
  }
  return;
}


