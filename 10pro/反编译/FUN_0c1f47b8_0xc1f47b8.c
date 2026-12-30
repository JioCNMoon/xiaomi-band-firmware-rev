// FUN_0c1f47b8 @ 0xc1f47b8  (thumb)

undefined8 FUN_0c1f47b8(void)

{
  sbyte sVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) goto LAB_0c1f47ba;
  uVar3 = (uint)*(ushort *)(unaff_r4 + 6);
  if (uVar3 - 0x15 < 9) {
    if (*(char *)(*(int *)(*(int *)(*(int *)(unaff_r4 + 0x20) + 0xc) + 0x20) + 4) != '\0') {
      ActResBP();
      goto LAB_0c1f48a6;
    }
    if (unaff_r9 != 0xffffffff) goto LAB_0c1f489c;
    if (*(ushort *)((int)unaff_r8 + 6) - 0x15 < 9) {
      if (*(char *)(*(int *)(*(int *)(unaff_r8[8] + 0xc) + 0x20) + 4) == '\0') {
        if (((uVar3 == *(ushort *)((int)unaff_r8 + 6)) &&
            (sVar1 = *(sbyte *)(unaff_r11 + uVar3 + -0x15),
            unaff_r10 <= *(uint *)(unaff_r8[8] + 0x14) >> sVar1)) &&
           (unaff_r7[1] + unaff_r10 <= *(uint *)(*(int *)(unaff_r4 + 0x20) + 0x14) >> sVar1)) {
          func_0x0c4c8db0(unaff_r8[9],
                          *(int *)(unaff_r4 + 0x24) + (unaff_r7[1] << (*unaff_r7 & 0xff)),
                          unaff_r10 << (*unaff_r7 & 0xff));
        }
        else {
          iVar4 = 0;
          *unaff_r7 = 0xffffffff;
          do {
            FUN_0c1c7bf8();
            if ((extraout_r1 == 6) || (iVar2 = FUN_0c1df9b0(), iVar2 < 0)) goto LAB_0c1f4882;
            iVar4 = iVar4 + 1;
          } while (iVar4 < (int)unaff_r10);
          unaff_r9 = *unaff_r7;
        }
        goto LAB_0c1f47ba;
      }
      ActResBP();
    }
    else {
      ActResBP();
    }
LAB_0c1f4882:
    iVar4 = *unaff_r8;
    *unaff_r8 = iVar4 + -1;
    if (iVar4 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10));
    }
  }
  else {
LAB_0c1f489c:
    ActResBP();
LAB_0c1f48a6:
    if (0xfffffff4 < unaff_r9) goto LAB_0c1f4882;
  }
  unaff_r8 = (int *)0x0;
  unaff_r9 = 6;
LAB_0c1f47ba:
  return CONCAT44(unaff_r9,unaff_r8);
}


