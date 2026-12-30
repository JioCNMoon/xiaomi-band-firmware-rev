// FUN_0c4cd278 @ 0xc4cd278  (thumb)

void FUN_0c4cd278(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  int *unaff_r4;
  int iVar5;
  int unaff_r5;
  undefined1 unaff_r6;
  uint in_r12;
  int in_lr;
  
  iVar5 = *unaff_r4;
  *(undefined1 *)(unaff_r5 + 2) = unaff_r6;
  iVar2 = param_4 + 0xca8;
  do {
    pbVar1 = (byte *)(param_4 + 0x11);
    param_4 = param_4 + 0x14;
    if ((int)((uint)*pbVar1 << 0x1f) < 0) {
      bVar3 = *(byte *)(param_1 + 2);
      uVar4 = (uint)bVar3;
      in_lr = in_lr + 1;
      if (in_r12 < uVar4) {
        bVar3 = bVar3 - 1;
      }
      if (in_r12 < uVar4) {
        *(byte *)(param_1 + 2) = bVar3;
      }
      if (iVar5 == in_lr) break;
    }
    param_1 = param_1 + 0x14;
  } while (param_4 != iVar2);
  *(byte *)(unaff_r5 + 0x11) = *(byte *)(unaff_r5 + 0x11) & 0xc1;
  return;
}


