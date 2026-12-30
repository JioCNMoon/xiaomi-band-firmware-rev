// FUN_0c219edc @ 0xc219edc  (thumb)

void FUN_0c219edc(undefined4 param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (param_4 != (int *)0x0) {
    for (puVar6 = (undefined4 *)param_4[1]; puVar6 != (undefined4 *)0x0;
        puVar6 = *(undefined4 **)((int)puVar6 + *param_4 + 4)) {
      if (param_3 == 0) {
        iVar4 = (**(code **)(iRam200a1de8 + 4))(*(undefined2 *)puVar6);
        if (iVar4 == 0) {
          uVar5 = 0x2c6d039c;
        }
        else {
          iVar1 = FUN_0c1c073c(param_2,0);
          if (iVar1 == 0) {
            uVar5 = 0x2c6bd6fe;
          }
          else {
            iVar2 = FUN_0c1c073c(param_2,1);
            if (iVar2 != 0) {
              uVar5 = FUN_0c1c073c(param_2,2);
              FUN_0c1c11e4(param_2,&UNK_0c296b65);
              close_sync_timer(param_2,&UNK_0c296b65,7,*puVar6);
              if (*(int *)(iVar4 + 0xc) != 0) {
                FUN_0c3c83fc(iVar1);
              }
              uVar3 = (**(code **)(iVar4 + 0x1c))(iVar4);
              vibrate_custom_timer_cb(iVar2,uVar3);
              iVar4 = puVar6[1];
              if (iVar4 < 2) {
                iVar4 = 0x2c62996e;
                uVar3 = 0x2c64bb12;
              }
              else {
                uVar3 = 0x2c7af0ac;
              }
              check_support_language(uVar5,uVar3,iVar4);
              return;
            }
            uVar5 = 0x2c661ff0;
          }
        }
        goto LAB_0c219f90;
      }
      param_3 = (int)(short)((short)param_3 + -1);
    }
  }
  uVar5 = 0x2c69a918;
LAB_0c219f90:
  FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69ba79,uVar5);
  return;
}


