// FUN_0c4b02e4 @ 0xc4b02e4  (thumb)

void FUN_0c4b02e4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint uVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  
  func_0x0c4349d0();
  uVar2 = 0;
  pbVar1 = (byte *)0x200eaec8;
  do {
    uVar3 = uVar2 & 0xff;
    if (*pbVar1 == param_1) {
      if (*(char *)(uVar2 + 0x200eaecc) == '\0') {
        *(undefined1 *)(uVar2 + 0x200eaec8) = 0xff;
      }
      goto LAB_0c4b030c;
    }
    uVar2 = uVar2 + 1;
    pbVar1 = pbVar1 + 1;
  } while (uVar2 != 4);
  uVar3 = 4;
LAB_0c4b030c:
  func_0x0c4347c8();
  if (uVar3 != 4) {
    if (*(char *)(uVar3 + 0x200eaecc) == '\0') {
      uVar2 = FUN_0c4ad320(param_1);
      FUN_0c4ad11c(param_1);
    }
    else {
      uVar2 = 0;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(uVar3 * 4 + 0x200eaef0);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (*(char *)(uVar3 + 0x200eaecc) == '\0') {
        uVar3 = *(uint *)(uVar3 * 4 + 0x200eaed0);
        if (uVar2 < uVar3) {
          uVar2 = uVar3 - uVar2;
        }
        else {
          uVar2 = 0;
        }
      }
      else if (*(char *)(uVar3 + 0x200eaecc) == '\x01') {
        uVar2 = *(uint *)(uVar3 * 4 + 0x200eaed0) >> 1;
      }
                    /* WARNING: Could not recover jumptable at 0x0c4b0352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar2,param_3,0);
      return;
    }
  }
  return;
}


