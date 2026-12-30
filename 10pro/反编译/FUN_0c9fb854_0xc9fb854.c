// FUN_0c9fb854 @ 0xc9fb854  (thumb)

undefined4 FUN_0c9fb854(int param_1,undefined1 param_2,int *param_3,int param_4,int param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  piVar1 = (int *)async_complete_screen_state_change(1,0x1c,param_3,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    *(undefined1 *)(piVar1 + 2) = param_2;
    iVar6 = *param_3;
    piVar1[5] = param_4;
    piVar1[6] = param_5;
    piVar1[3] = iVar6;
    puVar2 = (undefined4 *)async_complete_screen_state_change(iVar6,0xc);
    piVar1[4] = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      if (0 < iVar6) {
        puVar5 = (undefined4 *)param_3[1];
        uVar3 = puVar5[1];
        uVar4 = puVar5[2];
        *puVar2 = *puVar5;
        puVar2[1] = uVar3;
        puVar2[2] = uVar4;
        if (iVar6 != 1) {
          iVar7 = 0xc;
          iVar6 = 1;
          while( true ) {
            puVar5 = (undefined4 *)((int)puVar5 + iVar7);
            puVar2 = (undefined4 *)(piVar1[4] + iVar7);
            uVar3 = puVar5[1];
            uVar4 = puVar5[2];
            *puVar2 = *puVar5;
            puVar2[1] = uVar3;
            puVar2[2] = uVar4;
            iVar6 = iVar6 + 1;
            iVar7 = iVar7 + 0xc;
            if (piVar1[3] <= iVar6) break;
            puVar5 = (undefined4 *)param_3[1];
          }
        }
      }
      iVar6 = *(int *)(param_1 + 8);
      *piVar1 = iVar6;
      piVar1[1] = param_1 + 8;
      *(int **)(iVar6 + 4) = piVar1;
      *(int **)(param_1 + 8) = piVar1;
      return 0;
    }
    aod_alarm_cb(piVar1);
  }
  return 0xffffffff;
}


