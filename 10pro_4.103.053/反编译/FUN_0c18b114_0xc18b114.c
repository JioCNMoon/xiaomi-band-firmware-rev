// FUN_0c18b114 @ 0xc18b114  (thumb)

void FUN_0c18b114(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = func_0x0c195dac();
  if (iVar1 == 7) {
    iVar1 = func_0x0c19615c(param_1);
    iVar2 = func_0x0c195b84(param_1);
    if (iVar1 == *(int *)(iVar2 + 0x44)) {
      *(byte *)(iVar2 + 0x71) = *(byte *)(iVar2 + 0x70);
      if ((iVar1 != *(int *)(iVar2 + 0x58)) && (1 < *(byte *)(iVar2 + 0x70))) {
        iVar1 = iVar2 + 100;
        uVar3 = FUN_0c175b60(iVar1);
        puVar4 = (undefined4 *)FUN_0c175b80(iVar1,uVar3);
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0c175a30(iVar1,uVar3);
          FUN_0c17a334(uVar3);
          *(char *)(iVar2 + 0x70) = *(char *)(iVar2 + 0x70) + -1;
          FUN_0c175a30(iVar1,puVar4);
          *(char *)(iVar2 + 0x70) = *(char *)(iVar2 + 0x70) + -1;
          FUN_0c18afbc(iVar2,*puVar4);
          if ((puVar4 != (undefined4 *)0x20101378) && (puVar4 != (undefined4 *)0x0)) {
            FUN_0ca57f88();
            return;
          }
          return;
        }
      }
    }
    else if (iVar1 == *(int *)(iVar2 + 0x58)) {
      *(undefined1 *)(iVar2 + 0x71) = *(undefined1 *)(iVar2 + 0x70);
    }
  }
  return;
}


