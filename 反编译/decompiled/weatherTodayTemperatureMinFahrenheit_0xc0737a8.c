/* weatherTodayTemperatureMinFahrenheit @ 0xc0737a8 */

void weatherTodayTemperatureMinFahrenheit(int param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint *in_r12;
  undefined4 *puStack00000000;
  undefined4 *puStack00000004;
  undefined4 uStack00000008;
  int *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_0000005c;
  undefined4 in_stack_00000060;
  
  do {
    do {
      param_4 = param_4 + 1;
      *param_4 = (int)*param_4 >> (param_3 & 0xff);
    } while (unaff_r5 != param_4);
    in_stack_00000024 = in_stack_00000024 >> (param_3 & 0xff);
    puStack00000000 = (undefined4 *)param_1;
    puStack00000004 = (undefined4 *)param_2;
    while( true ) {
      param_1 = unaff_r6;
      param_4 = unaff_r5;
      uStack00000008 = in_stack_00000060;
      func_0x0c07272c(unaff_r4,unaff_r7);
      iVar4 = (int)((uint6)((int6)in_stack_00000024 * 0x7ae + 0x10000) >> 0x10);
      if (iVar4 < in_stack_00000020) {
        iVar4 = in_stack_00000020;
      }
      iVar1 = iVar4 >> 0x1f;
      do {
        in_r12 = in_r12 + 1;
        uVar2 = *in_r12;
        uVar2 = func_0x0c0c79e4(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,
                                iVar1);
        *in_r12 = uVar2;
      } while (param_4 != in_r12);
      uVar2 = *(uint *)(param_1 + -0x14);
      unaff_r7 = unaff_r7 + in_stack_00000014;
      uVar3 = func_0x0c0c79e4(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar1)
      ;
      *(undefined4 *)(param_1 + -0x14) = uVar3;
      uVar2 = *(uint *)(param_1 + -0x10);
      uVar3 = func_0x0c0c79e4(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar1)
      ;
      *(undefined4 *)(param_1 + -0x10) = uVar3;
      uVar2 = *(uint *)(param_1 + -0xc);
      uVar3 = func_0x0c0c79e4(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar1)
      ;
      *(undefined4 *)(param_1 + -0xc) = uVar3;
      uVar2 = *(uint *)(param_1 + -8);
      uVar3 = func_0x0c0c79e4(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar1)
      ;
      *(undefined4 *)(param_1 + -8) = uVar3;
      uVar2 = *(uint *)(param_1 + -4);
      uVar3 = func_0x0c0c79e4(uVar2 << 0x11,((int)uVar2 >> 0x1f) << 0x11 | uVar2 >> 0xf,iVar4,iVar1)
      ;
      unaff_r8 = unaff_r8 + 1;
      unaff_r6 = param_1 + 0x14;
      unaff_r5 = param_4 + 0x19;
      *(undefined4 *)(param_1 + -4) = uVar3;
      if (in_stack_0000005c == unaff_r8) {
        return;
      }
      in_stack_00000010 = in_stack_00000010 + 1;
      iVar4 = *in_stack_00000010;
      func_0x0c06ea80(&stack0x00000020,&stack0x00000018,unaff_r7);
      uStack00000008 = in_stack_00000060;
      puStack00000004 = &stack0x0000001c;
      unaff_r4 = unaff_r7 + (0x7ffffffe - iVar4) * 2;
      puStack00000000 = &stack0x00000024;
      func_0x0c0727c4(unaff_r4);
      param_3 = in_stack_00000018 - in_stack_0000001c;
      in_r12 = param_4;
      param_2 = in_stack_00000018;
      if (0 < (int)param_3) break;
      puStack00000000 = (undefined4 *)param_1;
      puStack00000004 = (undefined4 *)in_stack_00000018;
      if (param_3 != 0) {
        in_stack_00000020 = in_stack_00000020 >> (in_stack_0000001c - in_stack_00000018 & 0xffU);
        puStack00000004 = (undefined4 *)in_stack_0000001c;
      }
    }
  } while( true );
}

