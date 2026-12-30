// FUN_0c555ea0 @ 0xc555ea0  (thumb)

undefined4 FUN_0c555ea0(void)

{
  int iVar1;
  int in_r3;
  int unaff_r5;
  int *unaff_r7;
  
  do {
    *(char *)(unaff_r7 + 0x28) = (char)in_r3;
    do {
      FUN_0c12b54c(unaff_r7 + 2,0xa0,1);
      iVar1 = FUN_0c12afd0(unaff_r7 + 2,0xa0,1);
      if (iVar1 != 1) {
        FUN_0c12aea0();
        FUN_0c12aea0();
        if (unaff_r7[1] == 0) {
          iVar1 = hostname(0x2cbd4e30);
          if (iVar1 != 0) {
            FUN_0c130d20(6,0x2cbd4ed8,0x2cbd4ddc,0x2cd363e8);
          }
        }
        else {
          iVar1 = hostname(0x2cbd4e14);
          if ((iVar1 == 0) && (iVar1 = FUN_0c1112e8(0x2cbd4e30,0x2cbd4e14), iVar1 == 0)) {
            return 0;
          }
          FUN_0c130d20(3,0x2cbd4ebc,0x2cbd4ddc,0x2cd363e8);
        }
        return 0xffffffff;
      }
      *(undefined1 *)(unaff_r5 + 0x3f) = 0;
      *(undefined1 *)((int)unaff_r7 + 0x4b) = 0;
      FUN_0c130d20(6);
      iVar1 = func_0x0c4c9518(unaff_r7 + 3);
    } while (iVar1 != 0);
    FUN_0c130d20(6,0x2cbd4e94);
    in_r3 = *unaff_r7;
    unaff_r7[1] = 1;
    if (in_r3 != 0) {
      in_r3 = 1;
    }
  } while( true );
}


