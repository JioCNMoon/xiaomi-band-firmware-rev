// FUN_0c7487b8 @ 0xc7487b8  (thumb)

undefined4 FUN_0c7487b8(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  ushort *unaff_r5;
  int unaff_r7;
  int *piVar5;
  ushort *unaff_r9;
  uint uVar6;
  ushort *unaff_r11;
  
  piVar5 = (int *)0x0;
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  do {
    uVar2 = (ushort)((unaff_r5[1] & 0xff) << 8) | unaff_r5[1] >> 8;
    uVar6 = (uint)uVar2;
    if ((int)unaff_r11 - (int)unaff_r5 <= (int)(uVar6 + 3)) break;
    uVar1 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0xe) = (ushort)((uVar1 & 0xff) << 8) | uVar1 >> 8;
    if (uVar1 == 0) {
      if (piVar5 != (int *)0x0) {
        uVar4 = FUN_0c748648(piVar5);
        *(undefined4 *)(unaff_r7 + 4) = uVar4;
      }
LAB_0c7487ce:
      piVar5 = (int *)FUN_0c72add4(8);
    }
    else if (piVar5 == (int *)0x0) goto LAB_0c7487ce;
    *(uint *)(unaff_r7 + 8) = uVar6 + 4;
    puVar3 = (undefined2 *)FUN_0c72add4(uVar6 + 4);
    FUN_0c72adf0(piVar5,puVar3);
    *puVar3 = *(undefined2 *)(unaff_r7 + 0xe);
    puVar3[1] = uVar2;
    func_0x0c4c8db0(puVar3 + 2,unaff_r9,uVar6);
    unaff_r5 = (ushort *)((int)unaff_r5 + *(int *)(unaff_r7 + 8));
    unaff_r9 = unaff_r5 + 2;
  } while (unaff_r9 <= unaff_r11);
  if (piVar5 != (int *)0x0) {
    if (*piVar5 == 0) {
      status_init(piVar5 + -1);
      return *(undefined4 *)(unaff_r7 + 4);
    }
    uVar4 = FUN_0c748648(piVar5);
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
  }
  return *(undefined4 *)(unaff_r7 + 4);
}


