// FUN_0c4b0388 @ 0xc4b0388  (thumb)

void FUN_0c4b0388(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  byte *pbVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint uVar4;
  
  func_0x0c4349d0();
  uVar3 = 0;
  pbVar2 = (byte *)0x200eaf40;
  do {
    uVar4 = uVar3 & 0xff;
    if (*pbVar2 == param_1) {
      *(undefined1 *)(uVar3 + 0x200eaf40) = 0xff;
      goto LAB_0c4b03a8;
    }
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 1;
  } while (uVar3 != 4);
  uVar4 = 4;
LAB_0c4b03a8:
  func_0x0c4347c8();
  if (uVar4 != 4) {
    uVar3 = FUN_0c4ad320(param_1);
    FUN_0c4ad11c(param_1);
    UNRECOVERED_JUMPTABLE = *(code **)(uVar4 * 4 + 0x200eaf54);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      uVar4 = *(uint *)(uVar4 * 4 + 0x200eaf44);
      if (uVar3 < uVar4) {
        iVar1 = uVar4 - uVar3;
      }
      else {
        iVar1 = 0;
      }
                    /* WARNING: Could not emulate address calculation at 0x0c4b03c0 */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(iVar1,param_3);
      return;
    }
  }
  return;
}


