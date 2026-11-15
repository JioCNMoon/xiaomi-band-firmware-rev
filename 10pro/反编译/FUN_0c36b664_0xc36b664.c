// FUN_0c36b664 @ 0xc36b664  (FUN_0c3a2658)

void FUN_0c36b664(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cStack_29;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = func_0x0c12adcc(*(undefined4 *)(param_1 + 4),0x2cb87218);
  if (iVar1 == 0) {
    func_0x0c130d20(4,0x2cb71600,0x2cb71484,*(undefined4 *)(param_1 + 4));
    return;
  }
LAB_0c36b67c:
  do {
    iVar2 = func_0x0c12afd0(&cStack_29,1,1,iVar1);
    if (iVar2 != 1) {
      iVar2 = func_0x0c12ba08(iVar1);
      if (iVar2 == 0) {
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71628,0x2cb71484,*puVar3);
      }
      else {
        func_0x0c130d20(6,0x2cb71618,0x2cb71484);
      }
      func_0x0c12aea0(iVar1);
      func_0x0c130d20(6,0x2cb71654,0x2cb71484,*(undefined4 *)(param_1 + 4));
      return;
    }
    if (cStack_29 == '\x01') {
      iVar2 = func_0x0c12afd0(&uStack_20,1,8,iVar1);
      if (iVar2 == 8) {
        puVar3 = *(undefined4 **)(param_1 + 8);
        *puVar3 = uStack_20;
        puVar3[1] = uStack_1c;
        goto LAB_0c36b67c;
      }
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8,*puVar3);
    }
    if (cStack_29 != '\x02') {
LAB_0c36b69c:
      if (cStack_29 == '\x03') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uStack_24;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\x04') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x10) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x05') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x12) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x15') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x14) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x16') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x16) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x17') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x18) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x18') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1a) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x19') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1c) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x1a') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1e) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x1b') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x20) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x06') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x22) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\a') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = uStack_24;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\b') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\t') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x38) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\n') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x39) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\v') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c) = uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\f') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x40) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\r') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x42) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x0e') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x44) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x0f') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x46) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x10') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x48) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x11') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x49) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x12') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = uStack_24;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\x13') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c) = uStack_24;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\x14') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x60) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x1c') {
        iVar2 = func_0x0c12afd0(&uStack_20,1,8,iVar1);
        if (iVar2 == 8) {
          iVar2 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar2 + 0x30) = uStack_20;
          *(undefined4 *)(iVar2 + 0x34) = uStack_1c;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8,*puVar3);
      }
      if (cStack_29 == '\x1d') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x74) = (char)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x1e') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x76) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x1f') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x78) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == ' ') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x7a) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '!') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x7c) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\"') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x7e) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '#') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x80) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '$') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x82) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '%') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x84) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '&') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x86) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\'') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x88) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '(') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x8a) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == ')') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x8c) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '*') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x8e) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '+') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x90) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == ',') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x92) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '-') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x94) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '.') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x96) = (short)uStack_28;
          goto LAB_0c36b67c;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '/') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          iVar2 = *(int *)(param_1 + 8);
          *(undefined4 *)(iVar2 + 0x50) = uStack_28;
          *(undefined4 *)(iVar2 + 0x54) = 0;
        }
        else {
          puVar3 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
        }
      }
      goto LAB_0c36b67c;
    }
    iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
    if (iVar2 != 4) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      goto LAB_0c36b69c;
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_24;
  } while( true );
}


