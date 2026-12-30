// FUN_0c04f10a @ 0xc04f10a  (thumb)

int FUN_0c04f10a(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  int unaff_r5;
  char cVar9;
  int unaff_r7;
  int iVar10;
  int unaff_r8;
  int iVar11;
  int unaff_r10;
  int in_stack_0000002c;
  byte *in_stack_00000034;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int in_stack_0000005c;
  int in_stack_0000006c;
  int in_stack_00000078;
  int in_stack_00000084;
  uint in_stack_00000090;
  int in_stack_000000c0;
  uint in_stack_000000c8;
  
  *(char *)(param_3 + unaff_r5) = (char)unaff_r5;
  *(short *)(param_4 + 0x28) = (short)unaff_r7;
  *(int *)(unaff_r5 + unaff_r7) = param_4;
  if (in_stack_0000004c == 0) {
    iVar2 = *(int *)(unaff_r10 + 0xe4);
    iVar11 = 0;
    *(undefined4 *)(unaff_r10 + 0xfc) = 0;
    in_stack_0000004c = 0;
  }
  else {
    Hkc(&stack0x000000ac,in_stack_0000006c,1);
    iVar2 = *(int *)(unaff_r10 + 0xe4);
    if (iVar2 == 0x3e9) {
      iVar11 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0xe >> 3);
      if (in_stack_00000078 <= iVar11) {
        iVar11 = in_stack_00000078;
      }
      if (iVar11 < 2) {
        iVar11 = 2;
      }
      FUN_0c05b094(&stack0x000000ac,iVar11 + -2,0x100);
      iVar2 = *(int *)(unaff_r10 + 0xe4);
    }
    else {
      iVar11 = in_stack_0000005c - (LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3);
      if (in_stack_00000078 <= iVar11) {
        iVar11 = in_stack_00000078;
      }
      if (iVar11 < 2) {
        iVar11 = 2;
      }
    }
  }
  if ((iVar2 == 0x3ea) || (iVar2 != 1000)) {
    iVar2 = in_stack_0000005c - iVar11;
    app_demonstrate_data_init(&stack0x000000ac,iVar2);
    iVar8 = 0;
  }
  else {
    iVar8 = LZCOUNT(in_stack_000000c8) + in_stack_000000c0 + -0x19 >> 3;
    FUN_0c05b26c(&stack0x000000ac);
    iVar2 = iVar8;
  }
  if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
    FUN_0c058394();
  }
  else {
    FUN_0c058394();
  }
  if (in_stack_0000004c == 0) {
    FUN_0c058394();
    iVar3 = *(int *)(unaff_r10 + 0xe4);
    if (iVar3 != 1000) goto LAB_0c04f19a;
    iVar3 = *(int *)(unaff_r10 + 0xc4);
    iVar2 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
    if (iVar2 < 400) {
      iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar4 = 1000;
      goto LAB_0c04f27a;
    }
    bVar5 = 0xf0;
    iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
  }
  else {
    if (in_stack_0000006c == 0) {
      FUN_0c058394();
      iVar3 = *(int *)(unaff_r10 + 0xe4);
      if (iVar3 != 1000) goto LAB_0c04f19a;
LAB_0c05042c:
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      if (*(int *)(unaff_r10 + 0xe4) == 0x3e9) {
        app_demonstrate_data_init(&stack0x000000ac,iVar8);
      }
      FUN_0c054b80();
      iVar2 = FUN_0c054b80();
      if (iVar2 < 0) {
        return -3;
      }
      FUN_0c058394();
LAB_0c0504fe:
      iVar4 = *(int *)(unaff_r10 + 0xe4);
      iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
LAB_0c04f266:
      iVar3 = *(int *)(unaff_r10 + 0xc4);
      iVar2 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      if (iVar2 < 400) {
LAB_0c04f27a:
        iVar10 = 0;
        do {
          iVar2 = iVar2 * 2;
          iVar10 = iVar10 + 1;
        } while (iVar2 < 400);
      }
      else {
        iVar10 = 0;
      }
      cVar9 = (char)iVar10;
      if (iVar4 != 1000) {
        if (iVar4 == 0x3ea) {
          bVar5 = (byte)(iVar10 << 3) |
                  (byte)((in_stack_00000048 - 0x44eU & ~((int)(in_stack_00000048 - 0x44eU) >> 0x1f))
                        << 5) | 0x80;
        }
        else {
          bVar5 = (cVar9 + -2) * '\b' | (char)in_stack_00000048 * '\x10' | 0x60;
        }
        goto LAB_0c04f2b2;
      }
    }
    else {
      cVar9 = '\0';
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar3 = FUN_0c054b80();
      if (iVar3 < 0) {
        return -3;
      }
      FUN_0c058394();
      FUN_0c058394();
      FUN_0c058394();
      iVar3 = *(int *)(unaff_r10 + 0xe4);
      if (iVar3 != 1000) {
LAB_0c04f19a:
        if ((*(int *)(unaff_r10 + 0xe8) != iVar3) && (0 < *(int *)(unaff_r10 + 0xe8))) {
          FUN_0c058394();
          FUN_0c054b80();
          FUN_0c058394();
        }
        iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        if (iVar1 == iVar2 * 8 || iVar1 + iVar2 * -8 < 0 != SBORROW4(iVar1,iVar2 * 8)) {
          if (in_stack_0000004c == 0) {
            FUN_0c058394();
            iVar8 = FUN_0c054b80();
            if (iVar8 < 0) {
              return -3;
            }
            goto LAB_0c0504fe;
          }
          if (in_stack_0000006c == 0) {
            FUN_0c058394();
            iVar8 = FUN_0c054b80();
            if (iVar8 < 0) {
              return -3;
            }
            goto LAB_0c05042c;
          }
          if ((*(int *)(unaff_r10 + 0xe4) == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            FUN_0c058394();
          }
          FUN_0c058394();
          iVar8 = FUN_0c054b80();
          if (iVar8 < 0) {
            return -3;
          }
          iVar4 = *(int *)(unaff_r10 + 0xe4);
          if ((iVar4 == 0x3e9) && (*(int *)(unaff_r10 + 0x94) != 0)) {
            func_0x0c0c7898(in_stack_00000084 + iVar8,in_stack_00000084 + iVar2,iVar11);
            iVar4 = *(int *)(unaff_r10 + 0xe4);
          }
          iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
        }
        else {
          if ((in_stack_0000004c != 0) && (in_stack_0000006c == 0)) goto LAB_0c05042c;
          iVar4 = *(int *)(unaff_r10 + 0xe4);
        }
        goto LAB_0c04f266;
      }
      iVar2 = *(int *)(unaff_r10 + 0x90) / unaff_r8;
      iVar3 = *(int *)(unaff_r10 + 0xc4);
      iVar1 = in_stack_000000c0 - (0x20 - LZCOUNT(in_stack_000000c8));
      iVar4 = 1000;
      if (iVar2 < 400) goto LAB_0c04f27a;
    }
    bVar5 = (cVar9 + -2) * '\b';
  }
  bVar5 = bVar5 | ((char)in_stack_00000048 + -0x4d) * ' ';
LAB_0c04f2b2:
  if (iVar3 == 2) {
    bVar5 = bVar5 | 4;
  }
  *in_stack_00000034 = bVar5;
  *(uint *)(unaff_r10 + 0x89c) = in_stack_00000090 ^ in_stack_000000c8;
  if (in_stack_00000050 == 0) {
    uVar6 = *(undefined4 *)(unaff_r10 + 0xe4);
  }
  else {
    uVar6 = 0x3ea;
  }
  *(undefined4 *)(unaff_r10 + 0xe8) = uVar6;
  *(int *)(unaff_r10 + 0xf0) = unaff_r8;
  *(undefined4 *)(unaff_r10 + 0xec) = *(undefined4 *)(unaff_r10 + 0xc4);
  *(undefined4 *)(unaff_r10 + 0x100) = 0;
  if (iVar1 == in_stack_0000005c * 8 ||
      iVar1 + in_stack_0000005c * -8 < 0 != SBORROW4(iVar1,in_stack_0000005c * 8)) {
    if (((*(int *)(unaff_r10 + 0xe4) == 1000) && (in_stack_0000004c == 0)) && (2 < iVar8)) {
      pbVar7 = in_stack_00000034 + iVar8 + 1;
      do {
        pbVar7 = pbVar7 + -1;
        if (*pbVar7 != 0) break;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 2);
    }
  }
  else {
    iVar8 = 1;
    in_stack_00000034[1] = 0;
    *(undefined4 *)(unaff_r10 + 0x89c) = 0;
  }
  iVar8 = iVar11 + 1 + iVar8;
  if (*(int *)(unaff_r10 + 0x94) != 0) {
    return iVar8;
  }
  iVar2 = FUN_0c04dcb0(in_stack_00000034,iVar8,in_stack_0000002c);
  if (iVar2 != 0) {
    return -3;
  }
  return in_stack_0000002c;
}


