// sc7061_watchdog_timeout @ 0xc96ae61  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc7061_watchdog_timeout(int *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 == 0) {
    return 0xffffffea;
  }
  if (*param_1 == 0x2b) {
    iVar1 = func_0x0c595e30(param_3,_DAT_0c96aea4,0x60,param_3,param_4);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(param_1[10] + 0x10);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1[10] + 0x10);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1[10] + 0x1c);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1[10] + 0x24);
    return 0;
  }
  return 0xffffffea;
}


