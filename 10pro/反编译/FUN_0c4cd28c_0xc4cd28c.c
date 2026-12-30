// FUN_0c4cd28c @ 0xc4cd28c  (thumb)

void FUN_0c4cd28c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint in_r12;
  int in_lr;
  
  do {
    pbVar1 = (byte *)(param_4 + 0x11);
    param_4 = param_4 + 0x14;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      bVar2 = *(byte *)(param_1 + 2);
      uVar3 = (uint)bVar2;
      in_lr = in_lr + 1;
      if (in_r12 < uVar3) {
        bVar2 = bVar2 - 1;
      }
      if (in_r12 < uVar3) {
        *(byte *)(param_1 + 2) = bVar2;
      }
      if (unaff_r4 == in_lr) break;
    }
    param_1 = param_1 + 0x14;
  } while (param_4 != param_2);
  *(byte *)(unaff_r5 + 0x11) = *(byte *)(unaff_r5 + 0x11) & 0xc1;
  return;
}


