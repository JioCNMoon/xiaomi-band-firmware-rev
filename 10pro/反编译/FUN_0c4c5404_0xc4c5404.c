// FUN_0c4c5404 @ 0xc4c5404  (thumb)

void FUN_0c4c5404(void)

{
  int iVar1;
  
  iVar1 = FUN_0c4ba2a4();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = 0;
  if (sRam20114330 != 0x78) {
    if (sRam20114364 == 0x78) {
      iVar1 = 1;
    }
    else if (sRam20114398 == 0x78) {
      iVar1 = 2;
    }
    else if (sRam201143cc == 0x78) {
      iVar1 = 3;
    }
    else if (sRam20114400 == 0x78) {
      iVar1 = 4;
    }
    else {
      if (sRam20114434 != 0x78) {
        FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,0x78);
        goto LAB_0c4c5456_2;
      }
      iVar1 = 5;
    }
  }
  func_0x0c4c8980(*(undefined4 *)(iVar1 * 0x34 + 0x20114340),0,
                  *(undefined4 *)(iVar1 * 0x34 + 0x20114344));
LAB_0c4c5456_2:
  FUN_0c4033fc(0xf0000);
  return;
}


