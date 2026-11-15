// delay_btn_event_cb @ 0xc1c1d68  (thumb)

int delay_btn_event_cb(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar7 = interconnect_state_clear();
  iVar9 = -0x1fff;
  for (iVar10 = 0; iVar10 != iVar7; iVar10 = iVar10 + 1) {
    iVar8 = *(int *)(**(int **)(param_1 + 8) + iVar10 * 4);
    if ((*(uint *)(iVar8 + 0x1c) & 0x40001) == 0) {
      sVar3 = *(short *)(iVar8 + 0x1a);
      sVar4 = nfc_crack_key_resp_callback();
      iVar8 = (int)(short)(sVar3 + sVar4);
      if (iVar9 < iVar8) {
        iVar9 = iVar8;
      }
    }
  }
  sVar3 = func_0x0c45980e(param_1);
  sVar4 = func_0x0c45983a(param_1);
  if (iVar9 != -0x1fff) {
    iVar9 = (int)(short)(((short)iVar9 - *(short *)(param_1 + 0x1a)) + sVar4);
  }
  sVar5 = FUN_0c1bb0bc(param_1);
  sVar1 = *(short *)(param_1 + 0x16);
  sVar2 = *(short *)(param_1 + 0x1a);
  sVar6 = FUN_0c1bbd02(param_1);
  iVar7 = (int)(short)((((sVar1 + -1) - sVar2) + sVar3 + sVar4 + sVar5) - sVar6);
  if (iVar7 < iVar9) {
    iVar7 = iVar9;
  }
  return iVar7;
}


