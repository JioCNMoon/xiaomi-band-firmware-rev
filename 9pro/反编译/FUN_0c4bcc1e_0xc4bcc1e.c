// FUN_0c4bcc1e @ 0xc4bcc1e  (thumb)

void FUN_0c4bcc1e(uint param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  byte bVar2;
  uint uVar3;
  uint unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  uint uVar5;
  int unaff_r7;
  uint in_r12;
  uint uVar6;
  uint in_lr;
  
  while( true ) {
    *(uint *)(param_3 + 0x9c4) = unaff_r7 - in_r12 * (*(int *)(param_4 + unaff_r6 * 4) >> 3);
    *(uint *)(param_4 + (param_2 + 0x1f1) * 8) =
         *(int *)(param_4 + (param_2 + 0x1f1) * 8) -
         in_lr * (*(int *)(param_4 + (*(byte *)(param_4 + unaff_r5) + 0x4be) * 4) >> 3);
    *(uint *)(param_3 + 0xf8c) =
         *(int *)(param_3 + 0xf8c) -
         in_r12 * (*(int *)(param_4 + (*(byte *)(param_4 + unaff_r5) + 0x4be) * 4) >> 3);
    param_2 = unaff_r4 + 1 & 0xff;
    if (0x6d < param_2) break;
    iVar4 = param_4 + (param_2 + 0x18c) * 2;
    uVar3 = *(ushort *)(iVar4 + 4) + param_2 + 0x1c;
    sVar1 = (short)uVar3;
    *(short *)(iVar4 + 4) = sVar1;
    if (0x3ff < (uVar3 & 0xffff)) {
      *(short *)(param_4 + (param_2 + 0x18c) * 2 + 4) = sVar1 + -0x400;
    }
    uVar3 = (uint)*(ushort *)(param_4 + (param_2 + 0x18c) * 2 + 4);
    if (uVar3 < 0x300) {
      if (uVar3 < 0x200) {
        uVar5 = uVar3;
        if (0xff < uVar3) {
          uVar5 = uVar3 - 0x100;
        }
      }
      else {
        uVar5 = uVar3 - 0x200;
      }
    }
    else {
      uVar5 = uVar3 - 0x300;
    }
    uVar6 = (uint)*(byte *)(uVar5 + 0x2c7ae9f0);
    in_lr = (uint)*(byte *)(0x2c7aeaef - uVar5);
    in_r12 = uVar6;
    if (0xff < uVar3) {
      if (uVar3 < 0x200) {
        in_r12 = in_lr;
        in_lr = -uVar6;
      }
      else if (uVar3 < 0x300) {
        in_r12 = -uVar6;
        in_lr = -in_lr;
      }
      else {
        in_r12 = -in_lr;
        in_lr = uVar6;
      }
    }
    unaff_r5 = 0x1558;
    *(uint *)(param_4 + (param_2 + 0x7f) * 8) =
         *(int *)(param_4 + (param_2 + 0x7f) * 8) -
         in_lr * (*(int *)(param_4 + (*(byte *)(param_4 + 0x1558) + 0x1da) * 4) >> 3);
    param_3 = param_4 + param_2 * 8;
    *(uint *)(param_3 + 0x3fc) =
         *(int *)(param_3 + 0x3fc) -
         in_r12 * (*(int *)(param_4 + (*(byte *)(param_4 + 0x1558) + 0x1da) * 4) >> 3);
    *(uint *)(param_4 + (param_2 + 0x138) * 8) =
         *(int *)(param_4 + (param_2 + 0x138) * 8) -
         in_lr * (*(int *)(param_4 + (*(byte *)(param_4 + 0x1558) + 0x34c) * 4) >> 3);
    unaff_r7 = *(int *)(param_3 + 0x9c4);
    unaff_r6 = *(byte *)(param_4 + 0x1558) + 0x34c;
    unaff_r4 = param_2;
  }
  if (0x19 < param_1) {
    *(undefined4 *)(param_4 + (*(byte *)(param_4 + 0x1558) + 0x1da) * 4) =
         *(undefined4 *)(param_4 + 0x58);
    *(undefined4 *)(param_4 + (*(byte *)(param_4 + 0x1558) + 0x34c) * 4) =
         *(undefined4 *)(param_4 + 0x30);
    *(undefined4 *)(param_4 + (*(byte *)(param_4 + 0x1558) + 0x4be) * 4) =
         *(undefined4 *)(param_4 + 0x80);
    bVar2 = *(char *)(param_4 + 0x1558) + 1;
    *(byte *)(param_4 + 0x1558) = bVar2;
    if (0x95 < bVar2) {
      *(undefined1 *)(param_4 + 0x1558) = 0;
    }
  }
  return;
}


