/* A00000063201010541004348414E4753 @ 0xc36c2cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void A00000063201010541004348414E4753(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int unaff_r6;
  int unaff_r7;
  
  iVar1 = unaff_r7 >> 0x1a;
code_r0x0c36c2dc:
  func_0x0c124610(iVar1);
  func_0x0c130d74(4,uRam0c36c31c,uRam0c36c318,uRam0c36c314);
  cVar4 = *(char *)(unaff_r7 + 7);
  do {
    if (cVar4 == ',') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 != 4) {
        func_0x0c124610();
        func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
        cVar4 = *(char *)(unaff_r7 + 7);
        goto code_r0x0c36b7ec;
      }
      *(short *)(*(int *)(unaff_r6 + 8) + 0x92) = (short)*(undefined4 *)(unaff_r7 + 8);
    }
    else {
code_r0x0c36b7ec:
      if (cVar4 == '-') {
        iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x94) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto code_r0x0c36b6d0;
        }
        func_0x0c124610();
        func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '.') {
        iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x96) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto code_r0x0c36b6d0;
        }
        func_0x0c124610();
        func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '/') {
        iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          iVar1 = *(int *)(unaff_r6 + 8);
          *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(unaff_r7 + 8);
          *(undefined4 *)(iVar1 + 0x54) = 0;
        }
        else {
          func_0x0c124610();
          func_0x0c130d74(4,uRam0c36c31c,uRam0c36c318,uRam0c36c314);
        }
      }
    }
code_r0x0c36b6d0:
    while( true ) {
      iVar1 = func_0x0c12b024(unaff_r7 + 7,1);
      if (iVar1 != 1) {
        iVar1 = func_0x0c12ba5c();
        if (iVar1 == 0) {
          puVar3 = (undefined4 *)func_0x0c124610();
          func_0x0c130d74(4,uRam0c36bcdc,uRam0c36bcd8,*puVar3);
        }
        else {
          func_0x0c130d74(6,uRam0c36bce4,uRam0c36bcd8);
        }
        func_0x0c12aef4();
        func_0x0c130d74(6,uRam0c36bce0,uRam0c36bcd8,*(undefined4 *)(unaff_r6 + 4));
        return;
      }
      cVar4 = *(char *)(unaff_r7 + 7);
      if (cVar4 != '\x01') break;
      iVar1 = func_0x0c12b024(unaff_r7 + 0x10,1,8);
      if (iVar1 != 8) {
        func_0x0c124610();
        func_0x0c130d74(4,uRam0c36bcf0,uRam0c36bcd8,uRam0c36bcec);
        cVar4 = *(char *)(unaff_r7 + 7);
        break;
      }
      uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
      puVar3 = *(undefined4 **)(unaff_r6 + 8);
      *puVar3 = *(undefined4 *)(unaff_r7 + 0x10);
      puVar3[1] = uVar2;
    }
    if (cVar4 == '\x02') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36bcf0,uRam0c36bcd8,uRam0c36bcf8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x03') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36bcf0,uRam0c36bcd8,uRam0c36bcf8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x04') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x10) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x05') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x12) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x15') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x14) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x16') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x16) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x17') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x18) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x18') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x1a) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x19') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x1c) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1a') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x1e) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36bcf0,uRam0c36bcd8,uRam0c36bcf4);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1b') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x20) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x06') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x22) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\a') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36c008);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\b') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x28) = *(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\t') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x38) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\n') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x39) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\v') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x3c) = *(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\f') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x40) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\r') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x42) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c004,uRam0c36c000,uRam0c36bffc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x0e') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x44) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x0f') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x46) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x10') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x48) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x11') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x49) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x12') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x13') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x5c) = *(undefined4 *)(unaff_r7 + 0xc);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x14') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x60) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1c') {
      iVar1 = func_0x0c12b024(unaff_r7 + 0x10,1,8);
      if (iVar1 == 8) {
        uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
        iVar1 = *(int *)(unaff_r6 + 8);
        *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(unaff_r7 + 0x10);
        *(undefined4 *)(iVar1 + 0x34) = uVar2;
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,0x2cb71640,0x2cb71484,0x2cb716b8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1d') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x74) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1e') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x76) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1f') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x78) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ' ') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x7a) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '!') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x7c) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\"') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x7e) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '#') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x80) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '$') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x82) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '%') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x84) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '&') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x86) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\'') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x88) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '(') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x8a) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == ')') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x8c) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '*') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x8e) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto code_r0x0c36b6d0;
      }
      func_0x0c124610();
      func_0x0c130d74(4,uRam0c36c2d0,_A00000063201010541004348414E4753,uRam0c36c2c8);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '+') {
      iVar1 = func_0x0c12b024(unaff_r7 + 8,1,4);
      if (iVar1 != 4) goto code_r0x0c36c2dc;
      *(short *)(*(int *)(unaff_r6 + 8) + 0x90) = (short)*(undefined4 *)(unaff_r7 + 8);
      goto code_r0x0c36b6d0;
    }
  } while( true );
}

