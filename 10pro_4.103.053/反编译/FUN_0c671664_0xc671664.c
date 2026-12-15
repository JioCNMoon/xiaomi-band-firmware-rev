// FUN_0c671664 @ 0xc671664  (thumb)

void FUN_0c671664(int param_1)

{
  byte *pbVar1;
  code *UNRECOVERED_JUMPTABLE;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x114);
  if (pcVar4 != (char *)0x0) {
    if (*pcVar4 == '\r') {
      iVar2 = FUN_0c66e6e0();
      uVar6 = (uint)*(byte *)(iVar2 + 3);
      FUN_0ca4ef40(6,0,0x2cc5c804,0x2cc5eb3c,0x2cdccb04,uVar6);
      if (*(char *)(iVar2 + 3) == '\x01') {
        UNRECOVERED_JUMPTABLE = (code *)FUN_0c672640();
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          uVar3 = 0x2cc5c870;
LAB_0c6716ca:
          FUN_0ca4ef40(6,0,uVar3,0x2cc5eb3c,0x2cdccb04,uVar6);
                    /* WARNING: Could not recover jumptable at 0x0c6716da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)(pcVar4);
          return;
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc5c83c,0x2cc5eb3c,0x2cdccb04,uVar6);
      }
    }
    else if (*pcVar4 == '\x0e') {
      pbVar1 = (byte *)FUN_0c66e6e0();
      uVar5 = (uint)*pbVar1;
      uVar6 = (uint)pbVar1[0x8f];
      FUN_0ca4ef40(6,0,0x2cc5c8a8,0x2cc5eb3c,0x2cdccb04,uVar6,uVar5);
      if (pbVar1[0x8f] == 0) {
        FUN_0ca4ef40(6,0,0x2cc5c8f0,0x2cc5eb3c,0x2cdccb04,uVar6,uVar5);
      }
      else if (*pbVar1 == 1) {
        UNRECOVERED_JUMPTABLE = (code *)FUN_0c672658();
        if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
          uVar3 = 0x2cc5c960;
          goto LAB_0c6716ca;
        }
      }
      else {
        FUN_0ca4ef40(6,0,0x2cc5c928,0x2cc5eb3c,0x2cdccb04,uVar6,uVar5);
      }
    }
  }
  return;
}


