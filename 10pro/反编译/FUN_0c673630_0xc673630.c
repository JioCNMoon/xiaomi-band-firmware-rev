// FUN_0c673630 @ 0xc673630  (thumb)

void FUN_0c673630(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 in_r3;
  undefined1 *unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r4 + 0x24) = in_r3;
  iVar3 = FUN_0c660800();
  if (iVar3 != 0) {
    *(char *)(iVar3 + 0x12) = (char)unaff_r5;
    *(char *)(iVar3 + 0x11) = (char)((uint)unaff_r5 >> 8);
    *(undefined4 *)(iVar3 + 0xc) = 0xd600;
    *(undefined4 *)(iVar3 + 2) = 0x40007;
    *(undefined1 *)(iVar3 + 0x10) = 2;
    iVar3 = FUN_0c66ced4(unaff_r4[0x1cc]);
    if (iVar3 == 0) {
      FUN_0c66e924(0x2012884c,0x6b,100);
      unaff_r4[1] = 7;
      goto LAB_0c6731f0;
    }
  }
  FUN_0c66e950(0x2012884c);
  cVar1 = cRam20128848;
  pcVar4 = *(code **)(unaff_r4 + 0x1c4);
  if (pcVar4 == (code *)0x0) {
LAB_0c673516:
    cRam20128848 = '\x01';
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x10) = 3;
    *(undefined1 *)(unaff_r7 + 0x12) = 0;
    if (cVar1 == '\x03') {
      uVar2 = 0x84;
    }
    else if (cVar1 == '\x04') {
      uVar2 = 0x86;
    }
    else {
      if (cVar1 != '\x02') goto LAB_0c673516;
      uVar2 = 0x80;
      *(undefined1 *)(unaff_r7 + 0x1c) = 8;
    }
    *unaff_r4 = 1;
    (*pcVar4)(uVar2,unaff_r7 + 0x10);
  }
LAB_0c6731f0:
  FUN_0c6608d8();
  return;
}


