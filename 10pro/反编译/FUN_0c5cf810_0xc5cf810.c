// FUN_0c5cf810 @ 0xc5cf810  (thumb)

void FUN_0c5cf810(undefined4 param_1)

{
  ushort *puVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  uint in_r12;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  do {
    uStack00000000 = 0x20121fb4;
    uStack00000004 = unaff_r4;
    uStack00000008 = in_r12;
    FUN_0c130d20(param_1,0x2cbf4954,0x2cbb23e4);
    if ((*(char *)(unaff_r4 + -7) == '\x10') &&
       ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x2c) + 4) << 0x1e) < 0)) {
      unaff_r9 = unaff_r9 + 1;
    }
    if (unaff_r9 == 3) {
      puVar1 = *(ushort **)(unaff_r7 + 0x24);
      *(byte *)(puVar1 + unaff_r6 * 0x1a + 0x1a) = (byte)puVar1[unaff_r6 * 0x1a + 0x1a] & 0xfd;
      if ((uint)*puVar1 <= (unaff_r6 + 1U & 0xffff)) {
LAB_0c5cf84c:
        uStack00000000 = func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 0x28));
        FUN_0c130d20(6,0x2cbf48f8,0x2cbb23e4,0x2cd4170c);
        FUN_0c5cf1ec(*(undefined4 *)(unaff_r7 + 4));
        FUN_0c981584(0x430004,0,1);
        uStack00000000 = func_0x0c4c8558(*(undefined4 *)(unaff_r7 + 8));
        FUN_0c130d20(6,0x2cbf4c78,0x2cbb23e4,0x2cd414ac);
        return;
      }
    }
    else if ((uint)**(ushort **)(unaff_r7 + 0x24) <= (unaff_r6 + 1U & 0xffff)) goto LAB_0c5cf84c;
    unaff_r6 = unaff_r6 + 1;
    func_0x0c4c8980();
    uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x2f);
    uStack00000004 = (uint)*(byte *)(unaff_r4 + 0x30);
    uStack00000000 = (uint)*(byte *)(unaff_r4 + 0x31);
    FUN_0c12a83c();
    param_1 = 6;
    *(int *)(unaff_r7 + 0x2c) = unaff_r6 * 0x34 + *(int *)(unaff_r7 + 0x24) + 0x30;
    in_r12 = (uint)*(byte *)(unaff_r4 + 0x2d);
    unaff_r4 = unaff_r4 + 0x34;
  } while( true );
}


