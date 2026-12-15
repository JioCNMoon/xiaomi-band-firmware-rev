// string @ 0xc9a6deb  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void string(undefined4 param_1,byte *param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  char *unaff_r5;
  int unaff_r7;
  
  pbVar3 = _DAT_0c9a6ff4;
  uVar4 = (uint)*_DAT_0c9a6ff4;
  if (uVar4 == 6) {
    _DAT_0c9a6ff4[0x30] = _DAT_0c9a6ff4[0x30] | 1;
    param_4 = (uint)*param_2;
  }
  else if (uVar4 == 7) {
    _DAT_0c9a6ff4[0x30] = _DAT_0c9a6ff4[0x30] | 2;
    param_4 = (uint)*param_2;
  }
  bVar2 = pbVar3[0x61];
  if (param_4 == 0) {
    cVar1 = unaff_r5[2];
    *(char *)(unaff_r7 + 0xb1) = unaff_r5[1];
    *(undefined1 *)(unaff_r7 + 0xb0) = 0;
    *(char *)(unaff_r7 + 0xb3) = cVar1;
    pbVar3[0x61] = bVar2 & 0xef;
    func_0x0c99e4b4(7,unaff_r7 + 0xb0);
    if (*unaff_r5 == '\0') {
      return;
    }
    uVar4 = (uint)*pbVar3;
  }
  pbVar3[0x61] = pbVar3[0x61] & 0xef;
  *(undefined1 *)(unaff_r7 + 0xb0) = 3;
  if (uVar4 - 6 < 2) {
    func_0x0c99e4b4(7,unaff_r7 + 0xb0);
  }
  return;
}


