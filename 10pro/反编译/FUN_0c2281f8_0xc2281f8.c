// FUN_0c2281f8 @ 0xc2281f8  (thumb)

void FUN_0c2281f8(undefined4 param_1,byte *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 *puStack_20;
  
  if (param_2 == (byte *)0x0) {
    FUN_0c21b874(param_1,&UNK_0c2e7e79);
  }
  else {
    uVar3 = (uint)*param_2;
    if (uVar3 == 0) {
      puVar5 = param_3 + 0x33;
      iVar1 = *(int *)param_3[0x47];
      FUN_0c130ab8(puVar5,*(undefined4 *)(param_2 + 0x10),0x40);
      *(undefined1 *)(param_3 + 0x43) = 2;
      *param_3 = *(undefined4 *)(iVar1 + 0xc4);
      param_3[1] = (undefined4 *)(iVar1 + 0xc4);
      *(undefined4 **)(*(int *)(iVar1 + 0xc4) + 4) = param_3;
      *(undefined4 **)(iVar1 + 0xc4) = param_3;
      *(int *)(iVar1 + 0xcc) = *(int *)(iVar1 + 0xcc) + 1;
      if (*(int *)(*(int *)(iVar1 + 0xd0) + 4) != 0) {
        uStack_30 = CONCAT31(uStack_30._1_3_,2);
        uStack_2c = 8;
        uStack_38 = 4;
        puStack_34 = puVar5;
        uStack_28 = uVar3;
        puStack_20 = &uStack_38;
        (**(code **)(param_3[0x47] + 4))(param_3[0x47],0,&uStack_30,puVar5);
        return;
      }
    }
    else if (uVar3 == 1) {
      if (*(int *)(param_2 + 4) == 4) {
        piVar2 = (int *)param_3[0x45];
        if (param_3 + 0x44 != piVar2) {
          do {
            if (piVar2[6] == **(int **)(param_2 + 0x10)) {
              iVar1 = *piVar2;
              *(int *)piVar2[1] = iVar1;
              *(int *)(iVar1 + 4) = piVar2[1];
              *piVar2 = 0;
              piVar2[1] = 0;
              if ((code *)piVar2[2] != (code *)0x0) {
                (*(code *)piVar2[2])(piVar2[9],0,piVar2 + 4,piVar2[3]);
              }
              aod_alarm_cb(piVar2 + -0x19);
              return;
            }
            piVar2 = (int *)piVar2[1];
          } while (param_3 + 0x44 != piVar2);
        }
      }
    }
    else {
      if ((int)(uVar3 << 0x18) < 0) {
        puStack_20 = (undefined4 *)report_screen_on_count_power_event(4);
        if (puStack_20 == (undefined4 *)0x0) {
          return;
        }
        *puStack_20 = *(undefined4 *)(param_2 + 8);
        uStack_2c = 4;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_30 = 1;
        iVar1 = FUN_0c228118(param_3,&uStack_30,&UNK_0c2e7db5);
        if (iVar1 != 0) {
          return;
        }
      }
      pcVar4 = *(code **)(param_3[0x47] + 4);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(param_3[0x47],0,param_2,param_3 + 0x33);
      }
    }
  }
  return;
}


