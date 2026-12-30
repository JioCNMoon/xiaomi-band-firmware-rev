// FUN_0c784c10 @ 0xc784c10  (thumb)

void FUN_0c784c10(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar3 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar3 = FUN_0c784070(), iVar3 != 0)) {
    iVar7 = iVar3 + 0x1058;
    fusion_center_page_control_next(iVar7);
    iVar1 = iRam2013c4e4;
    if (((iRam2013c4e4 != 0) || (iVar1 = FUN_0c784070(), iVar1 != 0)) &&
       (piVar6 = *(int **)(iVar1 + 0x1000), piVar6 != (int *)0x0)) {
      do {
        iVar1 = func_0x0c4c9518(piVar6 + 0x19,(int *)(param_1 + 0x60));
        if ((iVar1 == 0) && (iVar1 = func_0x0c4c9518(piVar6 + 1,param_1), iVar1 == 0)) {
          piVar5 = (int *)(param_1 + 0x20);
          piVar4 = piVar6 + 9;
          do {
            iVar9 = *piVar5;
            iVar8 = piVar5[1];
            iVar3 = piVar5[2];
            iVar1 = piVar5[3];
            piVar5 = piVar5 + 4;
            *piVar4 = iVar9;
            piVar4[1] = iVar8;
            piVar4[2] = iVar3;
            piVar4[3] = iVar1;
            piVar4 = piVar4 + 4;
          } while (piVar5 != (int *)(param_1 + 0x60));
          piVar6[0x29] = *(int *)(param_1 + 0xa0);
          FUN_0c78435c();
          FUN_0c21cdc4(iVar7);
          return;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0xac);
    if (puVar2 != (undefined4 *)0x0) {
      func_0x0c4c8db0(puVar2 + 1,param_1,0xa4);
      *puVar2 = 0;
      if (*(int *)(iVar3 + 0x1000) == 0) {
        *(int *)(iVar3 + 0x1000) = (int)puVar2;
      }
      else {
        **(undefined4 **)(iVar3 + 0x1004) = puVar2;
      }
      *(undefined4 **)(iVar3 + 0x1004) = puVar2;
      FUN_0c78435c();
    }
    FUN_0c21cdc4(iVar7);
  }
  return;
}


