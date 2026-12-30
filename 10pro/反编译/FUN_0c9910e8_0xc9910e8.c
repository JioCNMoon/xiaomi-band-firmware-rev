// FUN_0c9910e8 @ 0xc9910e8  (thumb)

void FUN_0c9910e8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uStack0000001c;
  int iStack00000020;
  uint in_stack_0000002c;
  uint in_stack_00000030;
  
  iVar1 = func_0x0ca00e08(param_1,0);
  in_stack_0000002c = iVar1;
  iVar2 = func_0x0ca00c88(*(undefined4 *)(param_1 + 0x34));
  if (iVar2 == 0) {
    uStack0000001c = 0;
    iStack00000020 = 0;
  }
  else {
    iVar6 = 0;
    uStack0000001c = 0;
    iStack00000020 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x38);
      if (iVar5 == 0) {
        iVar6 = iVar6 + 1;
        if (iVar2 != iVar6) {
          do {
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar2);
        }
        break;
      }
      iVar3 = *(int *)(param_1 + 0x7c);
      if (iVar3 != 0) {
        while( true ) {
          iVar5 = FUN_0c12a8bc(iVar3,*(undefined2 *)(param_1 + 0x80),0x2ccab0d8,iVar5);
          if (iVar5 < (int)(*(ushort *)(param_1 + 0x80) - 1)) break;
          *(ushort *)(param_1 + 0x80) = *(ushort *)(param_1 + 0x80) << 1;
          iVar3 = func_0x0ca00f98(*(undefined4 *)(param_1 + 0x7c));
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x7c) = iVar3;
        }
        if ((*(int *)(param_1 + 0x7c) != 0) &&
           (iVar5 = func_0x0ca00420(*(int *)(param_1 + 0x7c),&stack0x0000002c), iVar5 == 1)) {
          uVar4 = in_stack_00000030 & 0xffff;
          if (iVar2 + -1 != iVar6) {
            uVar4 = uVar4 + iVar1;
          }
          iStack00000020 = iStack00000020 + uVar4;
          if (uStack0000001c < in_stack_00000030 >> 0x10) {
            uStack0000001c = in_stack_00000030 >> 0x10;
          }
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar2 != iVar6);
  }
  in_stack_0000002c = *(uint *)(param_1 + 0xa0);
  *(int *)(param_1 + 0x94) = iStack00000020;
  *(uint *)(param_1 + 0x98) = uStack0000001c;
  in_stack_00000030 = *(uint *)(param_1 + 0xa4);
  if (((in_stack_0000002c & 0x60000000) == 0x20000000) &&
     (uVar4 = in_stack_0000002c & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    in_stack_0000002c = (int)(uVar4 * iStack00000020) / 100;
  }
  if (((in_stack_00000030 & 0x60000000) == 0x20000000) &&
     (uVar4 = in_stack_00000030 & 0x9fffffff, (int)uVar4 < 0x7d1)) {
    if (1000 < (int)uVar4) {
      uVar4 = 1000 - uVar4;
    }
    in_stack_00000030 = (int)(uStack0000001c * uVar4) / 100;
  }
  func_0x0ca00478(param_1 + 0x84,iStack00000020,uStack0000001c,*(undefined2 *)(param_1 + 0x9c));
  return;
}


