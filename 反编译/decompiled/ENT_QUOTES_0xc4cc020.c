/* ENT_QUOTES @ 0xc4cc020 */

int ENT_QUOTES(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  ushort *puVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  int in_r12;
  undefined4 *in_lr;
  int iStack00000000;
  int iStack00000004;
  
  do {
    puVar1 = (ushort *)(unaff_r11 + 4);
    puVar2 = (ushort *)(unaff_r11 + 6);
    unaff_r5 = unaff_r5 + 1;
    unaff_r11 = in_r12;
    if ((unaff_r9 - (uint)*puVar1 | (uint)*puVar2 << 0x10) < param_3) goto code_r0x0c4cbfe8;
    do {
      iVar6 = *unaff_r7 + 1;
      *unaff_r7 = iVar6;
      iVar3 = unaff_r7[1];
      iStack00000000 = unaff_r5;
      while( true ) {
        if (iVar6 == 10) {
          iStack00000004 = unaff_r8;
          func_0x0c130d74(6,uRam0c4cc070,uRam0c4cc06c,uRam0c4cc068);
          if (unaff_r8 != 0) {
            unaff_r8 = 1;
          }
          return unaff_r8;
        }
        unaff_r5 = iStack00000000 + 1;
        if ((unaff_r9 - (uint)*(ushort *)(iVar3 + 4) | (uint)*(ushort *)(iVar3 + 6) << 0x10) <
            (unaff_r9 - (uint)*(ushort *)(iVar3 + 0x10) | (uint)*(ushort *)(iVar3 + 0x12) << 0x10))
        break;
        iVar6 = *unaff_r7 + 1;
        *unaff_r7 = iVar6;
        iVar3 = iVar3 + 0xc;
        iStack00000000 = unaff_r5;
      }
      unaff_r4 = unaff_r8 - iStack00000000;
      param_4 = *unaff_r7 + iStack00000000;
      unaff_r7[1] = iVar3 + 0xc;
      unaff_r11 = iVar3 + -0xc;
code_r0x0c4cbfe8:
      uVar4 = *(undefined4 *)(unaff_r11 + 0x10);
      uVar5 = *(undefined4 *)(unaff_r11 + 0x14);
      *in_lr = *(undefined4 *)(unaff_r11 + 0xc);
      in_lr[1] = uVar4;
      in_lr[2] = uVar5;
      *(undefined4 *)(unaff_r11 + 0xc) = *(undefined4 *)(unaff_r11 + 0x18);
      *(undefined4 *)(unaff_r11 + 0x10) = *(undefined4 *)(unaff_r11 + 0x1c);
      *(undefined4 *)(unaff_r11 + 0x14) = *(undefined4 *)(unaff_r11 + 0x20);
      uVar4 = in_lr[1];
      uVar5 = in_lr[2];
      unaff_r8 = unaff_r5 + unaff_r4;
      *(undefined4 *)(unaff_r11 + 0x18) = *in_lr;
      *(undefined4 *)(unaff_r11 + 0x1c) = uVar4;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      in_r12 = unaff_r11 + -0xc;
    } while (unaff_r5 == param_4);
    param_3 = unaff_r9 - (uint)*(ushort *)(unaff_r11 + 0x10) |
              (uint)*(ushort *)(unaff_r11 + 0x12) << 0x10;
  } while( true );
}

