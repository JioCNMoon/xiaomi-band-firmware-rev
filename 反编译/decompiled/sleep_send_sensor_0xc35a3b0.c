/* sleep_send_sensor @ 0xc35a3b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep_send_sensor(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  
  *_DAT_0c35a3ec = unaff_r4;
  puVar1 = puRam0c35a3f0;
  if (param_1 != 0) {
    *(undefined4 *)(unaff_r5 + 0x30) = 2;
    func_0x0c359a64();
    return;
  }
  *(undefined1 *)(unaff_r5 + 0x50) = 0;
  *puVar1 = 0;
  iVar2 = func_0x0c3586c0();
  if (iVar2 != 0) {
    func_0x0c130d74(6,uRam0c35a3f4,*puVar1);
    return;
  }
  return;
}

