// FUN_0c12bb68 @ 0xc12bb68  (thumb)

undefined4 FUN_0c12bb68(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  
  if (param_3 < 3) {
    if (param_2 == 0) {
      if (param_3 != 2) {
        if (param_4 == 0) {
          param_4 = (uint)(*(int *)(param_1 + 0x2c) == 0) << 6;
        }
        goto LAB_0c12bb88;
      }
LAB_0c12bbf2:
      FUN_0c12bc68(param_1);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x34) != iVar3) goto LAB_0c12bc44;
      param_4 = 0;
      bVar6 = *(byte *)(param_1 + 0x7e);
      param_2 = 0;
      bVar5 = bVar6 & 0xf3;
LAB_0c12bbb6:
      if ((iVar3 != 0) && ((bVar6 & 8) == 0)) {
        aod_alarm_cb(iVar3);
      }
      *(int *)(param_1 + 0x34) = param_2;
      *(int *)(param_1 + 0x38) = param_2;
      *(int *)(param_1 + 0x2c) = param_2;
      *(int *)(param_1 + 0x30) = param_4;
    }
    else {
      if (param_4 == 0) goto LAB_0c12bc5a;
      if (param_3 == 2) goto LAB_0c12bbf2;
LAB_0c12bb88:
      FUN_0c12bc68(param_1);
      iVar3 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x34) != iVar3) {
LAB_0c12bc44:
        uVar4 = 0x10;
LAB_0c12bc46:
        Kthread(param_1);
        goto LAB_0c12bc4c;
      }
      bVar6 = *(byte *)(param_1 + 0x7e);
      bVar5 = bVar6 & 0xf3;
      if (param_3 != 1) {
        if (param_3 == 2) {
          param_2 = 0;
          goto LAB_0c12bbb6;
        }
        if (param_4 == 0) goto LAB_0c12bbe2;
LAB_0c12bbac:
        if (param_2 == 0) {
          param_2 = report_screen_on_count_power_event(param_4);
          if (param_2 == 0) {
            uVar4 = 0xc;
            goto LAB_0c12bc46;
          }
          param_4 = param_4 + param_2;
        }
        else {
          bVar5 = bVar5 | 8;
          param_4 = param_4 + param_2;
        }
        goto LAB_0c12bbb6;
      }
      bVar5 = bVar5 | 4;
      if (param_4 != 0) goto LAB_0c12bbac;
LAB_0c12bbe2:
      if (iVar3 == 0) {
        FUN_0c124180(0x2cb2a0f4,0xcc);
        goto LAB_0c12bc44;
      }
      bVar5 = bVar5 | bVar6 & 8;
    }
    *(byte *)(param_1 + 0x7e) = bVar5;
    Kthread(param_1);
    uVar1 = 0;
  }
  else {
LAB_0c12bc5a:
    uVar4 = 0x16;
LAB_0c12bc4c:
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar1 = 0xffffffff;
    *puVar2 = uVar4;
  }
  return uVar1;
}


