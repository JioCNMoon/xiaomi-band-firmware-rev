/* reminder_data_list_remove @ 0xc4153b0 */

void reminder_data_list_remove(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *unaff_r8;
  uint *unaff_r10;
  uint *unaff_r11;
  
  *unaff_r11 = param_3;
  *unaff_r10 = param_1 << 8;
  if ((param_1 & 0xfffffffb | param_1 << 8) == 0xb) {
    *unaff_r8 = 0xb;
    *unaff_r11 = param_2;
    *unaff_r10 = param_2;
    func_0x0c413f1c();
  }
  else {
    uVar2 = param_3 & 1;
    if (uVar2 == 0) {
      if ((int)(param_3 << 0x1e) < 0) {
        uVar2 = 2;
        uVar1 = uVar2;
      }
      else if ((int)(param_3 << 0x1d) < 0) {
        uVar2 = 4;
        uVar1 = uVar2;
      }
      else {
        if (-1 < (int)(param_3 << 0x1c)) {
          return;
        }
        uVar2 = 8;
        uVar1 = uVar2;
      }
    }
    else {
      uVar1 = 1;
    }
    *unaff_r11 = param_3 & ~uVar1;
    *unaff_r8 = uVar2;
    func_0x0c413f1c();
  }
  return;
}

