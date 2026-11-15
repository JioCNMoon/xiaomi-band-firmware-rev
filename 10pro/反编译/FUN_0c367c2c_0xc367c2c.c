// FUN_0c367c2c @ 0xc367c2c  (FUN_0c3a2658)

void FUN_0c367c2c(int param_1)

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
LAB_0c367c44:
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
        goto LAB_0c367c44;
      }
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716b8,*puVar3);
    }
    if (cStack_29 != '\x02') {
LAB_0c367c60:
      if (cStack_29 == '\x03') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = uStack_28;
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\x04') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = uStack_24;
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\x05') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x14) = uStack_24;
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\x06') {
        iVar2 = func_0x0c12afd0(&uStack_24,1,4,iVar1);
        if (iVar2 == 4) {
          *(undefined4 *)(*(int *)(param_1 + 8) + 0x18) = uStack_24;
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb716bc,*puVar3);
      }
      if (cStack_29 == '\a') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1c) = (short)uStack_28;
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\b') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(short *)(*(int *)(param_1 + 8) + 0x1e) = (short)uStack_28;
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\t') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x20) = (char)uStack_28;
          *(char *)(*(int *)(param_1 + 8) + 0x21) = (char)((uint)uStack_28 >> 8);
          *(char *)(*(int *)(param_1 + 8) + 0x22) = (char)((uint)uStack_28 >> 0x10);
          goto LAB_0c367c44;
        }
        puVar3 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      }
      if (cStack_29 == '\n') {
        iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
        if (iVar2 == 4) {
          *(char *)(*(int *)(param_1 + 8) + 0x23) = (char)uStack_28;
        }
        else {
          puVar3 = (undefined4 *)func_0x0c1245bc();
          func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
        }
      }
      goto LAB_0c367c44;
    }
    iVar2 = func_0x0c12afd0(&uStack_28,1,4,iVar1);
    if (iVar2 != 4) {
      puVar3 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(4,0x2cb71640,0x2cb71484,0x2cb7163c,*puVar3);
      goto LAB_0c367c60;
    }
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = uStack_28;
  } while( true );
}


