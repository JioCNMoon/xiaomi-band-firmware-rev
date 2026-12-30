// FUN_0c9e2554 @ 0xc9e2554  (thumb)

void FUN_0c9e2554(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  if (cRam2014084c != '\0') {
    iVar2 = 0;
    piVar1 = (int *)(iRam20140848 + 0x200);
    while (piVar1 = piVar1 + 1, *piVar1 != 0) {
      iVar2 = iVar2 + 1;
      if (iVar2 == 0x1e) {
        FUN_0c130d20(3,0x2ccb7ee8,0x2ccb7dfc,0x2cdc05f4,param_4);
        return;
      }
    }
    *(undefined4 *)(iRam20140848 + iVar2 * 4 + 0x204) = param_1;
  }
  return;
}


