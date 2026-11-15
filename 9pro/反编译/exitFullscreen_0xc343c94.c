// exitFullscreen @ 0xc343c94  (thumb)

void exitFullscreen(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1 + 0x20;
  do {
    iVar1 = FUN_0c3413d0(7);
    if ((uint)(param_1 + param_2 * 0x20) <= iVar4 - 0x20U) {
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffb6b);
      }
      return;
    }
    switch(*(undefined1 *)(iVar4 + -0xc)) {
    case 0:
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = 0x2c6ff98f;
code_r0x0c343ce8:
        func_0x0c06b0e8(7,uVar2,uVar3);
      }
      break;
    case 1:
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = 0x2c6ff9b1;
        goto code_r0x0c343ce8;
      }
      break;
    case 2:
      if (iVar1 != 0) {
        uVar2 = 0x2c6ff9d3;
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        goto code_r0x0c343ce8;
      }
      break;
    case 3:
      if (iVar1 != 0) {
        uVar2 = 0x2c6ff9f7;
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        goto code_r0x0c343ce8;
      }
      break;
    case 4:
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = 0x2c6ffa1b;
        goto code_r0x0c343ce8;
      }
    }
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6ffa41,*(undefined4 *)(iVar4 + -8));
    }
    iVar1 = FUN_0c3413d0(7);
    if (*(int *)(iVar4 + -8) == 0) {
LAB_0c343d94:
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffaf2);
        iVar1 = FUN_0c3413d0(7);
        if (iVar1 != 0) {
          func_0x0c06b0e8(7,0x2c6ffb0a,*(undefined1 *)(iVar4 + -0xd),*(undefined1 *)(iVar4 + -0xe),
                          *(undefined1 *)(iVar4 + -0xf),*(undefined1 *)(iVar4 + -0x10),
                          *(undefined1 *)(iVar4 + -0x11),*(undefined1 *)(iVar4 + -0x12),
                          *(undefined1 *)(iVar4 + -0x13),*(undefined1 *)(iVar4 + -0x14),
                          *(undefined1 *)(iVar4 + -0x15),*(undefined1 *)(iVar4 + -0x16),
                          *(undefined1 *)(iVar4 + -0x17),*(undefined1 *)(iVar4 + -0x18),
                          *(undefined1 *)(iVar4 + -0x19),*(undefined1 *)(iVar4 + -0x1a),
                          *(undefined1 *)(iVar4 + -0x1b),*(undefined1 *)(iVar4 + -0x1c));
        }
      }
    }
    else {
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffa61);
      }
      if ((*(int *)(iVar4 + -8) << 0x1e < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffa79);
      }
      if ((*(int *)(iVar4 + -8) << 0x1d < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffa91);
      }
      if ((*(int *)(iVar4 + -8) << 0x1c < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffaaa);
      }
      if ((*(int *)(iVar4 + -8) << 0x1b < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ffac2);
      }
      iVar1 = FUN_0c3413d0(7);
      if (-1 < *(int *)(iVar4 + -8) << 0x1a) goto LAB_0c343d94;
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ffada);
        goto LAB_0c343d94;
      }
    }
    iVar4 = iVar4 + 0x20;
  } while( true );
}


