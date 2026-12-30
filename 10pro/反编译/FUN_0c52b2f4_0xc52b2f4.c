// FUN_0c52b2f4 @ 0xc52b2f4  (thumb)

void FUN_0c52b2f4(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_50 [44];
  
  func_0x0c4c8980(auStack_50,0,0x28);
  FUN_0c12a8bc(auStack_50,0x28,0x2cb24eb8,0x2cbc95a0,param_1);
  uVar1 = FUN_0c5235a4(auStack_50);
  if (uVar1 == 0) {
    FUN_0c130d20(3,0x2cbc9c3c,0x2cb891ac,0x2cd2e4e4);
    return;
  }
  bRam20119399 = (byte)(uVar1 / 6);
  iVar2 = async_complete_screen_state_change(1,uVar1,uVar1 * -0x55555555);
  iRam20119428 = iVar2;
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cbc9c58,0x2cb891ac,0x2cd2e4e4);
  }
  else {
    func_0x0c4c8980(auStack_50,0,0x28);
    FUN_0c12a8bc(auStack_50,0x28,0x2cb24eb8,0x2cbc95a0,param_1);
    uVar3 = FUN_0c5235b8(auStack_50,iVar2,uVar1);
    if (uVar1 == uVar3) {
      if (sRam20119394 != 0) {
        sRam20119394 = 0;
      }
      if (bRam20119399 != 0) {
        iVar2 = 0;
        sRam20119394 = 0;
        iVar5 = 0;
        do {
          iVar4 = iRam20119428 + iVar2;
          sRam20119394 = sRam20119394 + *(short *)(iVar4 + 2);
          FUN_0c130d20(3,0x2cbc9ca8,0x2cb891ac,0x2cd2e4e4,iVar5,
                       *(undefined1 *)(iRam20119428 + iVar2),*(short *)(iVar4 + 2),
                       *(undefined1 *)(iVar4 + 4),*(undefined1 *)(iVar4 + 5));
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + 6;
        } while (iVar5 < (int)(uint)bRam20119399);
      }
      FUN_0c52b230();
    }
    else {
      FUN_0c130d20(6,0x2cbc9a1c,0x2cb891ac,0x2cd2e5c0);
      FUN_0c130d20(3,0x2cbc9c74,0x2cb891ac,0x2cd2e4e4);
    }
  }
  return;
}


