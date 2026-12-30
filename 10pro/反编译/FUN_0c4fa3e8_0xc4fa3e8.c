// FUN_0c4fa3e8 @ 0xc4fa3e8  (thumb)

void FUN_0c4fa3e8(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_38 [36];
  
  cVar1 = *(char *)(iRam20117128 + 0x18);
  func_0x0c4c8980(auStack_38,0,0x20);
  FUN_0c31adb0(0x2cb6006c,auStack_38,0);
  FUN_0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd2bad0,auStack_38);
  iVar2 = FUN_0c130c48(auStack_38,0x2cb60098,7);
  if (iVar2 == 0) {
    uVar3 = FUN_0c4f9c94(0x2cb61588,1);
  }
  else {
    uVar3 = FUN_0c4f9c94(0x2cb6368c,0);
  }
  if (uVar3 == 0) {
    if (cVar1 == '\x03') {
      return;
    }
  }
  else if (uVar3 < 0x15180) {
    if (cVar1 == '\x02') {
      FUN_0c99fd80(iRam20117128,0,0x2cbbd668,uVar3 / 0xe10);
      return;
    }
  }
  else if (cVar1 == '\x01') {
    FUN_0c99fd80(iRam20117128,0,0x2cbbd668,uVar3 / 0x15180);
    FUN_0c99fd80(iRam20117128,2,0x2cbbe50c,(uVar3 % 0x15180) / 0xe10);
    return;
  }
  func_0x0c4c8a30(uRam2011711c);
  FUN_0c4f9d84(uRam2011711c);
  return;
}


