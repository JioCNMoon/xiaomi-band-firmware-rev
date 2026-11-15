/* quickapp_uninstall @ 0xc33d638 */

uint quickapp_uninstall(uint param_1,byte *param_2,byte *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint in_r12;
  
  for (; param_4 = param_4 ^ in_r12 >> 1, uVar3 = param_4 >> 1, uVar1 = (param_1 & 0xc ^ uVar3) >> 1
      , uVar2 = ((int)(param_4 << 0x1e) >> 0x1f & 0xcU ^ uVar1) >> 1,
      uVar3 = (int)(uVar2 << 0x1e) >> 0x1f & 0xcU ^
              ((int)(uVar1 << 0x1e) >> 0x1f & 0xcU ^
              ((int)(uVar3 << 0x1e) >> 0x1f & 0xcU ^ uVar2) >> 1) >> 1, param_2 != param_3;
      param_3 = param_3 + 1) {
    uVar3 = uVar3 ^ *param_3;
    uVar1 = ((int)(uVar3 << 0x1f) >> 0x1f & 0xcU ^ uVar3 >> 1) >> 1;
    in_r12 = (int)(uVar3 << 0x1e) >> 0x1f & 0xcU ^ uVar1;
    param_1 = (int)(uVar1 << 0x1e) >> 0x1f;
    param_4 = (int)((uVar3 >> 1) << 0x1e) >> 0x1f & 0xc;
  }
  return uVar3;
}

