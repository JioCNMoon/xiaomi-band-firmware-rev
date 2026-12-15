// FUN_0c14fcf0 @ 0xc14fcf0  (thumb)

void FUN_0c14fcf0(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  ushort *in_r12;
  int in_lr;
  
  do {
    if (unaff_r5 == 0) {
      FUN_0c14d31c();
      FUN_0c175ce8(2,0x2cbdb25c,0x108,0x2cd81644);
      return;
    }
    *(char *)(unaff_r7 + 0x8d) = (char)(*(uint *)(unaff_r7 + 0x14) / param_1);
    do {
      if ((*(int *)(unaff_r7 + 0x84) == *(int *)(unaff_r7 + 0x40)) &&
         (unaff_r4 == *(uint *)(unaff_r7 + 0x80))) {
        unaff_r10 = (uint)*(byte *)(unaff_r7 + 0x88);
        unaff_r9 = (uint)*(byte *)(unaff_r7 + 0x89);
        unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x8a);
        uVar1 = (uint)*(byte *)(unaff_r7 + 0x8b);
      }
      else {
        *(undefined4 *)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x3c);
        *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x40);
        uVar1 = (uint)*(byte *)(unaff_r7 + 0x8d);
        if ((uVar1 < 0xfd) &&
           (unaff_r8 = (uint)*(byte *)(unaff_r7 + 0x42), unaff_r9 = (uint)*(byte *)(unaff_r7 + 0x41)
           , unaff_r10 = (uint)*(byte *)(unaff_r7 + 0x40), 2 < uVar1)) {
          iVar2 = 0xff - uVar1;
          unaff_r8 = (iVar2 * (uint)*(byte *)(unaff_r7 + 0x42) + uVar1 * param_2) * 0x10000 >> 0x18;
          unaff_r9 = (iVar2 * (uint)*(byte *)(unaff_r7 + 0x41) + uVar1 * param_3) * 0x10000 >> 0x18;
          unaff_r10 = (iVar2 * (uint)*(byte *)(unaff_r7 + 0x40) + uVar1 * *(int *)(unaff_r7 + 0x28))
                      * 0x10000 >> 0x18;
        }
        *(uint *)(unaff_r7 + 0x88) =
             unaff_r10 & 0xff | (unaff_r9 & 0xff) << 8 | (unaff_r8 & 0xff) << 0x10 |
             (uint)*(byte *)(unaff_r7 + 0x8c) << 0x18;
        uVar1 = (uint)*(byte *)(unaff_r7 + 0x8c);
      }
      while( true ) {
        do {
          puVar4 = *(uint **)(unaff_r7 + 0x2c);
          *puVar4 = unaff_r10 & 0xff | (unaff_r9 & 0xff) << 8 | (unaff_r8 & 0xff) << 0x10 |
                    uVar1 << 0x18;
          in_lr = in_lr + 1;
          in_r12 = in_r12 + 1;
          *(uint **)(unaff_r7 + 0x2c) = puVar4 + 1;
          if (*(int *)(unaff_r7 + 0x30) == in_lr) {
            iVar2 = *(int *)(unaff_r7 + 8);
            in_r12 = *(ushort **)(unaff_r7 + 0xc);
            do {
              iVar2 = iVar2 + 1;
              *(int *)(unaff_r7 + 0x34) = *(int *)(unaff_r7 + 0x34) + *(int *)(unaff_r7 + 0x18);
              in_r12 = (ushort *)((int)in_r12 + *(int *)(unaff_r7 + 0x10));
              if (*(int *)(unaff_r7 + 0x1c) == iVar2) {
                return;
              }
            } while (*(int *)(unaff_r7 + 0x30) < 1);
            in_lr = 0;
            *(int *)(unaff_r7 + 8) = iVar2;
            *(ushort **)(unaff_r7 + 0xc) = in_r12;
            *(int *)(unaff_r7 + 0x24) = unaff_r7 + 0x40;
            *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x34);
          }
          uVar1 = ((uint)*in_r12 << 0x15) >> 0x1a;
          iVar2 = param_4 * ((byte)*in_r12 & 0x1f);
          param_2 = param_4 * (uint)(*(byte *)((int)in_r12 + 1) >> 3);
          unaff_r10 = (uint)(iVar2 * 0x10000) >> 0x18;
          **(undefined4 **)(unaff_r7 + 0x24) =
               *(undefined4 *)(*(int *)(unaff_r7 + 0x34) + in_lr * 4);
          unaff_r9 = uVar1 * 0x40d0000 >> 0x18;
          unaff_r8 = (uint)(param_2 * 0x10000) >> 0x18;
          *(int *)(unaff_r7 + 0x28) = iVar2 >> 8;
          uVar3 = (uint)*(byte *)(unaff_r7 + 0x43);
          unaff_r4 = unaff_r10 | unaff_r9 << 8 | unaff_r8 << 0x10 | unaff_r11 << 0x18;
          param_3 = (int)(uVar1 * 0x40d) >> 8;
          *(uint *)(unaff_r7 + 0x3c) = unaff_r4;
          param_2 = param_2 >> 8;
          uVar1 = unaff_r11;
        } while (uVar3 < 3);
        if (uVar3 != 0xff) break;
        iVar2 = *(int *)(unaff_r7 + 0x20);
        unaff_r8 = (iVar2 * (uint)*(byte *)(unaff_r7 + 0x42) + unaff_r11 * param_2) * 0x10000 >>
                   0x18;
        unaff_r9 = (iVar2 * (uint)*(byte *)(unaff_r7 + 0x41) + unaff_r11 * param_3) * 0x10000 >>
                   0x18;
        unaff_r10 = (iVar2 * (uint)*(byte *)(unaff_r7 + 0x40) +
                    unaff_r11 * *(int *)(unaff_r7 + 0x28)) * 0x10000 >> 0x18;
        uVar1 = 0xff;
      }
    } while ((*(byte *)(unaff_r7 + 0x87) == uVar3) && (*(byte *)(unaff_r7 + 0x83) == unaff_r11));
    uVar1 = ~((int)(*(int *)(unaff_r7 + 0x20) * (0xff - uVar3)) >> 8);
    unaff_r5 = (uint)*(byte *)(unaff_r7 + 0x8d);
    param_1 = uVar1 & 0xff;
    *(char *)(unaff_r7 + 0x8c) = (char)uVar1;
  } while( true );
}


