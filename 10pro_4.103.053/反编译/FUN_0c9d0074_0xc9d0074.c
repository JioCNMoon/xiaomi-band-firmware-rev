// FUN_0c9d0074 @ 0xc9d0074  (thumb)

int FUN_0c9d0074(void)

{
  bool bVar1;
  undefined4 uVar2;
  byte bVar3;
  
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar2 = getCurrentExceptionNumber();
    bVar3 = (byte)uVar2 & 0x1f;
  }
  return (int)(char)(bVar3 - 0x10);
}


