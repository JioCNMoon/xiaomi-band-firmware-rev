// FUN_0ca466ac @ 0xca466ac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca466ac(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  
code_r0x0ca466ac:
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r7;
  *(int **)((int)register0x00000054 + -0xc) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x14) = param_4;
  if (in_NG == in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  unaff_r6 = (int *)((int)register0x00000054 + 0x5c);
  if (!(bool)in_ZR && in_NG == in_OV) goto LAB_0ca46664;
LAB_0ca4665c:
  unaff_r6 = (int *)((int)register0x00000054 + 0x21c);
  *(short *)(param_3 + 4) = (short)unaff_r7;
LAB_0ca46664:
  unaff_r7 = (int *)((int)register0x00000054 + 0x7c);
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
  uVar1 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar1;
LAB_0ca4666c:
  uVar2 = unaff_r5 << 0x1e;
  *(undefined2 *)(param_3 + 4) = uVar1;
  if (param_1 == 0) goto LAB_0ca46688;
  if ((int)uVar2 < 0 == (bool)in_OV) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  param_1 = (uint)(short)unaff_r6;
  if ((int)uVar2 < 0 == (bool)in_OV) {
    uVar2 = (uint)*(byte *)((int)register0x00000054 + 0x9b);
    param_1 = (uint)unaff_r6 & 0xff;
LAB_0ca46688:
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(int **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(int **)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0x20) = uVar2;
    *(int *)((int)register0x00000054 + -0x24) = param_3;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(int **)((int)register0x00000054 + -0x28) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x2c) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x30) = unaff_r5 << 0xc;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(int **)((int)register0x00000054 + -0x34) = unaff_r7;
    *(int **)((int)register0x00000054 + -0x38) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x3c) = unaff_r5 << 0xc;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    *(int *)register0x00000054 = param_3;
    param_4 = unaff_r5 << 0xc;
    in_NG = param_4 < 0;
    in_ZR = param_4 == 0;
    *(undefined2 *)(param_3 + 4) = uVar1;
    unaff_r5 = unaff_r5 << 10;
    goto code_r0x0ca466ac;
  }
  goto LAB_0ca4666c;
}


