// FUN_0c4dc298 @ 0xc4dc298  (thumb)

void FUN_0c4dc298(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((iRam20114ba4 != 0) && (iRam20114ba0 != 0)) {
    uRam20114b9c = *(int *)(param_1 + 8) != 0;
    if ((bool)uRam20114b9c) {
      func_0x0c4c91b0();
      func_0x0c4c8960(iRam20114ba4,1);
      iVar2 = iRam20114ba8;
      if (iRam20114ba8 != 0) {
        iVar1 = FUN_0c512028(iRam20114ba8);
        if (iVar1 != 0) {
          func_0x0c4c8e30(iVar1,0x66,0);
        }
        iVar1 = FUN_0c512034(iVar2);
        if (iVar1 != 0) {
          func_0x0c4c8e30(iVar1,0x66,0);
        }
        iVar2 = FUN_0c512040(iVar2);
        if (iVar2 != 0) {
          func_0x0c4c8e30(iVar2,0x66,0);
        }
      }
    }
    else {
      func_0x0c4c8960(iRam20114ba0,1,uRam20114b9c,0x20114b9c,param_4);
      func_0x0c4c91b0(iRam20114ba4,1);
      iVar2 = iRam20114ba8;
      if (iRam20114ba8 != 0) {
        iVar1 = FUN_0c512028(iRam20114ba8);
        if (iVar1 != 0) {
          func_0x0c4c8e30(iVar1,0xff,0);
        }
        iVar1 = FUN_0c512034(iVar2);
        if (iVar1 != 0) {
          func_0x0c4c8e30(iVar1,0xff,0);
        }
        iVar2 = FUN_0c512040(iVar2);
        if (iVar2 != 0) {
          func_0x0c4c8e30(iVar2,0xff,0);
        }
      }
    }
    iVar2 = func_0x0c4c9578(iRam20114ba4);
    if (iVar2 != 0) {
      FUN_0c4d9390();
    }
  }
  return;
}


