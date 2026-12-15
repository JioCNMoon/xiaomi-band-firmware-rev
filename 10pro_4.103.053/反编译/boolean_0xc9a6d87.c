// boolean @ 0xc9a6d87  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void boolean(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int unaff_r7;
  int iVar4;
  
  iVar4 = _DAT_0c9a7288;
  if ((param_4 == 0) || (param_4 == 0xb2)) {
LAB_0c9a712e:
    *(undefined1 *)(iVar4 + 0x60) = 0;
    func_0x0c9a6ab0();
    return;
  }
  if (param_4 == 3) {
    if ((*(char *)(param_2 + 0xc) == '\b') || (*(char *)(_DAT_0c9a7288 + 0x4c) == 'L'))
    goto LAB_0c9a712e;
  }
  else {
    iVar4 = _DAT_0c9a6ff4;
  }
  if (*(char *)(iVar4 + 0x60) == '\x01') goto LAB_0c9a712e;
  cVar1 = *(char *)(iVar4 + 0x24);
  *(undefined1 *)(iVar4 + 0x60) = 1;
  if (cVar1 == '\x02') {
    if (*(char *)(iVar4 + 0x26) != '\0') {
      *(undefined1 *)(unaff_r7 + 0xb0) = 3;
      goto LAB_0c9a6dc8;
    }
    iVar3 = func_0x0c9ae1ec();
  }
  else if (cVar1 == '\x03') {
    iVar3 = func_0x0c9af67c();
  }
  else {
    if (cVar1 != '\x04') {
      *(undefined1 *)(unaff_r7 + 0xb0) = 0xea;
      goto LAB_0c9a6dc8;
    }
    iVar3 = func_0x0c9b054c();
  }
  *(char *)(unaff_r7 + 0xb0) = (char)iVar3;
  if (iVar3 == 0) {
    return;
  }
LAB_0c9a6dc8:
  bVar2 = *(byte *)(iVar4 + 0x61);
  *(undefined4 *)(unaff_r7 + 0xb4) = 0;
  *(undefined4 *)(unaff_r7 + 0xb8) = 0;
  *(byte *)(iVar4 + 0x61) = bVar2 & 0xef;
  *(undefined1 *)(unaff_r7 + 0xbc) = 8;
  func_0x0c99e4b4(8,unaff_r7 + 0xb0);
  return;
}


