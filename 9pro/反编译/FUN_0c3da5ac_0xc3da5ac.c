// FUN_0c3da5ac @ 0xc3da5ac  (thumb)

void FUN_0c3da5ac(void)

{
  int iVar1;
  undefined4 uVar2;
  uint in_r3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r11;
  
  do {
    if (in_r3 != 0) {
      return;
    }
    do {
      unaff_r6 = *(int *)(unaff_r6 + 4);
      if (unaff_r6 == *unaff_r11 + 0x70) {
        if ((unaff_r8 == 0) || (iVar1 = FUN_0c3da2c4(unaff_r8 + 8), iVar1 != 0)) {
          if (unaff_r5 == 0) {
            return;
          }
          *(undefined1 *)(unaff_r5 + 0x90) = 1;
          uVar2 = 0x2c75315c;
        }
        else {
          *(undefined1 *)(unaff_r8 + 0x90) = 1;
          uVar2 = 0x2c75312d;
        }
        FUN_0c06b0e8(6,uVar2,0x2c69dc67,0x2c754307);
        return;
      }
    } while (*(char *)(unaff_r6 + 0x88) == '\x02');
    iVar1 = func_0x0c434c78(unaff_r6 + 8);
    in_r3 = (uint)*(byte *)(unaff_r6 + 0x90);
    if (iVar1 == 0) {
      unaff_r8 = unaff_r6;
    }
    if (unaff_r5 == 0) {
      unaff_r5 = unaff_r6;
    }
  } while( true );
}


