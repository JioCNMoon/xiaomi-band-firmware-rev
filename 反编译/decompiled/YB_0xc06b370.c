/* YB @ 0xc06b370 */

void YB(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  short unaff_r4;
  short unaff_r5;
  short unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  short in_r12;
  int iStack00000000;
  int *in_stack_0000000c;
  
  do {
    *(short *)(param_2 + -4) = (short)param_3;
    iVar3 = (int)((int6)param_4[4] * (int6)in_r12 +
                  (int6)(int)((uint6)((int6)param_4[3] * (int6)unaff_r6 +
                                     (int6)(int)((uint6)((int6)param_4[2] * (int6)unaff_r5 +
                                                        (int6)(int)((ulonglong)
                                                                    ((longlong)param_4[1] *
                                                                    (longlong)unaff_r4) >> 0x10) *
                                                        0x10000) >> 0x10) * 0x10000) >> 0x10) *
                  0x10000 >> 0x15) + 1;
    iVar1 = iVar3 >> 1;
    if (iVar3 < 0x10000) {
      if (iVar1 + 0x8000 < 0 == SCARRY4(iVar1,0x8000)) {
        uVar2 = (undefined2)iVar1;
      }
      else {
        uVar2 = (undefined2)iRam0c06b3bc;
      }
    }
    else {
      uVar2 = 0x7fff;
    }
    param_1 = param_1 + -3;
    *(undefined2 *)(param_2 + -2) = uVar2;
    param_4 = param_4 + 3;
    if (param_1 < 3) {
      do {
        unaff_r11 = unaff_r11 - unaff_r9;
        iVar1 = unaff_r8[unaff_r9 + 1];
        iVar3 = unaff_r8[unaff_r9 + 2];
        iVar4 = unaff_r8[unaff_r9 + 3];
        if (unaff_r11 < 1) {
          *in_stack_0000000c = unaff_r8[unaff_r9];
          in_stack_0000000c[1] = iVar1;
          in_stack_0000000c[2] = iVar3;
          in_stack_0000000c[3] = iVar4;
          return;
        }
        *unaff_r8 = unaff_r8[unaff_r9];
        unaff_r8[1] = iVar1;
        unaff_r8[2] = iVar3;
        unaff_r8[3] = iVar4;
        param_1 = unaff_r11;
        if (0x1df < unaff_r11) {
          param_1 = 0x1e0;
        }
        iStack00000000 = param_1;
        func_0x0c06b3c4();
        unaff_r9 = param_1;
      } while (unaff_r11 < 3);
      in_r12 = *(short *)(unaff_r10 + 4);
      unaff_r6 = *(short *)(unaff_r10 + 6);
      unaff_r5 = *(short *)(unaff_r10 + 10);
      unaff_r4 = *(short *)(unaff_r10 + 8);
      param_4 = unaff_r8;
    }
    param_2 = param_2 + 4;
    iVar3 = (int)((int6)param_4[3] * (int6)unaff_r4 +
                  (int6)(int)((uint6)((int6)param_4[2] * (int6)unaff_r5 +
                                     (int6)(int)((uint6)((int6)param_4[1] * (int6)unaff_r6 +
                                                        (int6)(int)((ulonglong)
                                                                    ((longlong)*param_4 *
                                                                    (longlong)in_r12) >> 0x10) *
                                                        0x10000) >> 0x10) * 0x10000) >> 0x10) *
                  0x10000 >> 0x15) + 1;
    iVar1 = iVar3 >> 1;
    if (iVar3 < 0x10000) {
      param_3 = iRam0c06b3bc;
      if (iVar1 + 0x8000 < 0 == SCARRY4(iVar1,0x8000)) {
        param_3 = (int)(short)iVar1;
      }
    }
    else {
      param_3 = 0x7fff;
    }
  } while( true );
}

