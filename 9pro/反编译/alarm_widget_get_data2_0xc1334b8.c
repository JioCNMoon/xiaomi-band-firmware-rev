// alarm_widget_get_data2 @ 0xc1334b8  (thumb)

undefined4 * alarm_widget_get_data2(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  char acStack_12d [265];
  
  puVar6 = param_1;
  if (param_1 != (undefined4 *)0x0) {
    uVar9 = num_connects(0);
    iVar2 = (int)((ulonglong)uVar9 >> 0x20);
    uVar1 = func_0x0c434888(param_2);
    uVar7 = uVar1 - 1;
    if (uVar7 < 0x100) {
      pcVar5 = acStack_12d + 1;
      func_0x0c4349f0(pcVar5,param_2,uVar1);
      puVar4 = (undefined4 *)*param_1;
      if (*(char *)(param_2 + uVar7) == '.') {
        uVar1 = uVar7;
      }
      pcVar5[uVar1] = '\0';
      do {
        while( true ) {
          if (puVar4 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
          puVar6 = (undefined4 *)*puVar4;
          iVar3 = puVar6[7];
          bVar8 = (uint)uVar9 < (uint)puVar6[6];
          puVar4 = (undefined4 *)puVar4[2];
          if ((int)((iVar2 - iVar3) - (uint)bVar8) < 0 !=
              (SBORROW4(iVar2,iVar3) != SBORROW4(iVar2 - iVar3,(uint)bVar8))) break;
          FUN_0c12d15a(param_1,puVar6,0);
          op_alarm_clock_cb(puVar6);
        }
        if (((param_3 != 0) && (*(char *)(puVar6 + 4) != '\0')) &&
           (uVar7 = func_0x0c434888(puVar6[3]), uVar7 < uVar1)) {
          if ((acStack_12d[uVar1 - uVar7] == '.') &&
             (iVar3 = alarm_del_cb(pcVar5 + (uVar1 - uVar7),puVar6[3],uVar7), iVar3 != 0)) {
            return puVar6;
          }
        }
        iVar3 = free_incoming_data(pcVar5,puVar6[3]);
      } while (iVar3 == 0);
    }
    else {
      puVar6 = (undefined4 *)0x0;
    }
  }
  return puVar6;
}


