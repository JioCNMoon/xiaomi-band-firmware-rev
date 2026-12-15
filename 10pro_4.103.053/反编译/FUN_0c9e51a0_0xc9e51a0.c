// FUN_0c9e51a0 @ 0xc9e51a0  (thumb)

int FUN_0c9e51a0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0x200ede40;
    uRam200ede72 = 0;
    uVar1 = 0;
    if (iRam200ede80 == 0) {
      uRam200ede84 = 0;
      FUN_0c9e4cd0(0x50000c);
      FUN_0c9e4cd0(0x1480d);
      FUN_0c9e4d0c(0x1480d,1);
      FUN_0c9e4cd0(0x55000f);
      FUN_0c9e4cd0(0x53000e);
      goto LAB_0c9e51ee;
    }
  }
  else {
    if (param_1 != 2) {
      return 0;
    }
    iVar2 = 0x200edde8;
    uRam200ede1a = 0;
    uVar1 = uRam200ede72;
    if (iRam200ede28 == 0) {
      uRam200ede2c = 0;
      FUN_0c9e4cd0(0x5a003c);
      FUN_0c9e4cd0(0x1403d);
      FUN_0c9e4cd0(0x5f003f);
      FUN_0c9e4cd0(0x5d003e);
LAB_0c9e51ee:
      *(undefined2 *)(iVar2 + 4) = 0x800;
      *(undefined2 *)(iVar2 + 0x2f) = 0x808;
      FUN_0ca46190(iVar2 + 8,0,1);
      FUN_0ca46190(iVar2 + 0x18,0);
      *(undefined4 *)(iVar2 + 0x40) = 1;
      return iVar2;
    }
  }
  uRam200ede72 = uVar1;
  return iVar2;
}


