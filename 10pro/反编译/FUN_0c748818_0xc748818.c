// FUN_0c748818 @ 0xc748818  (thumb)

undefined4 FUN_0c748818(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  ushort *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  ushort *unaff_r9;
  uint unaff_r10;
  ushort *unaff_r11;
  
  while (param_2 < param_4) {
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0xe) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    if (uVar1 == 0) {
      if (unaff_r8 != (int *)0x0) {
        uVar3 = FUN_0c748648(unaff_r8);
        *(undefined4 *)(unaff_r7 + 4) = uVar3;
      }
LAB_0c7487ce:
      unaff_r8 = (int *)FUN_0c72add4(8);
    }
    else if (unaff_r8 == (int *)0x0) goto LAB_0c7487ce;
    *(uint *)(unaff_r7 + 8) = unaff_r10 + 4;
    puVar2 = (undefined2 *)FUN_0c72add4(unaff_r10 + 4);
    FUN_0c72adf0(unaff_r8,puVar2);
    *puVar2 = *(undefined2 *)(unaff_r7 + 0xe);
    puVar2[1] = (short)unaff_r6;
    func_0x0c4c8db0(puVar2 + 2,unaff_r9,unaff_r10);
    unaff_r5 = (ushort *)((int)unaff_r5 + *(int *)(unaff_r7 + 8));
    unaff_r9 = unaff_r5 + 2;
    if (unaff_r11 < unaff_r9) break;
    param_4 = (int)unaff_r11 - (int)unaff_r5;
    unaff_r6 = (unaff_r5[1] & 0xff) << 8 | (uint)(unaff_r5[1] >> 8);
    unaff_r10 = unaff_r6;
    param_2 = unaff_r6 + 3;
  }
  if (unaff_r8 != (int *)0x0) {
    if (*unaff_r8 == 0) {
      status_init(unaff_r8 + -1);
      return *(undefined4 *)(unaff_r7 + 4);
    }
    uVar3 = FUN_0c748648(unaff_r8);
    *(undefined4 *)(unaff_r7 + 4) = uVar3;
  }
  return *(undefined4 *)(unaff_r7 + 4);
}


