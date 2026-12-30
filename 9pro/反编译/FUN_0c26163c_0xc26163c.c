// FUN_0c26163c @ 0xc26163c  (thumb)

void FUN_0c26163c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((((param_2 == 0x12) && (FUN_0c06b0e8(6,0x2c6b50c7,0x2c6bf31a,0x2c6b6858), param_1 != 0)) &&
      (*(int *)(param_1 + 0x38) != 0)) && (iRam200cd850 != 0)) {
    FUN_0c06b0e8(6,0x2c6b50ee,0x2c6bf31a,0x2c6b6a20);
    if (*(byte *)(*(undefined4 **)(param_1 + 0x38) + 2) - 1 < 10) {
      iVar2 = FUN_0c27aaf0();
      uVar1 = FUN_0c27aab4(*(undefined1 *)(iVar2 + 1),0);
      iVar2 = iRam200cd850;
    }
    else {
      FUN_0c27b420(**(undefined4 **)(param_1 + 0x38));
      iVar2 = iRam200cd850;
      uVar1 = FUN_0c0645e0();
    }
    vibrate_custom_timer_cb(iVar2,uVar1);
  }
  return;
}


