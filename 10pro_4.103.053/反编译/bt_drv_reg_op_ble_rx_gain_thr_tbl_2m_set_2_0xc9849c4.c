// bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set_2 @ 0xc9849c4  (thumb)

void bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set_2(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iStack_1c;
  
  piVar4 = *(int **)(param_1 + 0x18);
  FUN_0ca42574(param_1 + 0x20);
  if ((undefined4 *)piVar4[9] == (undefined4 *)0x0) {
    iVar1 = 0;
LAB_0c9849f0:
    iVar3 = *(int *)(param_1 + 0x18);
    if (*(byte *)(iVar3 + 0x20) - 1 < 4) {
      iStack_1c = 0;
      func_0x0c595e30(&iStack_1c,*(int *)(param_1 + 0x1c) + *(int *)(iVar3 + 0x1c));
      if (*(int *)(iVar3 + 0x18) != iStack_1c) {
        if (iVar1 == 0) {
          iVar1 = *piVar4;
          if (iVar1 == 0) {
            iVar1 = 0x2cd72bec;
          }
          FUN_0ca4ef40(4,0,0x2ccefee4,0x2ce0f5f4,0x2ccefe78,iVar1);
        }
        goto LAB_0c984a58;
      }
    }
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      iVar1 = 0x2cd72bec;
    }
    FUN_0ca4ef40(6,0,0x2cceff20,0x2ce0f5f4,0x2ccefe78,iVar1,piVar4[5]);
  }
  else {
    pcVar2 = *(code **)piVar4[9];
    if (pcVar2 == (code *)0x0) {
      iVar1 = 0;
      goto LAB_0c9849f0;
    }
    iVar1 = (*pcVar2)(piVar4[10],*(undefined4 *)(param_1 + 0x1c),piVar4[5]);
    if (-1 < iVar1) goto LAB_0c9849f0;
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      iVar3 = 0x2cd72bec;
    }
    FUN_0ca4ef40(4,0,0x2ccefea8,0x2ce0f5f4,0x2ccefe78,iVar3,iVar1);
LAB_0c984a58:
    func_0x0c596e18(*(undefined4 *)(param_1 + 0x1c),0,piVar4[5]);
    iVar1 = *(int *)(param_1 + 0x18);
    if (*(byte *)(iVar1 + 0x20) - 1 < 4) {
      func_0x0c595e30(*(int *)(param_1 + 0x1c) + *(int *)(iVar1 + 0x1c),iVar1 + 0x18);
    }
  }
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}


