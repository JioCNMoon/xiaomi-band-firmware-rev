// FUN_0c2e82cc @ 0xc2e82cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e82cc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  uVar3 = param_1;
  FUN_0c06b0e8(6,0x2c6e95a6,0x2c6e940f,0x2c6ebcc2,param_1);
  iVar1 = func_0x0c434c78(param_1,0x2c6ad552);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c6e95d2,0x2c6e940f,_FUN_0c2e846c,uVar3);
    FUN_0c06b0e8(6,0x2c6e95f1,0x2c6a2d1d,0x2c6a425b,cRam200cba6c);
    if (cRam200cba6c == '\0') {
      return;
    }
    FUN_0c232794();
    return;
  }
  iVar1 = func_0x0c434c78(param_1,0x2c6ad52c);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c6e960d,0x2c6e940f,0x2c6ebc0c,uVar3);
    FUN_0c06b0e8(6,0x2c6e95f1,0x2c6a2d1d,0x2c6eb947,cRam200cba6c);
    if (cRam200cba6c != '\0') {
      FUN_0c2318a4();
    }
    uVar3 = 1;
    uVar2 = 0x2202;
LAB_0c2e8350:
    bg_img_opa(uVar2,0,uVar3);
    return;
  }
  iVar1 = func_0x0c434c78(param_1,0x2c6ad570);
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c6e962a,0x2c6e940f,0x2c6ebba8,uVar3);
    if (cRam200cc0a1 != '\0') {
      FUN_0c06b0e8(6,0x2c6e965f,0x2c6e940f,0x2c6ebba8);
      uVar2 = 0x2203;
      uVar3 = 0;
      goto LAB_0c2e8350;
    }
    FUN_0c06b0e8(6,0x2c6e9649,0x2c6e940f,0x2c6ebba8);
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_36 = 0x1c;
  }
  else {
    iVar1 = func_0x0c434c78(param_1,0x2c6a8ad4);
    if (iVar1 == 0) {
      FUN_0c06b0e8(6,0x2c6e9678,0x2c6e940f,0x2c6ec3c7);
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x25;
    }
    else {
      iVar1 = func_0x0c434c78(param_1,0x2c6a8af0);
      if (iVar1 != 0) {
        iVar1 = func_0x0c434c78(param_1,0x2c6a8b0c);
        if (iVar1 == 0) {
          FUN_0c06b0e8(6,0x2c6e96a3,0x2c6e940f,0x2c6ec2bd);
          func_0x0c4349c0(auStack_3c,0,0x2c);
          uStack_36 = 0x2d;
        }
        else {
          iVar1 = func_0x0c434c78(param_1,0x2c6a8b29);
          if (iVar1 != 0) {
            func_0x0c434c78(param_1,0x2c6ad58a);
            return;
          }
          FUN_0c06b0e8(6,0x2c6e96c2,0x2c6e940f,0x2c6ec257);
          func_0x0c4349c0(auStack_3c,0,0x2c);
          uStack_36 = 0x21;
        }
        uStack_34 = 10;
        goto LAB_0c2e8396;
      }
      FUN_0c06b0e8(6,0x2c6e968d,0x2c6e940f,0x2c6ec344);
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_36 = 0x1e;
    }
  }
  puStack_28 = &UNK_0c43b139;
  puStack_1c = &UNK_0c43b1dd;
LAB_0c2e8396:
  FUN_0c3ca850(auStack_3c);
  return;
}


