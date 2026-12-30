// FUN_0c6736d0 @ 0xc6736d0  (thumb)

void FUN_0c6736d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined1 *unaff_r4;
  uint unaff_r5;
  char *unaff_r7;
  undefined2 unaff_r8;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    FUN_0c672f58(0xe7,param_3);
    goto LAB_0c6731f0;
  }
  if (*(code **)(unaff_r4 + 0x1c4) == (code *)0x0) {
LAB_0c6736e4:
    iVar4 = FUN_0c660800(0x11);
    if (iVar4 != 0) {
      *(undefined2 *)(unaff_r4 + 0x28) = unaff_r8;
      *(undefined2 *)(unaff_r4 + 0x2a) = 2;
      if (*(ushort *)(unaff_r4 + 0x40) < unaff_r5) {
        unaff_r5 = (uint)(byte)*(ushort *)(unaff_r4 + 0x40);
      }
      *(undefined2 *)(iVar4 + 4) = 4;
      uVar1 = unaff_r4[0x3f];
      *(undefined1 *)(iVar4 + 0xd) = 0xb0;
      *(undefined1 *)(iVar4 + 0xc) = uVar1;
      *(undefined1 *)(iVar4 + 0xe) = 0;
      *(undefined1 *)(iVar4 + 0xf) = 2;
      *(char *)(iVar4 + 0x10) = (char)unaff_r5;
      *(undefined2 *)(iVar4 + 2) = 5;
      iVar4 = FUN_0c66ced4(unaff_r4[0x1cc]);
      if (iVar4 == 0) {
        FUN_0c66e924(0x2012884c,0x6b,100);
        unaff_r4[1] = 5;
        goto LAB_0c6731f0;
      }
    }
  }
  else {
    (**(code **)(unaff_r4 + 0x1c4))(0x81);
    if (*unaff_r7 == '\0') goto LAB_0c6736e4;
  }
  FUN_0c66e950(0x2012884c);
  cVar2 = cRam20128848;
  pcVar5 = *(code **)(unaff_r4 + 0x1c4);
  if (pcVar5 == (code *)0x0) {
LAB_0c673516:
    cRam20128848 = '\x01';
  }
  else {
    unaff_r7[0x10] = '\x03';
    unaff_r7[0x11] = '\0';
    unaff_r7[0x12] = '\0';
    if (cVar2 == '\x03') {
      uVar3 = 0x84;
    }
    else if (cVar2 == '\x04') {
      uVar3 = 0x86;
    }
    else {
      if (cVar2 != '\x02') goto LAB_0c673516;
      uVar3 = 0x80;
      unaff_r7[0x1c] = '\b';
    }
    *unaff_r4 = 1;
    (*pcVar5)(uVar3,unaff_r7 + 0x10);
  }
LAB_0c6731f0:
  FUN_0c6608d8();
  return;
}


