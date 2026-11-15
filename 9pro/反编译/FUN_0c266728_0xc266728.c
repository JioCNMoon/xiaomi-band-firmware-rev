//  @ 0xc266728  (thumb)

void FUN_0c266728(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined1 unaff_r11;
  
  func_0x0c06b0e8(6,0x2c6b5f3c,0x2c6bf31a,0x2c6b6a07);
  func_0x0c260dd4();
  func_0x0c260a58();
  func_0x0c06b0e8(6,0x2c6b5f54,0x2c6bf31a,0x2c6b6a07);
  func_0x0c260dd4();
  func_0x0c0e10b8();
  func_0x0c06b0e8(6,0x2c6b5f6c,0x2c6bf31a,0x2c6b6a07);
  func_0x0c259d88(3);
  func_0x0c271730();
  uRam200cd8ac = func_0x0c25d8d4(0,0x62,&UNK_0c2f382d);
  func_0x0c25a920(0x62);
  uRam200cd824 = func_0x0c261a78();
  uRam200cd828 = func_0x0c27b374();
  bRam200cd834 = bRam200cd834 | 1;
  func_0x0c3b466c(0xf0001,0,1);
  if (0x2711 < unaff_r5 - 1U) {
    func_0x0c06b0e8(3,0x2c6b251a,0x2c6bf31a,0x2c6b68fb);
    goto LAB_0c266576;
  }
  func_0x0c4349c0(unaff_r7 + 0x48,0,0x14);
  *(undefined4 *)(unaff_r7 + 0x40) = 1;
  *(int *)(unaff_r7 + 0x44) = unaff_r5;
  puVar1 = (undefined4 *)func_0x0c2622f8();
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = func_0x0c2606ac(7);
    *(undefined4 *)(unaff_r7 + 0x4c) = uVar2;
    switch(*puVar1) {
    case 0:
    case 1:
    case 2:
      uVar2 = 1;
      break;
    case 3:
      uVar2 = 2;
      break;
    default:
      goto LAB_0c266802;
    case 5:
      uVar2 = 3;
      break;
    case 6:
      uVar2 = 6;
      break;
    case 7:
      uVar2 = 4;
      break;
    case 8:
      uVar2 = 5;
    }
    *(undefined4 *)(unaff_r7 + 0x48) = uVar2;
  }
LAB_0c266802:
  switch(unaff_r4) {
  case 1:
    uVar2 = 4;
    break;
  case 2:
    uVar2 = 2;
    break;
  case 3:
    uVar2 = 3;
    break;
  case 4:
    uVar2 = 5;
    break;
  default:
    uVar2 = 1;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = uVar2;
  iVar3 = func_0x0c27a9f8();
  if (iVar3 == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = (uint)bRam200cd6fd;
    if (uVar4 != 1) {
      if (uVar4 == 3) {
        uVar4 = 3;
      }
      else {
        uVar4 = 2;
      }
    }
  }
  *(uint *)(unaff_r7 + 0x50) = uVar4;
  func_0x0c06b0e8(6,0x2c6b5f91,0x2c6bf31a,0x2c6b68fb);
  func_0x0c25d354(unaff_r7 + 0x40);
  bRam200cd6fd = 0;
LAB_0c266576:
  func_0x0c26081c();
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (cRam200a6486 == '\0') {
      func_0x0c06b0e8(6,0x2c6b606a,0x2c6bf31a,0x2c6b690e);
    }
    else {
      func_0x0c4349c0(unaff_r7 + 0x40,0,0x48);
      func_0x0c2587ce(unaff_r7 + 0x40,unaff_r7 + 0x44);
      *(short *)(unaff_r7 + 0x50) = (short)unaff_r5;
      *(undefined1 *)(unaff_r7 + 0x52) = unaff_r11;
      iVar3 = func_0x0c25a298(0x40,0x32,unaff_r7 + 0x40,0x48);
      if (iVar3 == 0) {
        func_0x0c099a74(0x200c8da8,&UNK_0c2db429);
      }
      else {
        func_0x0c25b428(0x200c8da8);
      }
    }
  }
  return;
}


