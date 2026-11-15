//  @ 0xc338d04  (thumb)

void thunk_FUN_0c3385b8(void)

{
  short sVar1;
  undefined2 uVar2;
  int unaff_r5;
  
  *(ushort *)(unaff_r5 + 0xc) = *(ushort *)(unaff_r5 + 0xc) & 0xfeff;
  *(byte *)(unaff_r5 + 0x18) = *(byte *)(unaff_r5 + 0x18) & 0xbf;
  FUN_0c333052();
  switch(*(undefined2 *)(unaff_r5 + 0xe)) {
  case 1:
    uVar2 = 7;
    break;
  case 2:
    uVar2 = 3;
    break;
  case 3:
  case 4:
    *(undefined2 *)(unaff_r5 + 0xe) = 1;
    *(undefined2 *)(unaff_r5 + 0x1a) = 7;
    if (*(short *)(unaff_r5 + 0x14) != 0) {
      FUN_0c333ad8(*(short *)(unaff_r5 + 0x14),0x13);
    }
    sVar1 = *(short *)(unaff_r5 + 0x10);
    if (sVar1 == 0) goto LAB_0c33836e;
    goto code_r0x0c338614;
  case 5:
    *(undefined2 *)(unaff_r5 + 0xe) = 2;
    *(undefined2 *)(unaff_r5 + 0x1a) = 3;
    FUN_0c333ad8(*(undefined2 *)(unaff_r5 + 0x14),0x13);
    sVar1 = *(short *)(unaff_r5 + 0x10);
code_r0x0c338614:
    FUN_0c333ad8(sVar1,0x11);
  default:
    goto LAB_0c33836e;
  }
  *(undefined2 *)(unaff_r5 + 0x1a) = uVar2;
LAB_0c33836e:
  func_0x0c070790();
  return;
}


