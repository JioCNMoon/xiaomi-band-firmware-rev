/* A00000063201010512105348494A4941 @ 0xc36d428 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void A00000063201010512105348494A4941
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int unaff_r6;
  int unaff_r7;
  
code_r0x0c36d428:
  func_0x0c130d74(param_1,_DAT_0c36d474,param_3,param_4);
  cVar4 = *(char *)(unaff_r7 + 7);
  do {
    if (cVar4 == '@') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 != 4) {
        func_0x0c124610();
        func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
        cVar4 = *(char *)(unaff_r7 + 7);
        goto code_r0x0c36c4cc;
      }
      *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xf4) = *(undefined4 *)(unaff_r7 + 0xc);
    }
    else {
code_r0x0c36c4cc:
      if (cVar4 == 'A') {
        iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
        if (iVar1 == 4) {
          *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xf8) = *(undefined4 *)(unaff_r7 + 0xc);
          goto code_r0x0c36c338;
        }
        func_0x0c124610();
        func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == 'B') {
        iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
        if (iVar1 == 4) {
          *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xfc) = *(undefined4 *)(unaff_r7 + 0xc);
        }
        else {
          func_0x0c124610();
          func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
        }
      }
    }
code_r0x0c36c338:
    while( true ) {
      iVar1 = func_0x0c12b024(unaff_r7 + 7,1);
      if (iVar1 != 1) {
        iVar1 = func_0x0c12ba5c();
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)func_0x0c124610();
          func_0x0c130d74(4,uRam0c36c998,uRam0c36c994,*puVar2);
        }
        else {
          func_0x0c130d74(6,uRam0c36c9a0,uRam0c36c994);
        }
        func_0x0c12aef4();
        func_0x0c130d74(6,uRam0c36c99c,uRam0c36c994,*(undefined4 *)(unaff_r6 + 4));
        return;
      }
      cVar4 = *(char *)(unaff_r7 + 7);
      if (cVar4 != '\x01') break;
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 != 4) {
        func_0x0c124610();
        func_0x0c130d74(4,uRam0c36c9ac,uRam0c36c994,uRam0c36c9a8);
        cVar4 = *(char *)(unaff_r7 + 7);
        break;
      }
      **(undefined4 **)(unaff_r6 + 8) = *(undefined4 *)(unaff_r7 + 0xc);
    }
    if (cVar4 == '\x02') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c9ac,uRam0c36c994,uRam0c36c9a8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x03') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x04') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x05') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x06') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x14) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\a') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x18) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\b') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x1c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\t') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x20) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\n') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\v') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x28) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c9ac,uRam0c36c994,uRam0c36c9a8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\f') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x2c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\r') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x30) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x0e') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x34) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x0f') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x38) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x10') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x3c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x11') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x40) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cca8,uRam0c36cca4,uRam0c36cca0);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x12') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x44) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x13') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x48) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x14') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x4c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x15') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x50) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x16') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x54) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x17') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x18') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x5c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x19') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x60) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1a') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 100) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1b') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x68) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1c') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x6c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36cfd0,uRam0c36cfcc,uRam0c36cfc8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1d') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x78) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1e') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x7c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1f') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x80) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ' ') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x84) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '!') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x88) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\"') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x8c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '#') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x90) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '$') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x94) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '%') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x98) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '&') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x9c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\'') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xa0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '(') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xa4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ')') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xa8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '*') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xac) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '+') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xb0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ',') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xb4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '-') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xb8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '.') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xbc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '/') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xc0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '0') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xc4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '1') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 200) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '2') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        uVar3 = *(undefined4 *)(unaff_r7 + 8);
        *(char *)(*(int *)(unaff_r6 + 8) + 0x70) = (char)uVar3;
        *(char *)(*(int *)(unaff_r6 + 8) + 0x71) = (char)((uint)uVar3 >> 8);
        *(char *)(*(int *)(unaff_r6 + 8) + 0x72) = (char)((uint)uVar3 >> 0x10);
        *(char *)(*(int *)(unaff_r6 + 8) + 0x73) = (char)((uint)uVar3 >> 0x18);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d2a8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '3') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        uVar3 = *(undefined4 *)(unaff_r7 + 8);
        *(char *)(*(int *)(unaff_r6 + 8) + 0x74) = (char)uVar3;
        *(char *)(*(int *)(unaff_r6 + 8) + 0x75) = (char)((uint)uVar3 >> 8);
        *(char *)(*(int *)(unaff_r6 + 8) + 0x76) = (char)((uint)uVar3 >> 0x10);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d478);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '4') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xcc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '5') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xd0) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '6') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xd4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '7') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xd8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '8') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xdc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d29c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '9') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0xe0) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36d2a4,uRam0c36d2a0,uRam0c36d2a8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ':') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0xe2) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d478);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ';') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xe4) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '<') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xe8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '=') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xec) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d46c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '>') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0xf0) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36c338;
      }
      func_0x0c124610();
      func_0x0c130d74(4,_DAT_0c36d474,uRam0c36d470,uRam0c36d478);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '?') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 != 4) {
        func_0x0c124610();
        param_1 = 4;
        param_3 = uRam0c36d470;
        param_4 = uRam0c36d478;
        goto code_r0x0c36d428;
      }
      *(char *)(*(int *)(unaff_r6 + 8) + 0xf1) = (char)*(undefined4 *)(unaff_r7 + 8);
      goto code_r0x0c36c338;
    }
  } while( true );
}

