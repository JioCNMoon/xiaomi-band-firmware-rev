// FUN_0c730ae0 @ 0xc730ae0  (thumb)

void FUN_0c730ae0(undefined4 *param_1)

{
  int iVar1;
  
  switch(*param_1) {
  case 1:
    if (*(char *)(param_1 + 1) == '\0') {
      FUN_0c8f8cf4();
    }
    else {
      FUN_0c8f8ce8(0x2cc49668);
    }
    if (iRam2010c9bc == 0) {
      iVar1 = FUN_0c715194();
      if (iVar1 == 0) {
        if (cRam2010c9c0 != '\0') {
          FUN_0c73060c(uRam2010c99c);
          cRam2010c9c0 = '\0';
        }
        if (iRam2010c9ac == 0) {
          FUN_0c7306dc(0x2cc842ec,0x2cc49668,0xc730921);
        }
        else {
          FUN_0c730670(iRam2010c9ac,0x2cc842ec);
        }
        cRam2010c9c0 = 1;
        return;
      }
LAB_0c730c02:
      FUN_0ca4ef40(6,0,0x2cc842b4,0x2cc87ddc,0x2cdd88e0);
      return;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 1) == '\0') {
      FUN_0c8f8cf4();
    }
    else {
      FUN_0c8f8ce8(0x2cc533a8);
    }
    if (iRam2010c9b8 == 0) {
      iVar1 = FUN_0c715194();
      if (iVar1 == 0) {
        if (cRam2010c9c0 != '\0') {
          FUN_0c73060c(uRam2010c99c);
          cRam2010c9c0 = '\0';
        }
        if (iRam2010c9a8 == 0) {
          FUN_0c7306dc(0x2cc8431c,0x2cc533a8,0xc73099d);
        }
        else {
          FUN_0c730670(iRam2010c9a8,0x2cc8431c);
        }
        cRam2010c9c0 = 2;
        return;
      }
      goto LAB_0c730c02;
    }
    break;
  case 3:
    if (*(char *)(param_1 + 1) == '\0') {
      FUN_0c8f8cf4();
    }
    else {
      FUN_0c8f8ce8(0x2cc533b0);
    }
    if (iRam2010c9b4 == 0) {
      iVar1 = FUN_0c715194();
      if (iVar1 == 0) {
        if (cRam2010c9c0 != '\0') {
          FUN_0c73060c(uRam2010c99c);
          cRam2010c9c0 = '\0';
        }
        if (iRam2010c9a4 == 0) {
          FUN_0c7306dc(0x2cc53bc8,0x2cc533b0,0xc7307b5);
        }
        else {
          FUN_0c730670(iRam2010c9a4,0x2cc53bc8);
        }
        cRam2010c9c0 = 3;
        return;
      }
      goto LAB_0c730c02;
    }
    break;
  case 4:
    if (*(char *)(param_1 + 1) == '\0') {
      FUN_0c8f8cf4();
    }
    else {
      FUN_0c8f8ce8(0x2ccde7bc);
    }
    if (iRam2010c9b0 == 0) {
      iVar1 = FUN_0c715194();
      if (iVar1 == 0) {
        if (cRam2010c9c0 != '\0') {
          FUN_0c73060c(uRam2010c99c);
          cRam2010c9c0 = '\0';
        }
        if (iRam2010c9a0 == 0) {
          FUN_0c7306dc(0x2cc8431c,0x2ccde7bc,0xc7308a5);
        }
        else {
          FUN_0c730670(iRam2010c9a0,0x2cc8431c);
        }
        cRam2010c9c0 = 4;
        return;
      }
      goto LAB_0c730c02;
    }
    break;
  default:
    goto LAB_0c730b1c;
  }
  if (cRam2010c9c0 != '\0') {
    FUN_0c73060c(uRam2010c99c);
    cRam2010c9c0 = '\0';
  }
LAB_0c730b1c:
  return;
}


