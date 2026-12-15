// FUN_0c732484 @ 0xc732484  (thumb)

void FUN_0c732484(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *UNRECOVERED_JUMPTABLE;
  
  iVar1 = FUN_0c72f8f8();
  puVar2 = (undefined4 *)FUN_0c730ec4();
  puVar3 = (undefined4 *)FUN_0c72ea80();
  puVar4 = (undefined4 *)FUN_0c72fd78();
  switch(param_2) {
  case 0:
    puVar4 = (undefined4 *)FUN_0c72e0f4();
    goto LAB_0c7324fa;
  case 1:
    iVar1 = FUN_0c72f764();
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x10);
    break;
  case 2:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 4);
    break;
  case 3:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0xc);
    break;
  case 4:
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x14);
    break;
  case 5:
    UNRECOVERED_JUMPTABLE = (code *)puVar2[4];
    break;
  case 6:
    UNRECOVERED_JUMPTABLE = (code *)*puVar2;
    break;
  default:
    goto LAB_0c7324c8;
  case 8:
                    /* WARNING: Could not recover jumptable at 0x0c73251c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(1);
    return;
  case 0xf:
    UNRECOVERED_JUMPTABLE = (code *)puVar3[3];
    break;
  case 0x12:
    puVar4 = (undefined4 *)FUN_0c7304e0();
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc8488c,0x2cc87ddc,0x2cdd8a20);
      return;
    }
    goto LAB_0c7324fa;
  case 0x13:
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
LAB_0c7324fa:
                    /* WARNING: Could not recover jumptable at 0x0c732502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar4)();
    return;
  case 0x14:
    goto code_r0x0c7324d2;
  case 0x15:
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    UNRECOVERED_JUMPTABLE = (code *)puVar4[3];
    break;
  case 0x16:
    puVar4 = (undefined4 *)FUN_0c731eac();
    goto code_r0x0c7324d2;
  }
LAB_0c7324d8:
                    /* WARNING: Could not recover jumptable at 0x0c7324de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
code_r0x0c7324d2:
  if (puVar4 == (undefined4 *)0x0) {
LAB_0c7324c8:
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)puVar4[2];
  goto LAB_0c7324d8;
}


