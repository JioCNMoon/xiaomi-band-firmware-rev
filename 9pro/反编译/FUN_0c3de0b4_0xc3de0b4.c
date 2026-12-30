// FUN_0c3de0b4 @ 0xc3de0b4  (thumb)

void FUN_0c3de0b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (cRam200d29c8 != '\0') {
    iVar2 = 0;
    piVar1 = (int *)(iRam200d28c8 + 0x200);
    do {
      piVar1 = piVar1 + 1;
      if (*piVar1 == 0) {
        *(undefined4 *)(iRam200d28c8 + iVar2 * 4 + 0x204) = param_1;
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x1e);
    FUN_0c06b0e8(3,0x2c755e1e,0x2c6eeb23,0x2c758140,param_4);
  }
  return;
}


