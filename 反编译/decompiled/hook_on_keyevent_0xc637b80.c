/* hook_on_keyevent @ 0xc637b80 */

int hook_on_keyevent(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  uint uStack_c;
  
  uStack_c = (uint)*(ushort *)(unaff_r4 + 0x2c);
  *param_3 = param_4;
  param_3[1] = uStack_c;
  param_3[2] = unaff_r6;
  param_3[3] = unaff_r7;
  auStack_1c[0] = 0xb;
  uStack_18 = param_2;
  iVar1 = func_0x0c1101f8(*(undefined4 *)(param_1 + 0x370),0xe08,auStack_1c);
  if (-1 < iVar1) {
    return iVar1;
  }
  puVar2 = (undefined4 *)func_0x0c124610();
  func_0x0c130d74(3,uRam0c637bd0,uRam0c637bcc,*puVar2);
  return iVar1;
}

