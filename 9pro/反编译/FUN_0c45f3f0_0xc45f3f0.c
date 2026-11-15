//  @ 0xc45f3f0  (thumb)

int FUN_0c45f3f0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_38 = 0;
  if (param_1 == 0) {
    iVar4 = -0xe;
  }
  else {
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    iStack_34 = param_1;
    iVar4 = func_0x0c2f9ffc(&iStack_34);
    iVar1 = iStack_30;
    if (-1 < iVar4) {
      if (iStack_30 != 0) goto LAB_0c45f438;
      uVar3 = 0x53;
      while( true ) {
        func_0x0c064b8a(0x2c77ec8c,uVar3,0);
LAB_0c45f438:
        if (((*(ushort *)(iVar1 + 0xe) & 0xf) != 3) ||
           (*(int *)(*(int *)(iVar1 + 0x10) + 0x44) == 0)) break;
        iVar4 = func_0x0c2f8378();
        if (iVar4 < 0) goto LAB_0c45f4ce;
        iVar4 = (**(code **)(*(int *)(iVar1 + 0x10) + 0x44))
                          (*(undefined4 *)(iVar1 + 0x1c),&iStack_38,0);
        if (iVar4 < 0) {
LAB_0c45f4c8:
          func_0x0c2f9cf0();
          goto LAB_0c45f4ce;
        }
        if (iVar4 != 0) {
          iVar4 = -0x10;
          goto LAB_0c45f4c8;
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(ushort *)(iVar1 + 0xe) = *(ushort *)(iVar1 + 0xe) & 0xfff0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        if (*(int *)(iVar1 + 8) == 0) {
          iVar4 = func_0x0c2fa034(param_1);
          func_0x0c2f9cf0();
          if ((iVar4 != 0) && (iVar4 != -0x10)) goto LAB_0c45f4ce;
          func_0x0c2f9d84(iVar1);
          goto LAB_0c45f48a;
        }
        if (0 < *(short *)(iVar1 + 0xc)) {
          *(short *)(iVar1 + 0xc) = *(short *)(iVar1 + 0xc) + -1;
          func_0x0c2f9cf0();
LAB_0c45f48a:
          if (iStack_38 != 0) {
            func_0x0c2f9d84();
          }
          if (iStack_20 != 0) {
            func_0x0c0707a4();
          }
          return 0;
        }
        uVar3 = 0x93;
      }
      iVar4 = -0x16;
LAB_0c45f4ce:
      func_0x0c2f9d84(iVar1);
      if (iStack_38 != 0) {
        func_0x0c2f9d84();
      }
    }
    if (iStack_20 != 0) {
      func_0x0c0707a4();
    }
    if (-1 < iVar4) {
      return iVar4;
    }
  }
  piVar2 = (int *)func_0x0c064120();
  *piVar2 = -iVar4;
  return -1;
}


