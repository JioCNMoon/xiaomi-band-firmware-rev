// FUN_0c444530 @ 0xc444530  (thumb)

void FUN_0c444530(int param_1)

{
  int iVar1;
  char cVar2;
  int unaff_r4;
  undefined4 *puVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined2 unaff_r8;
  undefined4 uVar4;
  
LAB_0c444532:
  iVar1 = func_0x0c4c8938(param_1,1);
  if ((iVar1 != 0) && (iVar1 = FUN_0c44fd3c(), iVar1 != 0)) {
    uVar4 = unaff_r5[0xb];
    iVar1 = FUN_0c9b2f3c();
    if (iVar1 == 2) {
      FUN_0c403c78(uVar4,2000);
    }
    else {
      FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
    }
  }
  param_1 = unaff_r4;
  if ((code *)unaff_r5[0xf] != (code *)0x0) {
    (*(code *)unaff_r5[0xf])(unaff_r4,0);
  }
LAB_0c4444a6:
  *(undefined1 *)(unaff_r7 + 10) = 0x22;
  *(undefined2 *)(unaff_r7 + 8) = 0x2222;
  func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c9288(param_1,0);
  func_0x0c4c8518(param_1,1);
  do {
    do {
      puVar3 = unaff_r5;
      unaff_r5 = puVar3 + 0x10;
      if (unaff_r5 == unaff_r6) {
        return;
      }
      param_1 = func_0x0c4c86e0(*unaff_r5,0);
    } while (param_1 == 0);
    unaff_r4 = param_1;
    switch(*(undefined1 *)(puVar3 + 0x15)) {
    case 0:
      cVar2 = '\x01';
      if (*(char *)(puVar3 + 0x16) != '\0') goto LAB_0c44454e;
      goto LAB_0c444532;
    default:
      goto LAB_0c4444a6;
    case 2:
      cVar2 = *(char *)(puVar3 + 0x16);
      if (cVar2 != '\x01') {
        if (cVar2 == '\0') goto LAB_0c444532;
        goto LAB_0c4444a6;
      }
LAB_0c44454e:
      iVar1 = func_0x0c4c8938(param_1,cVar2);
      if ((iVar1 == 0) && (iVar1 = FUN_0c44fd3c(), iVar1 != 0)) {
        uVar4 = puVar3[0x1a];
        iVar1 = FUN_0c9b2f3c();
        if (iVar1 == 2) {
          FUN_0c403c78(uVar4,2000);
        }
        else {
          FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
        }
        if ((code *)puVar3[0x1f] != (code *)0x0) {
          (*(code *)puVar3[0x1f])(param_1,1);
        }
      }
      break;
    case 7:
      if (*(char *)(puVar3 + 0x16) != '\x01') {
        iVar1 = func_0x0c4c8938(param_1,1);
        if (iVar1 == 0) goto LAB_0c4444a6;
        uVar4 = puVar3[0x1b];
        iVar1 = FUN_0c4961c8();
        if (iVar1 == 0) {
LAB_0c444500:
          iVar1 = FUN_0c9b30f4();
          if ((iVar1 != 0) || (iVar1 = FUN_0c44fd3c(), iVar1 == 0)) goto LAB_0c4444a6;
        }
        else {
          FUN_0c4961c8();
          iVar1 = FUN_0c9aead0();
          if ((iVar1 != 0) || (iVar1 = FUN_0c44fd3c(), iVar1 == 0)) goto LAB_0c444500;
        }
        iVar1 = FUN_0c9b2f3c();
        if (iVar1 == 2) {
          FUN_0c403c78(uVar4,2000);
        }
        else {
          FUN_0c130d20(6,0x2cb96bac,0x2cc853e0,0x2cd1edec);
        }
        goto LAB_0c4444a6;
      }
      break;
    case 8:
      if (*(char *)(puVar3 + 0x16) != '\x01') goto LAB_0c4444a6;
    }
    iVar1 = FUN_0c445708();
    if (iVar1 == 0) {
      *(undefined2 *)(unaff_r7 + 4) = unaff_r8;
      *(undefined1 *)(unaff_r7 + 6) = 0x27;
      func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 4),0);
    }
    else {
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0xe) = 0x22;
      func_0x0c4c8cb8(param_1,*(undefined4 *)(unaff_r7 + 0xc),0);
    }
    func_0x0c4c8518(param_1,0);
    func_0x0c4c9288(param_1,1);
  } while( true );
}


