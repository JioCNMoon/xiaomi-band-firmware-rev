// FUN_0c65c1bc @ 0xc65c1bc  (thumb)

int FUN_0c65c1bc(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  code *unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  char *pcVar4;
  short *unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
  while (unaff_r5 != (code *)0x0) {
    param_1 = (*unaff_r5)(*(undefined4 *)*unaff_r10,unaff_r7 + 0x17,*(undefined4 *)(unaff_r7 + 0xc),
                          *(undefined4 *)(unaff_r7 + 8));
    uVar2 = (uint)*(byte *)(unaff_r7 + 0x17);
    uVar3 = *(ushort *)(unaff_r8 + 0x30) + unaff_r4;
    unaff_r4 = uVar3 & 0xffff;
    *(uint *)(unaff_r8 + 0x34) = *(int *)(unaff_r7 + 0x40) + unaff_r4;
    *(short *)(unaff_r8 + 0x30) = *unaff_r9 - (short)uVar3;
    if (unaff_r6 == uVar2) break;
    unaff_r6 = uVar2;
    unaff_r5 = *(code **)(unaff_r11 + uVar2 * 4);
  }
  pcVar4 = *(char **)(unaff_r7 + 4);
  *unaff_r9 = (short)unaff_r4;
  cVar1 = (char)unaff_r6;
  *pcVar4 = cVar1;
  if (param_1 == 0) {
    *(char *)(unaff_r8 + 4) = cVar1;
    if ((unaff_r6 != 6) && (unaff_r6 != 9)) {
      *pcVar4 = cVar1 + '\x01';
    }
  }
  else if (param_1 != 0xe5) {
    return param_1;
  }
  return 0;
}


