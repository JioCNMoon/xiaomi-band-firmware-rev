// FUN_0c36bfde @ 0xc36bfde  (thumb)

void FUN_0c36bfde(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 uStack00000000;
  
code_r0x0c36bfde:
  uStack00000000 = unaff_r4;
  FUN_0c130d20(param_1,0x2cb71640,0x2cb71484,0x2cb7163c);
  cVar4 = *(char *)(unaff_r7 + 7);
  do {
    if (cVar4 == '\x10') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 != 4) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
        goto LAB_0c36b71a;
      }
      *(char *)(*(int *)(unaff_r6 + 8) + 0x48) = (char)*(undefined4 *)(unaff_r7 + 8);
    }
    else {
LAB_0c36b71a:
      if (cVar4 == '\x11') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(char *)(*(int *)(unaff_r6 + 8) + 0x49) = (char)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x12') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
        if (iVar1 == 4) {
          *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x58) = *(undefined4 *)(unaff_r7 + 0xc);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x13') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
        if (iVar1 == 4) {
          *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x5c) = *(undefined4 *)(unaff_r7 + 0xc);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x14') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x60) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x1c') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 0x10,1,8);
        if (iVar1 == 8) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
          iVar1 = *(int *)(unaff_r6 + 8);
          *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(unaff_r7 + 0x10);
          *(undefined4 *)(iVar1 + 0x34) = uVar3;
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x1d') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(char *)(*(int *)(unaff_r6 + 8) + 0x74) = (char)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x1e') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x76) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\x1f') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x78) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == ' ') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x7a) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '!') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x7c) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\"') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x7e) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '#') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x80) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '$') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x82) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '%') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x84) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '&') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x86) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '\'') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x88) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '(') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x8a) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == ')') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x8c) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '*') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x8e) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '+') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x90) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == ',') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x92) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '-') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x94) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '.') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          *(short *)(*(int *)(unaff_r6 + 8) + 0x96) = (short)*(undefined4 *)(unaff_r7 + 8);
          goto LAB_0c36b67c;
        }
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        cVar4 = *(char *)(unaff_r7 + 7);
      }
      if (cVar4 == '/') {
        iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
        if (iVar1 == 4) {
          iVar1 = *(int *)(unaff_r6 + 8);
          *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(unaff_r7 + 8);
          *(undefined4 *)(iVar1 + 0x54) = 0;
        }
        else {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          uStack00000000 = *puVar2;
          FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
        }
      }
    }
LAB_0c36b67c:
    while( true ) {
      iVar1 = FUN_0c12afd0(unaff_r7 + 7,1);
      if (iVar1 != 1) {
        iVar1 = FUN_0c12ba08();
        if (iVar1 == 0) {
          puVar2 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(4,0x2cb71628,0x2cb71484,*puVar2);
        }
        else {
          FUN_0c130d20(6,0x2cb71618,0x2cb71484);
        }
        FUN_0c12aea0();
        FUN_0c130d20(6,0x2cb71654,0x2cb71484,*(undefined4 *)(unaff_r6 + 4));
        return;
      }
      cVar4 = *(char *)(unaff_r7 + 7);
      if (cVar4 != '\x01') break;
      iVar1 = FUN_0c12afd0(unaff_r7 + 0x10,1,8);
      if (iVar1 != 8) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uStack00000000 = *puVar2;
        FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8);
        cVar4 = *(char *)(unaff_r7 + 7);
        break;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 0x14);
      puVar2 = *(undefined4 **)(unaff_r6 + 8);
      *puVar2 = *(undefined4 *)(unaff_r7 + 0x10);
      puVar2[1] = uVar3;
    }
    if (cVar4 == '\x02') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 8) = *(undefined4 *)(unaff_r7 + 0xc);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x03') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0xc) = *(undefined4 *)(unaff_r7 + 0xc);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x04') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x10) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x05') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x12) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x15') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x14) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x16') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x16) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x17') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x18) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x18') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x1a) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x19') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x1c) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1a') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x1e) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x1b') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x20) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x06') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x22) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\a') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 0xc,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x24) = *(undefined4 *)(unaff_r7 + 0xc);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\b') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x28) = *(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\t') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x38) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\n') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(char *)(*(int *)(unaff_r6 + 8) + 0x39) = (char)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\v') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(undefined4 *)(*(int *)(unaff_r6 + 8) + 0x3c) = *(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\f') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x40) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\r') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x42) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x0e') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 == 4) {
        *(short *)(*(int *)(unaff_r6 + 8) + 0x44) = (short)*(undefined4 *)(unaff_r7 + 8);
        goto LAB_0c36b67c;
      }
      puVar2 = (undefined4 *)FUN_0c1245bc();
      uStack00000000 = *puVar2;
      FUN_0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c);
      cVar4 = *(char *)(unaff_r7 + 7);
    }
    if (cVar4 == '\x0f') {
      iVar1 = FUN_0c12afd0(unaff_r7 + 8,1,4);
      if (iVar1 != 4) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        unaff_r4 = *puVar2;
        param_1 = 4;
        goto code_r0x0c36bfde;
      }
      *(short *)(*(int *)(unaff_r6 + 8) + 0x46) = (short)*(undefined4 *)(unaff_r7 + 8);
      goto LAB_0c36b67c;
    }
  } while( true );
}


