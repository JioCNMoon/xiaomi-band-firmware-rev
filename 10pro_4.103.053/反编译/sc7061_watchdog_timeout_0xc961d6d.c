// sc7061_watchdog_timeout @ 0xc961d6d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_watchdog_timeout(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c961ddc,0x1a24,0);
    return 0xffffffe7;
  }
  func_0x0c983d1c(_LAB_0c961dd0,_LAB_0c961dcc,*param_1);
  if (*param_1 == 1) {
    uVar1 = _DAT_0c961dd8;
  }
  else {
    if (*param_1 != 4) {
      return 0xffffffe7;
    }
    uVar1 = _DAT_0c961dd4;
  }
  func_0x0c595e30(param_3,uVar1,0x60);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1[0x1a] + 0x24);
  *(undefined4 *)(param_3 + 0x14) = *(undefined4 *)(param_1[0x1a] + 0x1c);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1[0x1a] + 0xc);
  *(undefined4 *)(param_3 + 0x1c) = *(undefined4 *)(param_1[0x1a] + 0xc);
  return 0;
}


