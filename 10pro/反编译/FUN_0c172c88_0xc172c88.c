// FUN_0c172c88 @ 0xc172c88  (thumb)

void FUN_0c172c88(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  func_0x0c4c8818();
  uVar3 = 0;
  pbVar2 = (byte *)0x200ff558;
  do {
    if (*pbVar2 == param_1) {
      if (*(char *)(uVar3 + 0x200ff51f) == '\0') {
        *(undefined1 *)(uVar3 + 0x200ff558) = 0xff;
      }
      uVar3 = uVar3 & 0xff;
      break;
    }
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 1;
  } while (uVar3 != 4);
  func_0x0c4c8bb0();
  if (uVar3 != 4) {
    if (*(char *)(uVar3 + 0x200ff51f) == '\0') {
      uVar1 = FUN_0c16e858(param_1);
      FUN_0c16e658(param_1);
    }
    else {
      uVar1 = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(uVar3 * 4 + 0x200ff56c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (*(char *)(uVar3 + 0x200ff51f) == '\0') {
        uVar3 = *(uint *)(uVar3 * 4 + 0x200ff544);
        if (uVar1 < uVar3) {
          uVar1 = uVar3 - uVar1;
        }
        else {
          uVar1 = 0;
        }
      }
      else if (*(char *)(uVar3 + 0x200ff51f) == '\x01') {
        uVar1 = *(uint *)(uVar3 * 4 + 0x200ff544) >> 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0c172cfc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1,param_3,0);
      return;
    }
  }
  return;
}


