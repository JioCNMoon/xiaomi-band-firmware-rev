// FUN_0c1de73c @ 0xc1de73c  (thumb)

void FUN_0c1de73c(void)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 uVar3;
  
code_r0x0c1de73c:
  FUN_0c1d9e50();
  goto FUN_0c1de6c4;
  do {
    FUN_0ca4ef40(6,0,0x2cbcd498,0x2cbcb8a4);
    switch(*(undefined1 *)(unaff_r7 + 4)) {
    case 1:
      FUN_0c1d9ed8(1);
    default:
FUN_0c1de6c4:
      while( true ) {
        uVar3 = *unaff_r5;
        *(undefined1 *)(unaff_r7 + 7) = 0;
        FUN_0c287638(uVar3,unaff_r7 + 7);
        if (*(char *)(unaff_r7 + 7) == '\0') {
          return;
        }
        uVar1 = *(ushort *)(unaff_r6 + 4);
        uVar2 = FUN_0c28759c(uVar3,unaff_r7 + 4,(uint)uVar1);
        if (uVar2 == uVar1) break;
        FUN_0ca4ef40(3,0,0x2cbcd478,0x2cbcb8a4);
      }
      if (9 < *(byte *)(unaff_r7 + 4)) {
        FUN_0ca46938(0x200fe16c,0x40,0x2cbcc84c);
      }
      break;
    case 2:
    case 7:
      FUN_0c1d9ed8(0);
      break;
    case 3:
    case 6:
      goto code_r0x0c1de73c;
    case 8:
      FUN_0c1dae78(1,0);
      FUN_0c1dadfc(1);
      break;
    case 9:
      FUN_0c1dae78(0);
      FUN_0c1dadfc(0);
      break;
    }
  } while( true );
}


