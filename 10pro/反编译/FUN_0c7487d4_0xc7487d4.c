// FUN_0c7487d4 @ 0xc7487d4  (thumb)

undefined4 FUN_0c7487d4(int *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  ushort *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  ushort *unaff_r9;
  uint unaff_r10;
  ushort *unaff_r11;
  
LAB_0c7487d6:
  *(uint *)(unaff_r7 + 8) = unaff_r10 + 4;
  puVar3 = (undefined2 *)FUN_0c72add4(unaff_r10 + 4);
  FUN_0c72adf0(param_1,puVar3);
  *puVar3 = *(undefined2 *)(unaff_r7 + 0xe);
  puVar3[1] = (short)unaff_r6;
  func_0x0c4c8db0(puVar3 + 2,unaff_r9,unaff_r10);
  unaff_r5 = (ushort *)((int)unaff_r5 + *(int *)(unaff_r7 + 8));
  unaff_r9 = unaff_r5 + 2;
  if ((unaff_r11 < unaff_r9) ||
     (unaff_r6 = (unaff_r5[1] & 0xff) << 8 | (uint)(unaff_r5[1] >> 8),
     (int)unaff_r11 - (int)unaff_r5 <= (int)(unaff_r6 + 3))) {
    if (param_1 != (int *)0x0) {
      if (*param_1 == 0) {
        status_init(param_1 + -1);
        return *(undefined4 *)(unaff_r7 + 4);
      }
      uVar2 = FUN_0c748648(param_1);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
    }
    return *(undefined4 *)(unaff_r7 + 4);
  }
  uVar1 = *unaff_r5;
  *(ushort *)(unaff_r7 + 0xe) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
  unaff_r10 = unaff_r6;
  if (uVar1 != 0) goto code_r0x0c748826;
  if (param_1 != (int *)0x0) {
    uVar2 = FUN_0c748648(param_1);
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
  }
  goto LAB_0c7487ce;
code_r0x0c748826:
  if (param_1 == (int *)0x0) {
LAB_0c7487ce:
    param_1 = (int *)FUN_0c72add4(8);
  }
  goto LAB_0c7487d6;
}


