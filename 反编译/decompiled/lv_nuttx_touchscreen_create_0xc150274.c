/* lv_nuttx_touchscreen_create @ 0xc150274 */

uint lv_nuttx_touchscreen_create
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 *param_6,undefined4 *param_7)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint extraout_r1;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  
  uStack00000010 = param_3;
  uStack00000014 = param_4;
  if (*unaff_r5 != -1) {
    param_6 = &stack0x0000000c;
    param_7 = &param_6;
    func_0x0c15cc14();
  }
  if ((unaff_r5[1] - 1U < (uint)(*(int *)(unaff_r4 + 0xc) - *(int *)(unaff_r4 + 8) >> 2)) &&
     (uVar2 = *(uint *)(*(int *)(unaff_r4 + 8) + (unaff_r5[1] - 1U) * 4), uVar2 != 0)) {
    return uVar2;
  }
  func_0x0c12bd0c();
  *(char *)(unaff_r6 + 5) = (char)unaff_r4;
  puVar1 = puRam0c150314;
  if (-1 < (int)(extraout_r1 << 0x18)) {
    if (((*puRam0c150314 & 1) == 0) && (iVar3 = func_0x0c689630(puRam0c150314), iVar3 != 0)) {
      uVar4 = func_0x0c12542c(0x3f,uRam0c150318,0);
      *puRam0c15031c = uVar4;
      func_0x0c689668(puVar1);
    }
    if (extraout_r1 - 0x41 < 0x1a) {
      return extraout_r1 + 0x20 & 0xff;
    }
  }
  return extraout_r1;
}

