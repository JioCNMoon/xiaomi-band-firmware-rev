// FUN_0cb2db88 @ 0xcb2db88  (thumb)

void FUN_0cb2db88(undefined1 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  puVar5 = param_2 + 0xe;
  iVar4 = (int)param_2[0x2e] >> 2;
  uVar3 = puVar5[iVar4 * 2];
  uVar6 = puVar5[iVar4 * 2 + 1];
  switch(param_2[0x2e] & 3) {
  case 0:
    pbVar2 = (byte *)0x200f0d29;
    uVar6 = 0;
    uVar3 = (uint)bRam200f0d28 << 0x18;
    break;
  case 1:
    pbVar2 = (byte *)0x200f0d28;
    break;
  case 2:
    pbVar1 = (byte *)0x200f0d28;
    goto code_r0x0cb2dbc8;
  case 3:
    pbVar2 = (byte *)0x200f0d28;
    goto code_r0x0cb2dbd0;
  default:
    goto LAB_0cb2dbd4;
  }
  pbVar1 = pbVar2 + 1;
  uVar3 = uVar3 | (uint)*pbVar2 << 0x10;
code_r0x0cb2dbc8:
  pbVar2 = pbVar1 + 1;
  uVar3 = uVar3 | (uint)*pbVar1 << 8;
code_r0x0cb2dbd0:
  uVar3 = uVar3 | *pbVar2;
LAB_0cb2dbd4:
  puVar5[iVar4 * 2] = uVar3;
  puVar5[iVar4 * 2 + 1] = uVar6;
  iVar4 = iVar4 + 1;
  if (0x37 < (int)param_2[0x2e]) {
    for (; iVar4 < 0x10; iVar4 = iVar4 + 1) {
      puVar5[iVar4 * 2] = 0;
      (puVar5 + iVar4 * 2)[1] = 0;
    }
    FUN_0cb2be38(param_2,puVar5,0x40,iVar4,param_4);
    iVar4 = 0;
  }
  for (; iVar4 < 0xe; iVar4 = iVar4 + 1) {
    puVar5[iVar4 * 2] = 0;
    (puVar5 + iVar4 * 2)[1] = 0;
  }
  param_2[0x2a] = param_2[0xc];
  param_2[0x2b] = param_2[0xd];
  param_2[0x2c] = param_2[10];
  param_2[0x2d] = param_2[0xb];
  FUN_0cb2be38(param_2,puVar5,0x40,param_2[0xb],param_4);
  uVar6 = *param_2;
  *param_1 = (char)((uint)uVar6 >> 0x18);
  param_1[1] = (char)((uint)uVar6 >> 0x10);
  param_1[2] = (char)((uint)uVar6 >> 8);
  param_1[3] = (char)uVar6;
  uVar6 = param_2[2];
  param_1[4] = (char)((uint)uVar6 >> 0x18);
  param_1[5] = (char)((uint)uVar6 >> 0x10);
  param_1[6] = (char)((uint)uVar6 >> 8);
  param_1[7] = (char)uVar6;
  uVar6 = param_2[4];
  param_1[8] = (char)((uint)uVar6 >> 0x18);
  param_1[9] = (char)((uint)uVar6 >> 0x10);
  param_1[10] = (char)((uint)uVar6 >> 8);
  param_1[0xb] = (char)uVar6;
  uVar6 = param_2[6];
  param_1[0xc] = (char)((uint)uVar6 >> 0x18);
  param_1[0xd] = (char)((uint)uVar6 >> 0x10);
  param_1[0xe] = (char)((uint)uVar6 >> 8);
  param_1[0xf] = (char)uVar6;
  uVar6 = param_2[8];
  param_1[0x10] = (char)((uint)uVar6 >> 0x18);
  param_1[0x11] = (char)((uint)uVar6 >> 0x10);
  param_1[0x12] = (char)((uint)uVar6 >> 8);
  param_1[0x13] = (char)uVar6;
  param_2[0x2e] = 0;
  return;
}


