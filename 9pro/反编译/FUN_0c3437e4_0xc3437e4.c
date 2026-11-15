//  @ 0xc3437e4  (thumb)

void FUN_0c3437e4(int param_1,int param_2)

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
        func_0x0c06b0e8(7,0x2c6ff6e4);
      }
      return;
    }
    switch(*(undefined1 *)(iVar4 + -0xc)) {
    case 0:
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = 0x2c6ff508;
code_r0x0c343838:
        func_0x0c06b0e8(7,uVar2,uVar3);
      }
      break;
    case 1:
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = 0x2c6ff52a;
        goto code_r0x0c343838;
      }
      break;
    case 2:
      if (iVar1 != 0) {
        uVar2 = 0x2c6ff54c;
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        goto code_r0x0c343838;
      }
      break;
    case 3:
      if (iVar1 != 0) {
        uVar2 = 0x2c6ff570;
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        goto code_r0x0c343838;
      }
      break;
    case 4:
      if (iVar1 != 0) {
        uVar3 = *(undefined4 *)(iVar4 + -0x20);
        uVar2 = 0x2c6ff594;
        goto code_r0x0c343838;
      }
    }
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 != 0) {
      func_0x0c06b0e8(7,0x2c6ff5ba,*(undefined4 *)(iVar4 + -8));
    }
    iVar1 = FUN_0c3413d0(7);
    if (*(int *)(iVar4 + -8) == 0) {
LAB_0c3438e4:
      iVar1 = FUN_0c3413d0(7);
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ff66b);
        iVar1 = FUN_0c3413d0(7);
        if (iVar1 != 0) {
          func_0x0c06b0e8(7,0x2c6ff683,*(undefined1 *)(iVar4 + -0xd),*(undefined1 *)(iVar4 + -0xe),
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
        func_0x0c06b0e8(7,0x2c6ff5da);
      }
      if ((*(int *)(iVar4 + -8) << 0x1e < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ff5f2);
      }
      if ((*(int *)(iVar4 + -8) << 0x1d < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ff60a);
      }
      if ((*(int *)(iVar4 + -8) << 0x1c < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ff623);
      }
      if ((*(int *)(iVar4 + -8) << 0x1b < 0) && (iVar1 = FUN_0c3413d0(7), iVar1 != 0)) {
        func_0x0c06b0e8(7,0x2c6ff63b);
      }
      iVar1 = FUN_0c3413d0(7);
      if (-1 < *(int *)(iVar4 + -8) << 0x1a) goto LAB_0c3438e4;
      if (iVar1 != 0) {
        func_0x0c06b0e8(7,0x2c6ff653);
        goto LAB_0c3438e4;
      }
    }
    iVar4 = iVar4 + 0x20;
  } while( true );
}


