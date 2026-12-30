// FUN_0c0c8710 @ 0xc0c8710  (thumb)

undefined4 FUN_0c0c8710(int param_1,uint param_2,undefined4 param_3,int param_4)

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
  int in_r12;
  uint in_lr;
  
code_r0x0c0c8710:
  iVar4 = param_4 + unaff_r4;
  if (param_2 < iVar4 + 4U) goto LAB_0c0c8668;
  uVar2 = *(uint *)(param_4 + unaff_r4);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if ((*(int *)(param_1 + 0x70) - (iVar4 + 4U)) / unaff_r8 < uVar2) goto LAB_0c0c8668;
  uVar6 = 0;
  iVar3 = uVar2 * 5 + iVar4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 5) {
    uVar2 = (uint)*(byte *)(iVar4 + 5) << 8 | (uint)*(byte *)(iVar4 + 4) << 0x10 |
            (uint)*(byte *)(iVar4 + 6);
    if (0x10ffff < uVar2) goto LAB_0c0c8668;
    if (uVar2 < uVar6) goto LAB_0c0c8668;
    uVar6 = uVar2 + 1;
    if ((*(char *)(param_1 + 0x74) != '\0') &&
       (*(uint *)(param_1 + 0x7c) <=
        ((*(ushort *)(iVar4 + 7) & 0xff) << 8 | (uint)(*(ushort *)(iVar4 + 7) >> 8)))) {
      uVar1 = 0x10;
      goto LAB_0c0c866a;
    }
  }
LAB_0c0c873e:
  unaff_r5 = unaff_r5 + 0xb;
  do {
    if (unaff_r5 == in_r12) {
      return 0;
    }
    uVar6 = (uint)*(byte *)(unaff_r5 + 0xb) << 8 | (uint)*(byte *)(unaff_r5 + 10) << 0x10 |
            (uint)*(byte *)(unaff_r5 + 0xc);
    uVar2 = *(uint *)(unaff_r5 + 0xd);
    uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18;
    if (uVar2 < unaff_r6) {
      uVar5 = *(uint *)(unaff_r5 + 0x11);
      unaff_r4 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                 uVar5 >> 0x18;
      if ((unaff_r4 < unaff_r6) && (in_lr <= uVar6)) {
        in_lr = uVar6 + 1;
        if (uVar2 == 0) break;
        iVar4 = param_4 + uVar2;
        if (iVar4 + 4U <= *(uint *)(param_1 + 0x70)) {
          uVar2 = *(uint *)(param_4 + uVar2);
          uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                  uVar2 >> 0x18;
          if (uVar2 <= *(int *)(param_1 + 0x70) - (iVar4 + 4U) >> 2) {
            uVar6 = 0;
            iVar3 = iVar4 + uVar2 * 4;
            while( true ) {
              if (iVar4 == iVar3) goto LAB_0c0c870c;
              uVar2 = (uint)*(byte *)(iVar4 + 5) << 8 | (uint)*(byte *)(iVar4 + 4) << 0x10 |
                      (uint)*(byte *)(iVar4 + 6);
              uVar5 = *(byte *)(iVar4 + 7) + uVar2;
              if ((0x10ffff < uVar5) || (iVar4 = iVar4 + 4, uVar2 < uVar6)) break;
              uVar6 = uVar5 + 1;
            }
          }
        }
      }
    }
LAB_0c0c8668:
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
  } while( true );
LAB_0c0c870c:
  if (unaff_r4 != 0) goto code_r0x0c0c870e;
  goto LAB_0c0c873e;
code_r0x0c0c870e:
  param_2 = *(uint *)(param_1 + 0x70);
  goto code_r0x0c0c8710;
}


