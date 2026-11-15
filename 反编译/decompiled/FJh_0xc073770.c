/* FJh @ 0xc073770 */

void FJh(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *unaff_r5;
  uint *puVar4;
  uint *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  while( true ) {
    uVar1 = func_0x0c0c79e4(param_1 << 0x11,((int)param_1 >> 0x1f) << 0x11 | param_1 >> 0xf,unaff_r9
                            ,param_4);
    unaff_r8 = unaff_r8 + 1;
    puVar4 = unaff_r5 + 0x19;
    unaff_r6[-1] = uVar1;
    if (in_stack_0000005c == unaff_r8) break;
    in_stack_00000010 = in_stack_00000010 + 1;
    iVar3 = *in_stack_00000010;
    func_0x0c06ea80(&stack0x00000020,&stack0x00000018,unaff_r7);
    iVar3 = unaff_r7 + (0x7ffffffe - iVar3) * 2;
    func_0x0c0727c4(iVar3);
    uVar1 = in_stack_00000018 - in_stack_0000001c;
    puVar2 = unaff_r5;
    if ((int)uVar1 < 1) {
      if (uVar1 != 0) {
        in_stack_00000020 = in_stack_00000020 >> (in_stack_0000001c - in_stack_00000018 & 0xffU);
      }
    }
    else {
      do {
        puVar2 = puVar2 + 1;
        *puVar2 = (int)*puVar2 >> (uVar1 & 0xff);
      } while (puVar4 != puVar2);
      in_stack_00000024 = in_stack_00000024 >> (uVar1 & 0xff);
    }
    func_0x0c07272c(iVar3,unaff_r7);
    unaff_r9 = (int)((uint6)((int6)in_stack_00000024 * 0x7ae + 0x10000) >> 0x10);
    if (unaff_r9 < in_stack_00000020) {
      unaff_r9 = in_stack_00000020;
    }
    param_4 = unaff_r9 >> 0x1f;
    do {
      unaff_r5 = unaff_r5 + 1;
      uVar1 = *unaff_r5;
      uVar1 = func_0x0c0c79e4(uVar1 << 0x11,((int)uVar1 >> 0x1f) << 0x11 | uVar1 >> 0xf,unaff_r9,
                              param_4);
      *unaff_r5 = uVar1;
    } while (puVar4 != unaff_r5);
    uVar1 = *unaff_r6;
    unaff_r7 = unaff_r7 + in_stack_00000014;
    uVar1 = func_0x0c0c79e4(uVar1 << 0x11,((int)uVar1 >> 0x1f) << 0x11 | uVar1 >> 0xf,unaff_r9,
                            param_4);
    *unaff_r6 = uVar1;
    uVar1 = unaff_r6[1];
    uVar1 = func_0x0c0c79e4(uVar1 << 0x11,((int)uVar1 >> 0x1f) << 0x11 | uVar1 >> 0xf,unaff_r9,
                            param_4);
    unaff_r6[1] = uVar1;
    uVar1 = unaff_r6[2];
    uVar1 = func_0x0c0c79e4(uVar1 << 0x11,((int)uVar1 >> 0x1f) << 0x11 | uVar1 >> 0xf,unaff_r9,
                            param_4);
    unaff_r6[2] = uVar1;
    uVar1 = unaff_r6[3];
    uVar1 = func_0x0c0c79e4(uVar1 << 0x11,((int)uVar1 >> 0x1f) << 0x11 | uVar1 >> 0xf,unaff_r9,
                            param_4);
    unaff_r6[3] = uVar1;
    param_1 = unaff_r6[4];
    unaff_r5 = puVar4;
    unaff_r6 = unaff_r6 + 5;
  }
  return;
}

