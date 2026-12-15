// FUN_0c5886f4 @ 0xc5886f4  (thumb)

undefined4 FUN_0c5886f4(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined4 uStack_23;
  undefined4 uStack_1f;
  undefined4 uStack_1b;
  undefined4 uStack_17;
  
  if (param_3 != (undefined4 *)0x0) {
    uStack_27 = 0x10;
    uStack_1f = param_3[1];
    uStack_28 = 2;
    uStack_1b = param_3[2];
    uStack_26 = 0;
    uStack_23 = *param_3;
    uStack_17 = param_3[3];
    uStack_25 = 0;
    uStack_24 = 0;
    FUN_0c58f758((int)param_1 +
                 *(int *)(*(int *)((int)param_1 + *(int *)(*param_1 + -0x68)) + -0xc) +
                 *(int *)(*param_1 + -0x68),&uStack_28,0x15);
    FUN_0ca4ef40(4,0,0x2cc356bc,0x2cc30ae0,0x15);
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cc35694,0x2cc30ae0);
  return 1;
}


