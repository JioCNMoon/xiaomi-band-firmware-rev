// FUN_0c812190 @ 0xc812190  (thumb)

void FUN_0c812190(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)(param_1 + 0x44);
  switch(param_2) {
  case 2:
    FUN_0ca4ef40(6,0,0x2ccad25c,0x2ccac298,0x2cdeb2ec);
    break;
  case 9:
    FUN_0ca4ef40(6,0,0x2ccad2b8,0x2ccac298,0x2cdeb2ec);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x30);
code_r0x0c8121fc:
                    /* WARNING: Could not recover jumptable at 0x0c812202. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 10:
    FUN_0ca4ef40(6,0,0x2ccad2d0,0x2ccac298,0x2cdeb2ec);
    if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar2 + 0x34);
      goto code_r0x0c8121fc;
    }
    break;
  case 0x12:
    FUN_0ca4ef40(6,0,0x2cc881e0,0x2ccac298,0x2cdeb2ec);
    if (piVar2 != (int *)0x0) {
      iVar3 = piVar2[6];
      if (iVar3 != 0) {
        if ((short)piVar2[0x17] == 0x204) {
          uVar1 = 0x2ccad1d0;
        }
        else {
          uVar1 = 0x2ccac26c;
        }
        uVar1 = FUN_0ca41974(uVar1);
        FUN_0c5f97ec(iVar3,uVar1);
      }
      FUN_0c8113dc(piVar2);
      if (piVar2 == (int *)0x0) {
        return;
      }
      if (piVar2[9] == 0) {
        return;
      }
      if ((char)piVar2[0x17] == '\x02') {
        func_0x0c5964b8(piVar2[9],1);
        func_0x0c596868(piVar2[9],0xff,0);
        iVar3 = piVar2[9];
        if (*(char *)((int)piVar2 + 0x5d) == '\x01') {
          uVar1 = 0x2ccaced4;
        }
        else {
          uVar1 = 0x2ccacef4;
        }
        uVar1 = FUN_0ca41974(uVar1);
        (*(code *)0x1c075625)(iVar3,uVar1);
        return;
      }
      (*(code *)0x1c029299)();
      return;
    }
    break;
  case 0x15:
    FUN_0ca4ef40(6,0,0x2ccad278,0x2ccac298,0x2cdeb2ec);
    return;
  case 0x16:
    FUN_0ca4ef40(6,0,0x2ccad298,0x2ccac298,0x2cdeb2ec);
    return;
  }
  return;
}


