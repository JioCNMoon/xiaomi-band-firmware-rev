// FUN_0c8122a4 @ 0xc8122a4  (thumb)

void FUN_0c8122a4(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)func_0x0c597408();
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccad2ec,0x2ccac298,0x2cdeb380,(char)piVar1[0x17]);
    switch((char)piVar1[0x17]) {
    case '\x01':
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_20 = 0x2cbe1408;
      uStack_24 = 0;
      uStack_1c = 0;
      FUN_0c8fb0e8(&uStack_2c);
                    /* WARNING: Could not recover jumptable at 0x0c81238c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x10))();
      return;
    case '\x02':
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_20 = 0x2cbe1408;
      uStack_24 = 0;
      uStack_1c = 0;
      FUN_0c8fb0e8(&uStack_2c);
                    /* WARNING: Could not recover jumptable at 0x0c8123ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x14))();
      return;
    case '\x03':
      iVar2 = (**(code **)(*piVar1 + 0x68))();
      if (iVar2 == 3) {
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_1c = 0;
        uStack_20 = 0x2cc7fbd4;
        FUN_0c8fb0e8(&uStack_2c);
        UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0x1c);
        goto LAB_0c812362;
      }
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_20 = 0x2cca4098;
      uStack_24 = 0;
      uStack_1c = 0;
      FUN_0c8fb0e8(&uStack_2c);
      iVar4 = piVar1[6];
      *(char *)(piVar1 + 0x17) = (char)iVar2;
      if (iVar4 != 0) {
        if ((short)piVar1[0x17] == 0x204) {
          uVar3 = 0x2ccad1d0;
        }
        else {
          uVar3 = 0x2ccac26c;
        }
        uVar3 = FUN_0ca41974(uVar3);
        FUN_0c5f97ec(iVar4,uVar3);
      }
      FUN_0c811584(piVar1);
      FUN_0ca4ef40(6,0,0x2ccad318,0x2ccac298,0x2cdeb380);
      break;
    case '\x04':
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_1c = 0;
      uStack_20 = 0x2cca4098;
      FUN_0c8fb0e8(&uStack_2c);
      UNRECOVERED_JUMPTABLE = *(code **)(*piVar1 + 0xc);
LAB_0c812362:
                    /* WARNING: Could not recover jumptable at 0x0c81236a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    default:
      FUN_0ca4ef40(4,0,0x2ccad344,0x2ccac298,0x2cdeb380,(char)piVar1[0x17]);
    }
  }
  return;
}


