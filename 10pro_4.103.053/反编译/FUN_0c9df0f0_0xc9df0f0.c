// FUN_0c9df0f0 @ 0xc9df0f0  (thumb)

void FUN_0c9df0f0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  func_0x0cbbb2f8();
  uVar3 = 0;
  pbVar2 = (byte *)0x201284e8;
  do {
    if (*pbVar2 == param_1) {
      if (*(char *)(uVar3 + 0x201284af) == '\0') {
        *(undefined1 *)(uVar3 + 0x201284e8) = 0xff;
      }
      uVar3 = uVar3 & 0xff;
      break;
    }
    uVar3 = uVar3 + 1;
    pbVar2 = pbVar2 + 1;
  } while (uVar3 != 4);
  func_0x0cbbae18();
  if (uVar3 != 4) {
    if (*(char *)(uVar3 + 0x201284af) == '\0') {
      uVar1 = FUN_0c9dae74(param_1);
      FUN_0c9dac48(param_1);
    }
    else {
      uVar1 = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(uVar3 * 4 + 0x201284fc);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (*(char *)(uVar3 + 0x201284af) == '\0') {
        uVar3 = *(uint *)(uVar3 * 4 + 0x201284d4);
        if (uVar1 < uVar3) {
          uVar1 = uVar3 - uVar1;
        }
        else {
          uVar1 = 0;
        }
      }
      else if (*(char *)(uVar3 + 0x201284af) == '\x01') {
        uVar1 = *(uint *)(uVar3 * 4 + 0x201284d4) >> 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0c9df164. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1,param_3,0);
      return;
    }
  }
  return;
}


