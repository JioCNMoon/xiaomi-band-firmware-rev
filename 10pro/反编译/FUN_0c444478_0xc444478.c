// FUN_0c444478 @ 0xc444478  (thumb)

void FUN_0c444478(int param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  undefined4 uVar4;
  
  do {
    iVar1 = func_0x0c4c86e0(*unaff_r5,0);
    if (iVar1 != 0) {
      switch(*(undefined1 *)(unaff_r5 + 5)) {
      case 0:
        cVar3 = '\x01';
        if (*(char *)(unaff_r5 + 6) != '\0') {
code_r0x0c44454e:
          iVar2 = func_0x0c4c8938(iVar1,cVar3);
          if ((iVar2 == 0) && (iVar2 = FUN_0c44fd3c(), iVar2 != 0)) {
            uVar4 = unaff_r5[10];
            iVar2 = FUN_0c9b2f3c();
            if (iVar2 == 2) {
              FUN_0c403c78(uVar4,2000);
            }
            else {
              FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
            }
            if ((code *)unaff_r5[0xf] != (code *)0x0) {
              (*(code *)unaff_r5[0xf])(iVar1,1);
            }
          }
LAB_0c444554:
          iVar2 = FUN_0c445708();
          if (iVar2 == 0) {
            *(undefined2 *)(unaff_r7 + 4) = 0x7af7;
            *(undefined1 *)(unaff_r7 + 6) = 0x27;
            func_0x0c4c8cb8(iVar1,*(undefined4 *)(unaff_r7 + 4),0);
          }
          else {
            *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
            *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
            func_0x0c4c8cb8(iVar1,*(undefined4 *)(unaff_r7 + 0xc),0);
          }
          func_0x0c4c8518(iVar1,0);
          func_0x0c4c9288(iVar1,1);
          goto LAB_0c4444ca;
        }
code_r0x0c444532:
        iVar2 = func_0x0c4c8938(iVar1,1);
        if ((iVar2 != 0) && (iVar2 = FUN_0c44fd3c(), iVar2 != 0)) {
          uVar4 = unaff_r5[0xb];
          iVar2 = FUN_0c9b2f3c();
          if (iVar2 == 2) {
            FUN_0c403c78(uVar4,2000);
          }
          else {
            FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
          }
        }
        if ((code *)unaff_r5[0xf] != (code *)0x0) {
          (*(code *)unaff_r5[0xf])(iVar1,0);
        }
        break;
      case 2:
        cVar3 = *(char *)(unaff_r5 + 6);
        if (cVar3 == '\x01') goto code_r0x0c44454e;
        if (cVar3 == '\0') goto code_r0x0c444532;
        break;
      case 7:
        if (*(char *)(unaff_r5 + 6) == '\x01') goto LAB_0c444554;
        iVar2 = func_0x0c4c8938(iVar1,1);
        if (iVar2 == 0) break;
        uVar4 = unaff_r5[0xb];
        iVar2 = FUN_0c4961c8();
        if (iVar2 == 0) {
code_r0x0c444500:
          iVar2 = FUN_0c9b30f4();
          if ((iVar2 != 0) || (iVar2 = FUN_0c44fd3c(), iVar2 == 0)) break;
        }
        else {
          FUN_0c4961c8();
          iVar2 = FUN_0c9aead0();
          if ((iVar2 != 0) || (iVar2 = FUN_0c44fd3c(), iVar2 == 0)) goto code_r0x0c444500;
        }
        iVar2 = FUN_0c9b2f3c();
        if (iVar2 == 2) {
          FUN_0c403c78(uVar4,2000);
        }
        else {
          FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
        }
        break;
      case 8:
        if (*(char *)(unaff_r5 + 6) == '\x01') goto LAB_0c444554;
      }
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      func_0x0c4c8cb8(iVar1,*(undefined4 *)(unaff_r7 + 8),0);
      func_0x0c4c9288(iVar1,0);
      func_0x0c4c8518(iVar1,1);
    }
LAB_0c4444ca:
    unaff_r5 = unaff_r5 + 0x10;
    if (unaff_r5 == (undefined4 *)(param_1 + 0x240)) {
      return;
    }
  } while( true );
}


