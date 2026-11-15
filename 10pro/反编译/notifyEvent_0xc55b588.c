// notifyEvent @ 0xc55b588  (FUN_0c3a2658)

void notifyEvent(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  iVar1 = func_0x0c4c8210();
  uVar3 = (uint)bRam2011cc74;
  if (iVar1 == 7) {
    uVar3 = uVar3 ^ 1;
    bRam2011cc74 = (byte)uVar3;
  }
  func_0x0c130d20(6,0x2cbd621c,0x2cbc57d0,0x2cd36c7c,iVar1,uVar3);
  iVar2 = func_0x0c31ae44(0x2cbd6130,(int)(char)bRam2011cc74);
  if (iVar2 != 0) {
    func_0x0c130d20(3,0x2cbd6250,0x2cbc57d0,0x2cd36c7c,iVar1,uVar3);
  }
  func_0x0c4c8980(auStack_3c,0,0x2c);
  uStack_38 = 0x290005;
  (*pcRam200eb6e0)(auStack_3c);
  return;
}


