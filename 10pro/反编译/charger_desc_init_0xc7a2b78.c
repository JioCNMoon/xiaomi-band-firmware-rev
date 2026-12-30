// charger_desc_init @ 0xc7a2b78  (thumb)

undefined4 * charger_desc_init(int *param_1,byte *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined2 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  
  if (((uint)param_2 & 3) == 0) {
    pbVar4 = (byte *)(uint)*param_2;
    if ((pbVar4 == (byte *)0x9) && (pbVar4 = *(byte **)(param_2 + 8), ((uint)pbVar4 & 3) == 0)) {
      pbVar4 = (byte *)(uint)*pbVar4;
    }
    if (-1 < (int)pbVar4 << 0x1e) {
      puVar10 = (undefined4 *)charger_chg_proc_plot(*(undefined4 *)(param_2 + 4),param_2);
      switch(*param_2) {
      case 6:
        puVar5 = (undefined4 *)*param_1;
        *param_1 = (int)(puVar5 + 3);
        uVar6 = puVar5[1];
        uVar3 = puVar5[2];
        *puVar10 = *puVar5;
        puVar10[1] = uVar6;
        puVar10[2] = uVar3;
        return puVar10;
      default:
        FUN_0c7a2b4c(3,0x2cc88b2c,0x2cc88b5c,0x112);
        return puVar10;
      case 9:
        FUN_0c7a2b4c(3,0x2cc88b74,0x2cc88b5c,0x106,0x2cc88c14,0x2cc88bcc,0x2cb343d8,0x2cb96a90);
        return puVar10;
      case 0xd:
      case 0x17:
        puVar5 = (undefined4 *)*param_1;
        *param_1 = (int)(puVar5 + 1);
        *puVar10 = *puVar5;
        return puVar10;
      case 0x12:
        return puVar10;
      }
    }
LAB_0c7a2c3a:
    puVar10 = (undefined4 *)report_screen_on_count_power_event(4);
    puVar5 = (undefined4 *)*param_1;
    *param_1 = (int)(puVar5 + 1);
    *puVar10 = *puVar5;
    return puVar10;
  }
  if ((int)param_2 << 0x1e < 0) goto LAB_0c7a2c3a;
  switch(param_2) {
  case (byte *)0x1:
    FUN_0c7a2b4c(3,0x2cc882b4,0x2cc88b5c,0x8e);
    goto code_r0x0c7a2c94;
  default:
    FUN_0c7a2b4c(2,0x2cc881c8,0x2cc88b5c,0xfa);
code_r0x0c7a2c94:
    puVar10 = (undefined4 *)0x0;
    break;
  case (byte *)0x5:
  case (byte *)0x19:
  case (byte *)0x1d:
  case (byte *)0x36:
  case (byte *)0x3a:
    goto LAB_0c7a2c3a;
  case (byte *)0x9:
    puVar9 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar9 + 4);
    uVar1 = *puVar9;
    puVar10 = (undefined4 *)report_screen_on_count_power_event(1);
    *(undefined1 *)puVar10 = uVar1;
    break;
  case (byte *)0xd:
    puVar9 = (undefined1 *)*param_1;
    *param_1 = (int)(puVar9 + 4);
    uVar1 = *puVar9;
    puVar10 = (undefined4 *)report_screen_on_count_power_event(1);
    *(undefined1 *)puVar10 = uVar1;
    break;
  case (byte *)0x11:
    puVar8 = (undefined2 *)*param_1;
    *param_1 = (int)(puVar8 + 2);
    uVar2 = *puVar8;
    puVar10 = (undefined4 *)report_screen_on_count_power_event(2);
    *(undefined2 *)puVar10 = uVar2;
    break;
  case (byte *)0x15:
    puVar8 = (undefined2 *)*param_1;
    *param_1 = (int)(puVar8 + 2);
    uVar2 = *puVar8;
    puVar10 = (undefined4 *)report_screen_on_count_power_event(2);
    *(undefined2 *)puVar10 = uVar2;
    break;
  case (byte *)0x21:
  case (byte *)0x25:
    puVar10 = (undefined4 *)report_screen_on_count_power_event(8);
    puVar5 = (undefined4 *)(*param_1 + 7U & 0xfffffff8);
    *param_1 = (int)(puVar5 + 2);
    uVar6 = puVar5[1];
    *puVar10 = *puVar5;
    puVar10[1] = uVar6;
    break;
  case (byte *)0x29:
    puVar10 = (undefined4 *)(*param_1 + 7U & 0xfffffff8);
    *param_1 = (int)(puVar10 + 2);
    uVar6 = FUN_0c67e49c(*puVar10,puVar10[1]);
    puVar10 = (undefined4 *)report_screen_on_count_power_event(4);
    *puVar10 = uVar6;
    break;
  case (byte *)0x2d:
    puVar10 = (undefined4 *)report_screen_on_count_power_event(8);
    puVar5 = (undefined4 *)(*param_1 + 7U & 0xfffffff8);
    *param_1 = (int)(puVar5 + 2);
    uVar6 = puVar5[1];
    *puVar10 = *puVar5;
    puVar10[1] = uVar6;
    break;
  case (byte *)0x31:
    piVar7 = (int *)*param_1;
    *param_1 = (int)(piVar7 + 1);
    iVar11 = *piVar7;
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    puVar10 = (undefined4 *)report_screen_on_count_power_event(1);
    *(char *)puVar10 = (char)iVar11;
  }
  return puVar10;
}


