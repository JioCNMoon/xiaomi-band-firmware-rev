/* render_main_data @ 0xc000dd2 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_main_data(undefined4 param_1,undefined4 param_2,ushort *param_3,ushort param_4)

{
  ushort uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  uint unaff_r4;
  bool in_ZR;
  bool in_CY;
  undefined4 uStack_4;
  
  if (!in_CY || in_ZR) {
    if (unaff_r4 < uRam0c000e1c) {
      if (uRam0c000e20 < unaff_r4) {
        param_4 = param_4 | 0x10;
      }
    }
    else {
      param_4 = param_4 | 8;
    }
  }
  else {
    param_4 = param_4 | 4;
  }
  *param_3 = param_4;
  func_0x0c00227c();
  if (*pcRam0c000e18 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0c0022bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam0c0022c0)(0);
    return;
  }
  uVar1 = *_autoplay;
  uVar2 = (uint)uVar1;
  if (-1 < (int)(uVar2 << 0x11)) {
    if ((int)(uVar2 << 0x1d) < 0) {
      uVar2 = 5;
      goto code_r0x0c000bfa;
    }
    if ((uVar1 & 0x280) == 0) {
      if ((int)(uVar2 << 0x1c) < 0) {
        uVar2 = 3;
      }
      else if ((uVar1 & 0x13) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      goto code_r0x0c000bfa;
    }
  }
  uVar2 = 4;
code_r0x0c000bfa:
  if (uVar2 < 4) {
    uVar2 = 4;
  }
  uStack_4 = extraout_r1;
  func_0x0c002244(0x311a,(int)&uStack_4 + 2);
  if (((uint)uStack_4._2_2_ << 0x14) >> 0x1c < uVar2) {
    uStack_4 = CONCAT22(uStack_4._2_2_ & 0xf0ff | (ushort)(uVar2 << 8),(undefined2)uStack_4);
    func_0x0c00232c(0x311a);
  }
  return;
}

