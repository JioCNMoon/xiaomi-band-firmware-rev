// FUN_0c172d28 @ 0xc172d28  (thumb)

void FUN_0c172d28(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;
  
  func_0x0c4c8818();
  uVar3 = 0;
  pbVar2 = (byte *)0x200ff554;
  do {
    if (*pbVar2 == param_1) {
      uVar4 = uVar3 & 0xff;
      *(undefined1 *)(uVar3 + 0x200ff554) = 0xff;
      goto LAB_0c172d48;
    }
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 1;
  } while (uVar3 != 4);
  uVar4 = 4;
LAB_0c172d48:
  func_0x0c4c8bb0();
  if (uVar4 != 4) {
    uVar3 = FUN_0c16e858(param_1);
    FUN_0c16e658(param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(uVar4 * 4 + 0x200ff55c);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      uVar4 = *(uint *)(uVar4 * 4 + 0x200ff534);
      if (uVar3 < uVar4) {
        iVar1 = uVar4 - uVar3;
      }
      else {
        iVar1 = 0;
      }
                    /* WARNING: Could not emulate address calculation at 0x0c172d60 */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,param_3);
      return;
    }
  }
  return;
}


