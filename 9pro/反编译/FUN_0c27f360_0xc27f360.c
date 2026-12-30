// FUN_0c27f360 @ 0xc27f360  (thumb)

void FUN_0c27f360(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *unaff_r4;
  char *unaff_r5;
  undefined1 *unaff_r6;
  char unaff_r8;
  undefined1 unaff_r9;
  
  do {
    uVar1 = FUN_0c065a9c(unaff_r5,param_2,param_3);
    unaff_r4[1] = uVar1;
    while( true ) {
      while( true ) {
        unaff_r8 = unaff_r8 + '\x01';
        if (unaff_r6 == (undefined1 *)0x0) {
          return;
        }
        unaff_r5 = unaff_r6 + 1;
        unaff_r6 = (undefined1 *)FUN_0c0667a4(unaff_r5,0x2c);
        if (unaff_r5 == (char *)0x0) {
          return;
        }
        if (*unaff_r5 == '\0') {
          return;
        }
        if (unaff_r6 != (undefined1 *)0x0) {
          *unaff_r6 = unaff_r9;
        }
        if (unaff_r8 != '\x01') break;
        uVar1 = FUN_0c065a9c(unaff_r5,0,10);
        *unaff_r4 = uVar1;
      }
      if (unaff_r8 == '\x02') break;
      if (unaff_r8 == '\x03') {
        sVar2 = FUN_0c065a9c(unaff_r5,0,10);
        *(short *)(unaff_r4 + 2) = sVar2 * 0x3c;
      }
    }
    param_3 = 10;
    param_2 = 0;
  } while( true );
}


