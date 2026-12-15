// phOsalNfc_ConsumeSemaphore @ 0xc9812b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 phOsalNfc_ConsumeSemaphore(int *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = _LAB_0c9812ec;
  uVar1 = _DAT_0c9812e8;
  if (param_1 == (int *)0x0) {
    func_0x0ca3dfe4(_DAT_0c9812f0,0x87e,0);
  }
  else if ((*param_1 == 5) || (*param_1 == 0x36)) {
    *(undefined1 *)((int)param_1 + 0x77) = *param_3;
    func_0x0c983d1c(uVar2,uVar1);
    return 0;
  }
  return 0xffffffea;
}


