// FUN_0c36c2cc @ 0xc36c2cc  (FUN_0c3a2658)

void FUN_0c36c2cc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char cStack_21;
  undefined1 auStack_20 [4];
  undefined4 auStack_1c [2];
  
  iVar1 = func_0x0c12adcc(*(undefined4 *)(param_1 + 4),0x2cb87218);
  if (iVar1 == 0) {
    func_0x0c130d20(4,0x2cb71600,0x2cb71484,*(undefined4 *)(param_1 + 4));
    return;
  }
LAB_0c36c2e4:
  do {
    iVar2 = func_0x0c12afd0(&cStack_21,1,1,iVar1);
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
    if (cStack_21 == '\x01') {
      iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
      if (iVar2 == 4) {
        **(undefined4 **)(param_1 + 8) = auStack_1c[0];
        goto LAB_0c36c2e4;
      }
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
    }
    if (cStack_21 != '\x02') {
LAB_0c36c304:
      if (cStack_21 == '\x03') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 8) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x04') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x05') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x06') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\a') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\b') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x1c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\t') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\n') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x24) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\v') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x28) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\f') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x2c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\r') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x0e') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x34) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x0f') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x38) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x10') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x3c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x11') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x40) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x12') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x44) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x13') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x48) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x14') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x4c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x15') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x50) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x16') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x54) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x17') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x58) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x18') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x5c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x19') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x60) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x1a') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 100) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x1b') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x68) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x1c') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x6c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x1d') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x78) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x1e') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x7c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\x1f') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x80) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == ' ') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x84) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '!') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x88) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\"') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x8c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '#') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x90) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '$') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x94) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '%') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x98) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '&') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x9c) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '\'') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xa0) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '(') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xa4) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == ')') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xa8) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '*') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xac) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '+') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xb0) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == ',') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xb4) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '-') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xb8) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '.') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xbc) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '/') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xc0) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '0') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xc4) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '1') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 200) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '2') {
        iVar2 = func_0x0c12afd0(auStack_20,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x70) = auStack_20[0];
          *(char *)(*(int *)(param_1 + 8) + 0x71) = auStack_20[1];
          *(char *)(*(int *)(param_1 + 8) + 0x72) = auStack_20[2];
          *(char *)(*(int *)(param_1 + 8) + 0x73) = auStack_20[3];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_21 == '3') {
        iVar2 = func_0x0c12afd0(auStack_20,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x74) = auStack_20[0];
          *(char *)(*(int *)(param_1 + 8) + 0x75) = auStack_20[1];
          *(char *)(*(int *)(param_1 + 8) + 0x76) = auStack_20[2];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_21 == '4') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xcc) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '5') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xd0) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '6') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xd4) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '7') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xd8) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '8') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xdc) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '9') {
        iVar2 = func_0x0c12afd0(auStack_20,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0xe0) = auStack_20._0_2_;
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_21 == ':') {
        iVar2 = func_0x0c12afd0(auStack_20,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0xe2) = auStack_20[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_21 == ';') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xe4) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '<') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xe8) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '=') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xec) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == '>') {
        iVar2 = func_0x0c12afd0(auStack_20,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0xf0) = auStack_20[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_21 == '?') {
        iVar2 = func_0x0c12afd0(auStack_20,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0xf1) = auStack_20[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_21 == '@') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xf4) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == 'A') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xf8) = auStack_1c[0];
          goto LAB_0c36c2e4;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_21 == 'B') {
        iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xfc) = auStack_1c[0];
        }
        else {
          puVar3 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
        }
      }
      goto LAB_0c36c2e4;
    }
    iVar2 = func_0x0c12afd0(auStack_1c,1,4,iVar1);
    if (iVar2 != 4) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      goto LAB_0c36c304;
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = auStack_1c[0];
  } while( true );
}


