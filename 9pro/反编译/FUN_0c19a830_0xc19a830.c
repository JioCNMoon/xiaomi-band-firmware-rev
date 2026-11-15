//  @ 0xc19a830  (thumb)

void FUN_0c19a830(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int unaff_r7;
  
  do {
    if (param_1 != 0) {
      func_0x0c06b0e8(6,0x2c67527c,0x2c674d24,unaff_r7 + 0xb8);
      func_0x0c064a70(unaff_r7 + 0xb8);
    }
    do {
      while( true ) {
        pcVar1 = (char *)func_0x0c064198();
        if (pcVar1 == (char *)0x0) {
          func_0x0c064170();
          iVar2 = func_0x0c06e7a6(0x2c67528c,0);
          if (iVar2 != -1) {
            func_0x0c064a70(0x2c67528c);
          }
          return;
        }
        pcVar3 = pcVar1 + 1;
        if (*pcVar1 != '\x04') break;
        iVar2 = func_0x0c434c78(pcVar3,0x2c62b00f);
        if (iVar2 != 0) {
          func_0x0c434c78(pcVar3,0x2c6f6a08);
        }
      }
      *(undefined4 *)(unaff_r7 + 0xb8) = 0;
      func_0x0c4349c0(unaff_r7 + 0xbc,0,0xfc);
      func_0x0c068300(unaff_r7 + 0xb8);
      iVar2 = func_0x0c066608(pcVar3,unaff_r7 + 0x38,8);
    } while (iVar2 == 0);
    param_1 = func_0x0c06683a(pcVar3);
  } while( true );
}


