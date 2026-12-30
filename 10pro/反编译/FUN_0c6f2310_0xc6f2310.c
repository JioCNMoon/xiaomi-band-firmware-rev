// FUN_0c6f2310 @ 0xc6f2310  (thumb)

void FUN_0c6f2310(byte *param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    return;
  }
  if (param_1 == (byte *)0x0) {
    return;
  }
  bVar1 = *param_1;
  if (bVar1 == 0xff) goto LAB_0c6f2370;
  if (bVar1 < 0xf) {
    if (bVar1 == 0) goto LAB_0c6f2370;
    uVar3 = 1 << (uint)(byte)(bVar1 - 1) & 0x3e37;
    bVar4 = uVar3 != 0;
    if (bVar4) {
      uVar3 = 1;
    }
    cVar2 = (char)uVar3;
    if (!bVar4) {
      cVar2 = '\0';
    }
    if (cVar2 == '\0') goto LAB_0c6f2370;
  }
  else if (bVar1 != 0x80) goto LAB_0c6f2370;
  bRam201384a4 = param_1[1];
  bRam201384a5 = *param_1;
LAB_0c6f2370:
  FUN_0c6f2130(0,param_1,param_2);
  return;
}


