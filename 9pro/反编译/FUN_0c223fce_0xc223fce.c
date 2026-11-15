//  @ 0xc223fce  (thumb)

void FUN_0c223fce(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  
  while (*(int *)(param_4 * 8 + 0x200cb4ec) != 0) {
    param_4 = param_4 + 1;
    if (param_4 == 8) {
      return;
    }
  }
  *(int *)(param_4 * 8 + 0x200cb4ec) = *param_1;
  *(int *)(param_4 * 8 + 0x200cb4f0) = param_1[1];
  if (*param_1 - 2U < 5) {
    func_0x0c06b0e8(6,0x2c69d0f5,0x2c69ecb0,0x2c69e5e1);
    return;
  }
  func_0x0c06b0e8(6,0x2c69d11c,0x2c69ecb0,0x2c69e573,3);
  func_0x0c3c95d8(6,0);
  func_0x0c3c9654(6,0);
  iVar1 = func_0x0c41d874(0x2c648662,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = 1;
  uVar2 = (uint)bRam200cafa8;
  *(undefined1 *)(uVar2 * 0xd0 + iRam200c8d94 + 1) = 1;
  if (uVar2 != 2) {
    iVar1 = (uint)(uVar2 == 4) << 1;
  }
  func_0x0c4349c0(iRam200c8d94 + iVar1 * 0xd0 + 0x50,0,0x40);
  func_0x0c4349c0(iRam200c8d94 + iVar1 * 0xd0 + 0x90,0,0x40);
  if (*(byte *)(iRam200c8d94 + 0xd1) - 2 < 2) {
    if (bRam200cafa8 != 1) {
      return;
    }
LAB_0c224082:
    bRam200cafa8 = 1;
    FUN_0c223f38();
    iVar1 = iRam200c8d94 + 0xd0;
  }
  else {
    if (*(byte *)(iRam200c8d94 + 1) - 2 < 2) {
LAB_0c2240be:
      bRam200cafa8 = 0;
      uRam200caec4 = 0;
      FUN_0c223f38();
      iVar1 = iRam200c8d94;
      goto LAB_0c2240cc;
    }
    if (1 < *(byte *)(iRam200c8d94 + 0x1a1) - 2) {
      if (bRam200cafa8 == 1) goto LAB_0c224082;
      if (bRam200cafa8 != 2) goto LAB_0c2240be;
    }
    bRam200cafa8 = 2;
    uRam200caec4 = 2;
    FUN_0c223f38();
    iVar1 = iRam200c8d94 + 0x1a0;
  }
LAB_0c2240cc:
  FUN_0c21edac(iVar1);
  return;
}


