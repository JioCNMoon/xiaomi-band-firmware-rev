// widget_12_draw_hourly @ 0xc18aab8  (thumb)

int widget_12_draw_hourly(int param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_r1;
  
  func_0x0c2fe1f4(*(undefined4 *)(param_1 + 4),param_2,0,0,0);
  if (extraout_r1 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = func_0x0c2ff0fc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x54),
                            *(undefined2 *)(param_1 + 0x58));
    iVar1 = (uint)*(ushort *)(param_1 + 0x58) - iVar1;
    if (iVar1 != 0) {
      iVar1 = -1;
    }
  }
  return iVar1;
}


