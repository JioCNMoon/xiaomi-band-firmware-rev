// FUN_0c2c1404 @ 0xc2c1404  (thumb)

void FUN_0c2c1404(int param_1,int param_2,int param_3,undefined4 param_4)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  if ((*(int *)(param_2 + 500) != 0) && (param_3 == 0)) {
    return;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    FUN_0c2a6bfc(param_1);
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  FUN_0c2ad454(param_2);
  if (*(char *)(param_2 + 0x312) != '\0') {
    param_3 = 1;
  }
  FUN_0c2b3c24(param_1,param_2);
  if ((*(int *)(param_2 + 0x1c4) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_2 + 0x1c4) + 0x30),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
    (*UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3);
  }
  if ((param_1 != 0) && ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0)) {
    FUN_0c29ce60(param_1,0x2cbedee0);
  }
  FUN_0c291c68(param_1);
  FUN_0c296d58(param_1,1);
  FUN_0c296d58(param_1,0);
  FUN_0c2b3bfc(param_1);
  FUN_0c296d14(param_1,param_2,0,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
  FUN_0c296d14(param_1,param_2,1);
  (*pcRam200d3014)(*(undefined4 *)(param_2 + 0xa8));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xa8) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x88));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x88) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0xac));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xac) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x8c));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x90));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x90) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x70));
  *(undefined4 *)(param_2 + 0x70) = 0;
  FUN_0c2c9728(param_2 + 0x184);
  (*pcRam200d3014)(*(undefined4 *)(param_2 + 0xe0));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xe0) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0xe4));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xe4) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0xec));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xec) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0xe8));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0xe8) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0xf0));
  *(undefined4 *)(param_2 + 0xf0) = 0;
  FUN_0c29e2d8(param_2 + 0x22c);
  (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x48));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x48) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x60));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x60) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x58));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x58) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x5c));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  (*UNRECOVERED_JUMPTABLE)(*(undefined4 *)(param_2 + 0x2f0));
  *(undefined4 *)(param_2 + 0x2f0) = 0;
  FUN_0c2c9728(param_2 + 0x148);
  (*pcRam200d3014)(*(undefined4 *)(param_2 + 0x2ec));
  UNRECOVERED_JUMPTABLE = pcRam200d3014;
  *(undefined4 *)(param_2 + 0x2ec) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c2c0880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2);
  return;
}


