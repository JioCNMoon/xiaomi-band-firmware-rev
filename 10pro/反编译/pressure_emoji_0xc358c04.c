// pressure_emoji @ 0xc358c04  (FUN_0c3a2658)

void pressure_emoji(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cStack_24;
  char cStack_23;
  char cStack_22;
  char cStack_21;
  char cStack_20;
  char cStack_1f;
  char cStack_1e;
  char cStack_1d;
  char cStack_1c;
  char acStack_1b [7];
  
  acStack_1b[1] = 8;
  cStack_1d = ',';
  cStack_1c = ',';
  cStack_1f = 'P';
  cStack_1e = -0x48;
  cStack_24 = '\0';
  cStack_23 = '\0';
  cStack_22 = '\0';
  cStack_21 = '\0';
  cStack_20 = '\0';
  acStack_1b[0] = '\0';
  acStack_1b[2] = 0x28;
  if (cRam20109084 != '\x01') {
    iVar1 = func_0x0c358284(0x34,&cStack_23,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    iVar1 = func_0x0c35866c();
    if (iVar1 != 0) {
      func_0x0c130d20(6,0x2cb6fca4,cStack_23);
    }
    iVar1 = func_0x0c358284(0x42,&cStack_22,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    iVar1 = func_0x0c35866c();
    if (iVar1 != 0) {
      func_0x0c130d20(6,0x2cb6fcc4,cStack_22);
    }
    iVar1 = func_0x0c358284(0x3a,&cStack_21,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    iVar1 = func_0x0c358284(0x61,&cStack_20,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
  }
  switch(param_1) {
  case 0:
    cStack_1f = 'P';
    acStack_1b[0] = '!';
    acStack_1b[1] = 0x18;
    cStack_1d = '\x02';
    uRam200cc4d6 = 0x200;
    break;
  case 1:
    cStack_1f = ' ';
    uRam200cc4d6 = 0x40;
    goto code_r0x0c358e40;
  case 2:
    cStack_1f = 'P';
    uRam200cc4d6 = 8;
code_r0x0c358e40:
    acStack_1b[1] = 0x10;
    acStack_1b[0] = '?';
    cStack_1d = ',';
    break;
  case 3:
    cStack_1f = '`';
    acStack_1b[0] = '?';
    acStack_1b[1] = 8;
    cStack_1d = -0x50;
    uRam200cc4d6 = 1;
  }
  switch(param_2) {
  case 0:
    cStack_1e = -0x48;
    cStack_1c = '\x02';
    acStack_1b[2] = 0x38;
    uRam200cc4d4 = 0x200;
    break;
  case 1:
    cStack_1e = 'X';
    cStack_1c = ',';
    acStack_1b[2] = 0x30;
    uRam200cc4d4 = 0x40;
    break;
  case 2:
    cStack_1e = -0x48;
    cStack_1c = ',';
    acStack_1b[2] = 0x30;
    uRam200cc4d4 = 8;
    break;
  case 3:
    cStack_1e = -0x28;
    cStack_1c = -0x50;
    acStack_1b[2] = 0x28;
    uRam200cc4d4 = 1;
  }
  if ((((cStack_23 != cStack_1d) || (cStack_1f != cStack_22)) || (cStack_1c != cStack_21)) ||
     ((cStack_1e != cStack_20 || (cRam20109084 == '\x01')))) {
    func_0x0c3581d8(0x34,&cStack_1d);
    func_0x0c3581d8(0x3a,&cStack_1c);
    func_0x0c3581d8(0x42,&cStack_1f);
    func_0x0c3581d8(0x61,&cStack_1e);
    func_0x0c3581d8(0x5a,&cStack_1e);
    func_0x0c3581d8(0x40,acStack_1b + 1);
    func_0x0c3581d8(0x58,acStack_1b + 2);
  }
  iVar1 = func_0x0c358284(0x34,&cStack_24,1);
  if (iVar1 != 0) {
    func_0x0c130d20(3,0x2cb6fc58);
  }
  iVar1 = func_0x0c35866c();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb6fce4,cStack_24);
  }
  if ((cStack_1d != cStack_24) && (iVar1 = func_0x0c3581d8(0x34,&cStack_1d), iVar1 != 0)) {
    func_0x0c130d20(3,0x2cb6fc80);
  }
  if (cRam20109084 != '\x01') {
    iVar1 = func_0x0c358284(0x3a,&cStack_24,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    if ((cStack_1c != cStack_24) && (iVar1 = func_0x0c3581d8(0x3a,&cStack_1c), iVar1 != 0)) {
      func_0x0c130d20(3,0x2cb6fc80);
    }
    iVar1 = func_0x0c358284(0x42,&cStack_24,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    iVar1 = func_0x0c35866c();
    if (iVar1 != 0) {
      func_0x0c130d20(6,0x2cb6fd00,cStack_24);
    }
    if ((cStack_1f != cStack_24) && (iVar1 = func_0x0c3581d8(0x42,&cStack_1f), iVar1 != 0)) {
      func_0x0c130d20(3,0x2cb6fc80);
    }
    iVar1 = func_0x0c358284(0x5a,&cStack_24,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    if ((cStack_1e != cStack_24) && (iVar1 = func_0x0c3581d8(0x5a,&cStack_1e), iVar1 != 0)) {
      func_0x0c130d20(3,0x2cb6fc80);
    }
    iVar1 = func_0x0c358284(0x61,&cStack_24,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    if ((cStack_1e != cStack_24) && (iVar1 = func_0x0c3581d8(0x61,&cStack_1e), iVar1 != 0)) {
      func_0x0c130d20(3,0x2cb6fc80);
    }
    iVar1 = func_0x0c358284(0xe2,&cStack_24,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
    if ((acStack_1b[0] != cStack_24) && (iVar1 = func_0x0c3581d8(0xe2,acStack_1b), iVar1 != 0)) {
      func_0x0c130d20(3,0x2cb6fc80);
    }
    iVar1 = func_0x0c358284(0xe2,&cStack_24,1);
    if (iVar1 != 0) {
      func_0x0c130d20(3,0x2cb6fc58);
    }
  }
  pressure_reminder();
  iVar1 = func_0x0c35866c();
  if (iVar1 != 0) {
    func_0x0c130d20(6,0x2cb6fd1c,cStack_24);
    return;
  }
  return;
}


