// FUN_0c04f1a4 @ 0xc04f1a4  (thumb)

int FUN_0c04f1a4(void)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int unaff_r4;
  int unaff_r5;
  int iVar7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_NG;
  bool in_ZR;
  char in_OV;
  int in_stack_0000002c;
  byte *in_stack_00000034;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_0000005c;
  int in_stack_0000006c;
  int in_stack_00000084;
  uint in_stack_00000090;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  
  if (!in_ZR && in_NG == in_OV) {
    FUN_0c058394();
    FUN_0c054b80();
    FUN_0c058394();
  }
  iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  if (iVar1 == unaff_r5 * 8 || iVar1 + unaff_r5 * -8 < 0 != SBORROW4(iVar1,unaff_r5 * 8)) {
    if (in_stack_0000004c != 0) {
      if (in_stack_0000006c != 0) {
        if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
          FUN_0c058394();
        }
        FUN_0c058394();
        unaff_r4 = FUN_0c054b80();
        if (unaff_r4 < 0) {
          return -3;
        }
        iVar2 = *(int *)(unaff_r10 + 0xe4);
        if ((iVar2 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
          func_0x0c0c7898(in_stack_00000084 + unaff_r4,in_stack_00000084 + unaff_r5);
          iVar2 = *(int *)(unaff_r10 + 0xe4);
        }
        iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        goto LAB_0c04f266;
      }
      FUN_0c058394();
      unaff_r4 = FUN_0c054b80();
      if (unaff_r4 < 0) {
        return -3;
      }
      goto LAB_0c05042c;
    }
    FUN_0c058394();
    unaff_r4 = FUN_0c054b80();
    if (unaff_r4 < 0) {
      return -3;
    }
  }
  else {
    if ((in_stack_0000004c == 0) || (in_stack_0000006c != 0)) {
      iVar2 = *(int *)(unaff_r10 + 0xe4);
      goto LAB_0c04f266;
    }
LAB_0c05042c:
    FUN_0c058394();
    FUN_0c058394();
    FUN_0c058394();
    FUN_0c058394();
    FUN_0c058394();
    if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
      app_demonstrate_data_init(&stack0x000000ac,unaff_r4);
    }
    FUN_0c054b80();
    iVar1 = FUN_0c054b80();
    if (iVar1 < 0) {
      return -3;
    }
    FUN_0c058394();
  }
  iVar2 = *(int *)(unaff_r10 + 0xe4);
  iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
  iVar4 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
  if (iVar4 < 400) {
    iVar7 = 0;
    do {
      iVar4 = iVar4 * 2;
      iVar7 = iVar7 + 1;
    } while (iVar4 < 400);
  }
  else {
    iVar7 = 0;
  }
  if (iVar2 == 1000) {
    bVar3 = ((char)iVar7 + -2) * '\b' | ((char)in_stack_00000048 + -0x4d) * ' ';
  }
  else if (iVar2 == 0x3ea) {
    bVar3 = (byte)(iVar7 << 3) |
            (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f)) << 5)
            | 0x80;
  }
  else {
    bVar3 = ((char)iVar7 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
  }
  if (*(int *)(unaff_r10 + 0xc4) == 2) {
    bVar3 = bVar3 | 4;
  }
  *in_stack_00000034 = bVar3;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar5 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar5 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar5;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar1 == in_stack_0000005c * 8 ||
      iVar1 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar1,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < unaff_r4)) {
      pbVar6 = in_stack_00000034 + unaff_r4 + 1;
      do {
        pbVar6 = pbVar6 + -1;
        if (*pbVar6 != 0) break;
        unaff_r4 = unaff_r4 + -1;
      } while (unaff_r4 != 2);
    }
  }
  else {
    unaff_r4 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar1 = unaff_r9 + 1 + unaff_r4;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar1;
  }
  iVar1 = FUN_0c04dcb0(in_stack_00000034,iVar1,in_stack_0000002c);
  if (iVar1 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


