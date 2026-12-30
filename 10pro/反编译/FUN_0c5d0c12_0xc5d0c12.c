// FUN_0c5d0c12 @ 0xc5d0c12  (thumb)

bool FUN_0c5d0c12(int param_1,int param_2)

{
  byte *pbVar1;
  uint in_r12;
  uint uVar2;
  int iVar3;
  
  param_1 = param_1 + 4;
  iVar3 = param_2 * 0x34 + param_1;
  uVar2 = in_r12;
  do {
    pbVar1 = (byte *)(param_1 + 0x30);
    param_1 = param_1 + 0x34;
    if ((*pbVar1 & 0x1c) == 8) {
      uVar2 = uVar2 + 1 & 0xff;
    }
    if ((int)((uint)*pbVar1 << 0x1e) < 0) {
      in_r12 = in_r12 + 1 & 0xff;
    }
  } while (param_1 != iVar3);
  return uVar2 < in_r12;
}


