// FUN_0c1df824 @ 0xc1df824  (thumb)

int FUN_0c1df824(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int extraout_r1;
  uint uVar3;
  uint uVar4;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  int *in_r12;
  
LAB_0c1df828:
  if (*in_r12 == 0) goto LAB_0c1df5d2;
  *unaff_r10 = *unaff_r10 + 1;
  iVar2 = (*(code *)*in_r12)();
  FUN_0c1b8294();
  if (iVar2 < 0) {
LAB_0c1df7b8:
    FUN_0c1b8294();
    return iVar2;
  }
  if (iVar2 == 0) goto LAB_0c1df5ce;
  if (*unaff_r7 << 0x1b < 0) {
    iVar2 = FUN_0c1ca5a0();
    FUN_0c1b8294();
    FUN_0c1b8294();
    return iVar2;
  }
  FUN_0c1b8294();
  if (-1 < *unaff_r7 << 0x1e) {
LAB_0c1df732:
    FUN_0c1b8294();
    iVar2 = FUN_0c1cd54c();
    return iVar2;
  }
  if (unaff_r11 == unaff_r10) {
    iVar2 = FUN_0c1c86a8();
    FUN_0c1b8294();
    return iVar2;
  }
LAB_0c1df74a:
  if (unaff_r7[0x16] << 0xf < 0) {
    FUN_0c1b8294();
    FUN_0c1cf080();
    return -1;
  }
  if (unaff_r11 == (int *)0x0) {
    FUN_0c1b8294();
    iVar2 = FUN_0c1c9d70();
    return iVar2;
  }
  if (-1 < (int)((uint)*(byte *)((int)unaff_r11 + 5) << 0x1f)) {
    FUN_0c1b8294();
    iVar2 = FUN_0c1c9d70();
    return iVar2;
  }
  if ((int)((uint)*(byte *)((int)unaff_r11 + 5) << 0x1d) < 0) {
    if ((((unaff_r11[1] & 0xffff0800U) == 0x20800) && ((int)unaff_r6 < 0)) &&
       (unaff_r11[10] == (unaff_r6 & 0x7fffffff))) {
      iVar2 = FUN_0c1cfebc();
      return iVar2;
    }
    iVar2 = FUN_0c1c83a8();
    goto LAB_0c1df7b8;
  }
  piVar1 = (int *)FUN_0c1de954();
  if (piVar1 != (int *)0x0) {
    iVar2 = unaff_r7[0x15];
    *piVar1 = unaff_r7[0x14];
    piVar1[1] = iVar2;
    return 1;
  }
  goto LAB_0c1df5a8;
LAB_0c1df5ce:
  do {
    param_2 = unaff_r10[4];
LAB_0c1df5d2:
    do {
      do {
        unaff_r10 = *(int **)(param_2 + 0x2c);
        if (unaff_r10 == (int *)0x0) goto LAB_0c1df74a;
        while( true ) {
          param_2 = unaff_r10[4];
          uVar4 = *(uint *)(param_2 + ((*(uint *)(param_2 + 0x18) & unaff_r6) + 1) * -4);
          while( true ) {
            if (uVar4 == 0) goto LAB_0c1df4f6;
            iVar2 = param_2 + 0x30 + (uVar4 + 0x1fffffff) * 8;
            if (unaff_r6 == *(uint *)(iVar2 + 4)) break;
            uVar4 = *(uint *)(param_2 + 0x30 + (uVar4 + 0x1fffffff) * 8) & 0x3ffffff;
          }
          uVar3 = (uint)(*(byte *)(iVar2 + 3) >> 2);
          uVar4 = uVar3 & 0x30;
          if (uVar4 == 0x10) {
            iVar2 = FUN_0c1ca5a0();
            return iVar2;
          }
          if (uVar4 != 0x30) break;
          iVar2 = FUN_0c1daa88();
          if (iVar2 != 0) {
            return -1;
          }
        }
        if (-1 < (int)(uVar3 << 0x1e)) goto LAB_0c1df732;
LAB_0c1df4f6:
      } while (-1 < (int)((uint)*(byte *)((int)unaff_r10 + 5) << 0x1d));
      if (-1 < (int)((uint)*(byte *)((int)unaff_r10 + 5) << 0x1c)) {
        in_r12 = *(int **)(*(int *)(*(int *)(unaff_r8 + 0x10) + 0x44) +
                           (uint)*(ushort *)((int)unaff_r10 + 6) * 0x18 + 0x14);
        if (in_r12 != (int *)0x0) {
          if (in_r12[6] != 0) {
            *unaff_r10 = *unaff_r10 + 1;
            iVar2 = (*(code *)in_r12[6])();
            FUN_0c1b8294();
            FUN_0c1b8294();
            return iVar2;
          }
          goto LAB_0c1df828;
        }
        goto LAB_0c1df5d2;
      }
      if ((int)unaff_r6 < 0) {
        if ((unaff_r6 & 0x7fffffff) < (uint)unaff_r10[10]) {
          if (unaff_r11 == unaff_r10) {
            iVar2 = FUN_0c1df9b0();
            return iVar2;
          }
          goto LAB_0c1df74a;
        }
        if ((ushort)(*(short *)((int)unaff_r10 + 6) - 0x15U) < 9) goto LAB_0c1df524;
        goto LAB_0c1df5d2;
      }
    } while (8 < (ushort)(*(short *)((int)unaff_r10 + 6) - 0x15U));
    iVar2 = FUN_0c1c75c8();
  } while (iVar2 == 0);
  if (iVar2 < 0) {
LAB_0c1df5a8:
    FUN_0c1b8294();
  }
  else {
LAB_0c1df524:
    FUN_0c1c4fdc();
    FUN_0c1b8294();
    if (extraout_r1 != 6) {
      iVar2 = FUN_0c1c9d70();
      return iVar2;
    }
  }
  return -1;
}


