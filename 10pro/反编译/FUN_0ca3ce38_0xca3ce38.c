// FUN_0ca3ce38 @ 0xca3ce38  (thumb)

void FUN_0ca3ce38(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r7;
  
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  sVar2 = (short)unaff_r7 + -0x130;
  *(undefined2 *)(param_2 + 0x20) = param_4;
  *(short *)(param_3 + 4) = sVar2;
  *(short *)(param_3 + 4) = sVar2;
  bVar1 = *(byte *)(unaff_r7 + -0x111);
  *(short *)(param_3 + 4) = sVar2;
  UNRECOVERED_JUMPTABLE = (code *)((uint)bVar1 << 10);
  *(short *)(param_3 + 4) = sVar2;
  uVar3 = SUB42(UNRECOVERED_JUMPTABLE,0);
  *(undefined2 *)(param_2 + 0x20) = uVar3;
  *(short *)(param_3 + 4) = sVar2;
  *(undefined2 *)(param_2 + 0x20) = uVar3;
  *(short *)(param_3 + 4) = sVar2;
                    /* WARNING: Could not recover jumptable at 0x0ca3ceac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


