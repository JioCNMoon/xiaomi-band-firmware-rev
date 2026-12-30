// FUN_0c6737d8 @ 0xc6737d8  (thumb)

void FUN_0c6737d8(short param_1,uint param_2,short param_3,int param_4)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  char *unaff_r4;
  int unaff_r7;
  uint unaff_r9;
  int unaff_r10;
  int in_r12;
  bool in_ZR;
  bool in_CY;
  
  cVar1 = *(char *)(param_4 + 0xd);
  unaff_r4[0x3c] = cVar1;
  cVar2 = *(char *)(param_4 + 0xe);
  unaff_r4[0x3d] = cVar2;
  if ((((in_CY && !in_ZR) && ((uint)((byte)unaff_r4[2] >> 4) == unaff_r9 >> 4)) && (0xe < param_2))
     && ((unaff_r10 != 0 && (1 < (ushort)(param_1 + 0x1efeU))))) {
    if (in_r12 == 0) {
      if (unaff_r9 != 0x20) {
LAB_0c673824:
        if ((((ushort)(param_3 - 5U) < 0xfffa) && (cVar1 == '\0')) && (cVar2 < '\x01')) {
          iVar4 = FUN_0c673044();
          if (iVar4 == 0) {
            FUN_0c672f58(3,0,0);
          }
          else {
            unaff_r4[1] = '\x03';
          }
          goto LAB_0c6731f0;
        }
      }
    }
    else if (((in_r12 != 0x3f) && (in_r12 != 0xff3f)) && (in_r12 != 0xffff)) goto LAB_0c673824;
  }
  unaff_r4[0x3e] = unaff_r4[0x3e] & 0xfe;
  FUN_0c66e950(0x2012884c);
  pcVar5 = *(code **)(unaff_r4 + 0x1c4);
  if (pcVar5 == (code *)0x0) {
LAB_0c67336c:
    *unaff_r4 = '\x01';
  }
  else {
    cVar1 = *unaff_r4;
    *(undefined2 *)(unaff_r7 + 0x10) = 0xe7;
    *(undefined1 *)(unaff_r7 + 0x12) = 0;
    if (cVar1 == '\x03') {
      uVar3 = 0x84;
    }
    else if (cVar1 == '\x04') {
      uVar3 = 0x86;
    }
    else {
      if (cVar1 != '\x02') goto LAB_0c67336c;
      uVar3 = 0x80;
      *(undefined1 *)(unaff_r7 + 0x1c) = 8;
    }
    *unaff_r4 = '\x01';
    (*pcVar5)(uVar3,unaff_r7 + 0x10);
  }
LAB_0c6731f0:
  FUN_0c6608d8();
  return;
}


