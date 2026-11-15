/* hVJ @ 0xc217e1c */

int hVJ(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint in_r12;
  int iVar3;
  uint in_lr;
  
  uVar1 = param_3 >> 0x10;
  while( true ) {
    if (param_2 < in_r12) {
      uVar1 = in_lr;
      in_lr = param_4;
    }
    param_4 = in_lr;
    iVar3 = uVar1 + param_4;
    in_lr = iVar3 / 2;
    iVar3 = (iVar3 - (iVar3 >> 0x1f) & 0xfffffffeU) + in_lr;
    iVar2 = param_3 + iVar3;
    if ((int)(uVar1 - param_4) < 2) break;
    in_r12 = (*(byte *)(iVar2 + 2) & 0x1f) << 0x10 | (uint)*(byte *)(iVar2 + 1) << 8 |
             (uint)*(byte *)(param_3 + iVar3);
  }
  iVar3 = param_3 + param_4 * 3;
  uVar1 = (uint)*(byte *)(iVar3 + 2) << 0x10;
  *param_1 = uVar1 & 0x1fffff | (uint)*(byte *)(iVar3 + 1) << 8 |
             (uint)*(byte *)(param_3 + param_4 * 3);
  return (uVar1 >> 0x15) + (param_4 + 1) * 0x20;
}

