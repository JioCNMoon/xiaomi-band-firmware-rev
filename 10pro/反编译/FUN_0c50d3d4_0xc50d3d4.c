// FUN_0c50d3d4 @ 0xc50d3d4  (thumb)

void FUN_0c50d3d4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0x3c) != 0) && (iRam2011774c != 0)) {
      FUN_0c130d20(6,0x2cbc2424,0x2cb7aa24,0x2cd2c758);
      if (*(byte *)(*(undefined4 **)(param_1 + 0x3c) + 2) - 1 < 10) {
        iVar2 = FUN_0c4cb35c();
        uVar1 = FUN_0c4cc2c4(*(undefined1 *)(iVar2 + 1),0);
        func_0x0c4c9490(iRam2011774c,uVar1);
      }
      else {
        FUN_0c4cdc74(**(undefined4 **)(param_1 + 0x3c));
        iVar2 = iRam2011774c;
        uVar1 = FUN_0c125c38();
        func_0x0c4c9490(iVar2,uVar1);
      }
      iVar2 = iRam20117744;
      if (iRam20117744 != 0) {
        uVar1 = FUN_0c125c38(0x2cbb2b94);
        FUN_0c988688(iVar2,0x2cb417c4,uVar1);
      }
    }
    return;
  }
  return;
}


