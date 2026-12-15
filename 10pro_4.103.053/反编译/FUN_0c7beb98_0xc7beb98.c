// FUN_0c7beb98 @ 0xc7beb98  (thumb)

void FUN_0c7beb98(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (iRam201120b4 == 0) {
    uVar4 = 0x2cde5a50;
LAB_0c7bebf6:
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a24c,uVar4);
    return;
  }
  if ((*(char *)(iRam201120b4 + 8) == '\x01') && (*(int *)(iRam201120b4 + 4) != 0)) {
    func_0x0c596ec8(*(undefined4 *)(iRam201120b4 + 0x10));
    puVar1 = (undefined4 *)(iRam201120b4 + 4);
    *(undefined4 *)(iRam201120b4 + 0x10) = 0;
    func_0x0c597748(*puVar1);
    iVar3 = iRam201120b4;
    piVar2 = (int *)(iRam201120b4 + 0xc);
    *(undefined4 *)(iRam201120b4 + 4) = 0;
    if (*piVar2 != 0) {
      func_0x0c597748();
      iVar3 = iRam201120b4;
      *(undefined4 *)(iRam201120b4 + 0xc) = 0;
    }
    if ((*(int *)(iVar3 + 0x54) != 0) && (*(char *)(*(int *)(iVar3 + 0x54) + 0xe) != '\0')) {
      if (*(int *)(iVar3 + 0x58) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7bebf2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)(iVar3 + 0x58) + 0xc))();
        return;
      }
      uVar4 = 0x2cde5acc;
      goto LAB_0c7bebf6;
    }
  }
  else {
    *(char *)(iRam201120b4 + 8) = *(char *)(iRam201120b4 + 8) + -1;
  }
  return;
}


