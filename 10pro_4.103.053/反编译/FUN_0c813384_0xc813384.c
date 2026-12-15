// FUN_0c813384 @ 0xc813384  (thumb)

void FUN_0c813384(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0x44);
  switch(param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2ccad25c,0x2ccac298,0x2cdeb4cc);
    return;
  case 9:
    FUN_0ca4ef40(6,0,0x2ccad2b8,0x2ccac298,0x2cdeb4cc);
    if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x30);
code_r0x0c8133f0:
                    /* WARNING: Could not recover jumptable at 0x0c8133f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 10:
    FUN_0ca4ef40(6,0,0x2ccad2d0,0x2ccac298,0x2cdeb4cc);
    if ((piVar3 != (int *)0x0) && (*piVar3 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar3 + 0x34);
      goto code_r0x0c8133f0;
    }
    break;
  case 0x12:
    FUN_0ca4ef40(6,0,0x2cc881e0,0x2ccac298,0x2cdeb4cc);
    if (piVar3 != (int *)0x0) {
      FUN_0ca4ef40(6,0,0x2ccad708,0x2ccac298,0x2cdeb4b4);
      iVar4 = piVar3[6];
      if (iVar4 != 0) {
        uVar2 = FUN_0ca41974(0x2ccac26c);
        FUN_0c5f97ec(iVar4,uVar2);
      }
      iVar4 = piVar3[8];
      if (iVar4 != 0) {
        uVar2 = FUN_0ca41974(0x2ccace6c);
        func_0x0c595c20(iVar4,uVar2);
        iVar4 = piVar3[8];
        if (iVar4 != 0) {
          if (piVar3[7] == 0) {
            iVar5 = piVar3[9];
            iVar1 = iVar5;
          }
          else {
            func_0x0c596ac8(iVar4,piVar3[7],0xe,0,8);
            iVar5 = piVar3[9];
            if (iVar5 == 0) {
              return;
            }
            iVar4 = piVar3[8];
            iVar1 = iVar4;
          }
          if (iVar1 != 0) {
            func_0x0c596ac8(iVar5,iVar4,0x14,5,0xfffffffe);
          }
        }
      }
    }
    break;
  case 0x15:
    FUN_0ca4ef40(6,0,0x2ccad278,0x2ccac298,0x2cdeb4cc);
    return;
  case 0x16:
    FUN_0ca4ef40(6,0,0x2ccad298,0x2ccac298,0x2cdeb4cc);
  }
  return;
}


