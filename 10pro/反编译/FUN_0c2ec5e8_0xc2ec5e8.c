// FUN_0c2ec5e8 @ 0xc2ec5e8  (thumb)

undefined4
FUN_0c2ec5e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 uStack_98;
  undefined2 uStack_96;
  undefined4 uStack_94;
  
  iVar1 = screen_init(0x270);
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 != 0) {
    iVar1 = FUN_0c2ea2f4();
    if (iVar1 != 0) {
      aod_alarm_cb(*(undefined4 *)(param_1 + 0x34));
      *(undefined4 *)(param_1 + 0x34) = 0;
      return 1;
    }
    iVar1 = report_screen_on_count_power_event(0x2c4);
    *(int *)(param_1 + 0x44) = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x4c) = param_1 + 0x4c;
      *(int *)(param_1 + 0x50) = param_1 + 0x4c;
      *(undefined4 *)(param_1 + 0x40) = 0;
      FUN_0c21cccc(param_1 + 0x58);
      FUN_0c21ce98(param_1 + 0x24,0);
      FUN_0c21cccc(param_1 + 8);
      if (param_2 == 1) {
        iVar1 = 0;
        do {
          func_0x0c4c8980(&uStack_96,0,0x6e);
          uStack_98 = 1;
          FUN_0c12a8bc(&uStack_96,0x6c,0x2cb53028,param_3);
          iVar3 = FUN_0c10ad34(1,1,0);
          if (iVar3 < 0) {
LAB_0c2ec7d8:
            piVar2 = (int *)FUN_0c1245bc();
            iVar3 = -*piVar2;
          }
          else {
            iVar4 = FUN_0c13d228(iVar3,&uStack_98,0x6e);
            if (iVar4 < 0) {
              FUN_0c0f9e48(iVar3);
              goto LAB_0c2ec7d8;
            }
            FUN_0c2eb048(iVar3,0xc);
            FUN_0c2eb048(iVar3,8);
          }
          *(int *)(param_1 + 0x30) = iVar3;
          if (0 < iVar3) goto LAB_0c2ec670;
          if (iVar1 == 1000000) goto LAB_0c2ec7b6;
          FUN_0c135d0c(iVar1);
          iVar1 = iVar1 + 100000;
        } while( true );
      }
      if (param_2 == 2) {
        iVar1 = 0;
        while( true ) {
          func_0x0c4c8980(&uStack_96,0,0x6e);
          uStack_98 = 2;
          uStack_94 = FUN_0c12894c(0x7f000001);
          uStack_96 = FUN_0c12892c(param_5);
          iVar3 = FUN_0c10ad34(2,1,0);
          if (iVar3 < 0) {
            piVar2 = (int *)FUN_0c1245bc();
            iVar3 = -*piVar2;
          }
          else {
            iVar4 = FUN_0c13d228(iVar3,&uStack_98,0x10);
            if (iVar4 < 0) {
              FUN_0c0f9e48(iVar3);
              piVar2 = (int *)FUN_0c1245bc();
              iVar3 = -*piVar2;
            }
            else {
              FUN_0c2eb048(iVar3,0xc);
              FUN_0c2eb048(iVar3,8);
            }
          }
          *(int *)(param_1 + 0x30) = iVar3;
          if (0 < iVar3) goto LAB_0c2ec670;
          if (iVar1 == 1000000) break;
          FUN_0c135d0c(iVar1);
          iVar1 = iVar1 + 100000;
        }
      }
      else {
        iVar1 = 0;
        while( true ) {
          func_0x0c4c8980(&uStack_98,0,0x70);
          piVar2 = (int *)FUN_0c1245bc();
          iVar4 = *piVar2;
          iVar3 = -iVar4;
          *(int *)(param_1 + 0x30) = iVar3;
          if (iVar4 < 0) break;
          if (iVar1 == 1000000) goto LAB_0c2ec7b6;
          FUN_0c135d0c(iVar1);
          iVar1 = iVar1 + 100000;
        }
LAB_0c2ec670:
        iVar1 = FUN_0c2ea558(*(undefined4 *)(param_1 + 0x34),iVar3,5,&UNK_0c3abff5,param_1);
        if (iVar1 != 0) {
          *(int *)(param_1 + 4) = iVar1;
          FUN_0c2ea380(*(undefined4 *)(param_1 + 0x34),1,0x2cb53030);
          return 0;
        }
      }
LAB_0c2ec7b6:
      FUN_0c2ec53c(param_1);
      return 7;
    }
    FUN_0c2ec53c(param_1);
  }
  return 3;
}


