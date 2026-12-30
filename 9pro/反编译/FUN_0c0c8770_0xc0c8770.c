// FUN_0c0c8770 @ 0xc0c8770  (thumb)

undefined4 FUN_0c0c8770(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint uVar6;
  int unaff_r9;
  uint unaff_r10;
  int in_r12;
  uint in_lr;
  
  do {
    while( true ) {
      if (param_3 == unaff_r9) goto LAB_0c0c870c;
      uVar2 = (uint)*(byte *)(param_3 + 5) << 8 | (uint)*(byte *)(param_3 + 4) << 0x10 |
              (uint)*(byte *)(param_3 + 6);
      uVar6 = *(byte *)(param_3 + 7) + uVar2;
      if ((0x10ffff < uVar6) || (param_3 = param_3 + 4, uVar2 < unaff_r10)) break;
      unaff_r10 = uVar6 + 1;
    }
LAB_0c0c8668:
    do {
      do {
        do {
          do {
            uVar1 = 8;
LAB_0c0c866a:
            param_1 = FUN_0c0b57ec(param_1,uVar1);
            uVar2 = *(uint *)(param_4 + 2);
            unaff_r6 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                       uVar2 >> 0x18;
          } while (((uint)(*(int *)(param_1 + 0x70) - param_4) < unaff_r6) || (unaff_r6 < 10));
          uVar2 = *(uint *)(param_4 + 6);
          uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
        } while ((unaff_r6 - 10) / 0xb < uVar2);
        in_lr = 1;
        unaff_r8 = 5;
        in_r12 = uVar2 * 0xb + param_4;
        unaff_r5 = param_4;
        while( true ) {
          if (unaff_r5 == in_r12) {
            return 0;
          }
          uVar6 = (uint)*(byte *)(unaff_r5 + 0xb) << 8 | (uint)*(byte *)(unaff_r5 + 10) << 0x10 |
                  (uint)*(byte *)(unaff_r5 + 0xc);
          uVar2 = *(uint *)(unaff_r5 + 0xd);
          uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
          if (unaff_r6 <= uVar2) goto LAB_0c0c8668;
          uVar5 = *(uint *)(unaff_r5 + 0x11);
          unaff_r4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                     uVar5 >> 0x18;
          if ((unaff_r6 <= unaff_r4) || (uVar6 < in_lr)) goto LAB_0c0c8668;
          in_lr = uVar6 + 1;
          if (uVar2 != 0) break;
LAB_0c0c870c:
          if (unaff_r4 != 0) {
            iVar4 = param_4 + unaff_r4;
            if (*(uint *)(param_1 + 0x70) < iVar4 + 4U) goto LAB_0c0c8668;
            uVar2 = *(uint *)(param_4 + unaff_r4);
            uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                    uVar2 >> 0x18;
            if ((*(int *)(param_1 + 0x70) - (iVar4 + 4U)) / unaff_r8 < uVar2) goto LAB_0c0c8668;
            uVar6 = 0;
            iVar3 = uVar2 * 5 + iVar4;
            for (; iVar4 != iVar3; iVar4 = iVar4 + 5) {
              uVar2 = (uint)*(byte *)(iVar4 + 5) << 8 | (uint)*(byte *)(iVar4 + 4) << 0x10 |
                      (uint)*(byte *)(iVar4 + 6);
              if ((0x10ffff < uVar2) || (uVar2 < uVar6)) goto LAB_0c0c8668;
              uVar6 = uVar2 + 1;
              if ((*(char *)(param_1 + 0x74) != '\0') &&
                 (*(uint *)(param_1 + 0x7c) <=
                  ((*(ushort *)(iVar4 + 7) & 0xff) << 8 | (uint)(*(ushort *)(iVar4 + 7) >> 8)))) {
                uVar1 = 0x10;
                goto LAB_0c0c866a;
              }
            }
          }
          unaff_r5 = unaff_r5 + 0xb;
        }
        param_3 = param_4 + uVar2;
      } while (*(uint *)(param_1 + 0x70) < param_3 + 4U);
      uVar2 = *(uint *)(param_4 + uVar2);
      uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18;
    } while (*(int *)(param_1 + 0x70) - (param_3 + 4U) >> 2 < uVar2);
    unaff_r10 = 0;
    unaff_r9 = param_3 + uVar2 * 4;
  } while( true );
}


