// FUN_0c7d2240 @ 0xc7d2240  (thumb)

void FUN_0c7d2240(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0xb8) == 0) {
LAB_0c7d22b6:
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 == 0) {
      iVar1 = report_screen_on_count_power_event(param_3);
      *(int *)(param_1 + 4) = iVar1;
    }
    func_0x0c4c8db0(iVar1,param_2,param_3);
    return;
  }
  piVar5 = *(int **)(param_1 + 0xb0);
joined_r0x0c7d225e:
  if (piVar5 != (int *)(param_1 + 0xb4)) {
    do {
      puVar7 = (undefined4 *)piVar5[5];
      if (puVar7[3] != 0) {
        puVar6 = (undefined4 *)puVar7[1];
        if (puVar6 != puVar7 + 2) {
          uVar4 = *(undefined4 *)(param_1 + 4);
          do {
            FUN_0c7d120c(puVar6[7],*puVar7,uVar4,param_2);
            puVar2 = (undefined4 *)puVar6[1];
            if ((undefined4 *)puVar6[1] == (undefined4 *)0x0) {
              do {
                puVar2 = (undefined4 *)puVar6[2];
                bVar8 = puVar6 == (undefined4 *)*puVar2;
                puVar6 = puVar2;
                if (bVar8) break;
                puVar6 = (undefined4 *)puVar2[2];
              } while (puVar2 != (undefined4 *)*puVar6);
            }
            else {
              do {
                puVar6 = puVar2;
                puVar2 = (undefined4 *)*puVar6;
              } while (puVar2 != (undefined4 *)0x0);
            }
          } while (puVar6 != puVar7 + 2);
        }
      }
      piVar3 = (int *)piVar5[1];
      if ((int *)piVar5[1] != (int *)0x0) goto LAB_0c7d22a6;
      do {
        piVar3 = (int *)piVar5[2];
        bVar8 = piVar5 != (int *)*piVar3;
        piVar5 = piVar3;
      } while (bVar8);
      if (piVar3 == (int *)(param_1 + 0xb4)) break;
    } while( true );
  }
  goto LAB_0c7d22b6;
LAB_0c7d22a6:
  do {
    piVar5 = piVar3;
    piVar3 = (int *)*piVar5;
  } while ((int *)*piVar5 != (int *)0x0);
  goto joined_r0x0c7d225e;
}


