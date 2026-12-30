// FUN_0c5eba9c @ 0xc5eba9c  (thumb)

void FUN_0c5eba9c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [2];
  undefined2 uStack_156;
  undefined4 uStack_154;
  undefined1 auStack_150 [64];
  undefined1 auStack_110 [256];
  
  if (iRam2012456c == 0) {
    FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43ba4);
    return;
  }
  func_0x0c4c8980(auStack_158,0,0x48);
  uStack_156 = 0xe;
  uStack_154 = 7;
  func_0x0c4c8980(auStack_110,0,0xff);
  iVar1 = FUN_0c31adb0(0x2cb5d41c,auStack_110,0x2cb42b40);
  FUN_0c130ab8(auStack_150,auStack_110,0x40);
  if (iVar1 < 0) {
    FUN_0c130d20(3,0x2cbfa424,0x2cbfa23c,0x2cd43ba4);
  }
  iVar1 = iRam2012456c;
  uStack_160 = uRam2cd43c90;
  uStack_15c = uRam2cd43c94;
  uVar2 = SNAPPABLE(auStack_158,&uStack_160);
  iVar3 = iRam2012456c;
  *(undefined4 *)(iVar1 + 8) = uVar2;
  iVar1 = EVENT_BUBBLE(*(undefined4 *)(iVar3 + 8));
  iVar3 = FUN_0c31afe0(0x2cbfa444,0);
  if (iVar3 == iVar1) {
    return;
  }
  FUN_0c31af80(0x2cbfa444,iVar1);
  return;
}


