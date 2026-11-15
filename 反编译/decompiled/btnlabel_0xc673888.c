/* btnlabel @ 0xc673888 */

void btnlabel(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  char *unaff_r4;
  int unaff_r7;
  char in_lr;
  
  uVar2 = uRam0c6737b0;
  if ((param_1 >> 0x1c == 0) && (in_lr < '\x01')) {
    iVar3 = func_0x0c673098();
    if (iVar3 == 0) {
      func_0x0c672fac(3);
    }
    else {
      unaff_r4[1] = '\x03';
    }
    goto code_r0x0c673244;
  }
  unaff_r4[0x3e] = unaff_r4[0x3e] & 0xfe;
  func_0x0c66e9a4(uVar2);
  pcVar4 = *(code **)(unaff_r4 + 0x1c4);
  if (pcVar4 == (code *)0x0) {
code_r0x0c6733c0:
    *unaff_r4 = '\x01';
  }
  else {
    cVar1 = *unaff_r4;
    *(undefined2 *)(unaff_r7 + 0x10) = 0xe7;
    *(undefined1 *)(unaff_r7 + 0x12) = 0;
    if (cVar1 == '\x03') {
      uVar2 = 0x84;
    }
    else if (cVar1 == '\x04') {
      uVar2 = 0x86;
    }
    else {
      if (cVar1 != '\x02') goto code_r0x0c6733c0;
      uVar2 = 0x80;
      *(undefined1 *)(unaff_r7 + 0x1c) = 8;
    }
    *unaff_r4 = '\x01';
    (*pcVar4)(uVar2,unaff_r7 + 0x10);
  }
code_r0x0c673244:
  func_0x0c66092c();
  return;
}

