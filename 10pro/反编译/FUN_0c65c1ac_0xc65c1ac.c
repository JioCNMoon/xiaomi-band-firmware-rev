// FUN_0c65c1ac @ 0xc65c1ac  (thumb)

int FUN_0c65c1ac(int param_1,undefined4 param_2,uint param_3,short param_4)

{
  byte bVar1;
  char cVar2;
  uint unaff_r4;
  code *pcVar3;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *pcVar4;
  short *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  while( true ) {
    *(short *)(unaff_r8 + 0x30) = param_4 - (short)unaff_r4;
    if ((in_ZR != '\0') ||
       (pcVar3 = *(code **)(unaff_r11 + param_3 * 4), unaff_r6 = param_3, pcVar3 == (code *)0x0))
    break;
    param_1 = (*pcVar3)(*(undefined4 *)*unaff_r10,unaff_r7 + 0x17,*(undefined4 *)(unaff_r7 + 0xc),
                        *(undefined4 *)(unaff_r7 + 8));
    bVar1 = *(byte *)(unaff_r7 + 0x17);
    unaff_r4 = *(ushort *)(unaff_r8 + 0x30) + unaff_r4 & 0xffff;
    in_ZR = param_3 == bVar1;
    *(uint *)(unaff_r8 + 0x34) = *(int *)(unaff_r7 + 0x40) + unaff_r4;
    param_4 = *unaff_r9;
    param_3 = (uint)bVar1;
  }
  pcVar4 = *(char **)(unaff_r7 + 4);
  *unaff_r9 = (short)unaff_r4;
  cVar2 = (char)unaff_r6;
  *pcVar4 = cVar2;
  if (param_1 == 0) {
    *(char *)(unaff_r8 + 4) = cVar2;
    if ((unaff_r6 != 6) && (unaff_r6 != 9)) {
      *pcVar4 = cVar2 + '\x01';
    }
  }
  else if (param_1 != 0xe5) {
    return param_1;
  }
  return 0;
}


