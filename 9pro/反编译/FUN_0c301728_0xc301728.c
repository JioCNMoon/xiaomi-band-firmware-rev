//  @ 0xc301728  (thumb)

int FUN_0c301728(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  iStack_38 = 0;
  if ((param_2 != 0) && (iVar1 = param_1, param_3 != 0)) goto LAB_0c30174a;
  uVar3 = 0x130;
  do {
    iVar1 = func_0x0c064b8a(0x2c6f1087,uVar3,0);
LAB_0c30174a:
    if (iVar1 == 0) {
LAB_0c301782:
      iVar1 = calcBackIdxAndKey(0x2c6f2244,param_3);
      if (iVar1 == 0) {
        func_0x0c06b0e8(3,0x2c6f1102,0x2c6f1cd2,param_1);
        return -0xf;
      }
    }
    else {
      iVar1 = FUN_0c30153c(iVar1,param_4,&iStack_38);
      if (iVar1 < 0) {
        iVar1 = FUN_0c301600(param_1,&iStack_38);
        if (iVar1 < 0) goto LAB_0c301782;
        iVar1 = calcBackIdxAndKey(0x2c6f2140,param_3);
        if (iVar1 == 0) {
          uVar3 = 0x2c6f10ce;
          goto LAB_0c30176e;
        }
      }
      else {
        iVar1 = calcBackIdxAndKey(0x2c6f1ff0,param_3);
        if (iVar1 == 0) {
          uVar3 = 0x2c6f1098;
LAB_0c30176e:
          func_0x0c06b0e8(3,uVar3,0x2c6f1cd2,param_3);
          iVar4 = -0x13;
          goto LAB_0c301778;
        }
      }
    }
    iVar4 = FUN_0c2f8378();
    if (iVar4 < 0) goto LAB_0c301778;
    param_4 = 0;
    iStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    iStack_20 = 0;
    uStack_1c = 0;
    iStack_34 = param_2;
    iVar2 = FUN_0c2f9ffc(&iStack_34);
    iVar4 = iStack_30;
    if (iVar2 < 0) {
      iVar4 = func_0x0c47032c(param_2,&iStack_3c);
      if (-1 < iVar4) goto LAB_0c301828;
      func_0x0c06b0e8(3,0x2c6f1160,0x2c6f1cd2,param_2);
      goto LAB_0c3017fa;
    }
    iStack_3c = iStack_30;
    if (iStack_30 != 0) {
      if ((*(ushort *)(iStack_30 + 0xe) & 0xf) == 0) {
LAB_0c301828:
        iVar2 = iStack_38;
        if (*(int *)(iVar1 + 0x40) == 0) {
          func_0x0c06b0e8(3,0x2c6f1192,0x2c6f1cd2);
          iVar4 = -0x16;
        }
        else {
          if (iStack_38 != 0) {
            *(short *)(iStack_38 + 0xc) = *(short *)(iStack_38 + 0xc) + 1;
          }
          iVar4 = (**(code **)(iVar1 + 0x40))(iStack_38,param_5,&uStack_40);
          if (-1 < iVar4) {
            *(int *)(iStack_3c + 0x10) = iVar1;
            *(ushort *)(iStack_3c + 0xe) = *(ushort *)(iStack_3c + 0xe) & 0xfff0 | 3;
            *(undefined4 *)(iStack_3c + 0x1c) = uStack_40;
            FUN_0c2f9cf0();
            if (iVar2 != 0) {
              FUN_0c2f9d84(iVar2);
            }
            if (iStack_20 != 0) {
              func_0x0c0707a4();
            }
            return 0;
          }
          func_0x0c06b0e8(3,0x2c6f11bf,0x2c6f1cd2,iVar4);
          if (iVar2 != 0) {
            *(short *)(iVar2 + 0xc) = *(short *)(iVar2 + 0xc) + -1;
          }
        }
        FUN_0c2f9d84(iStack_3c);
        FUN_0c2fa034(param_2);
      }
      else {
        func_0x0c06b0e8(3,0x2c6f112d,0x2c6f1cd2,param_2);
        FUN_0c2f9d84(iVar4);
        iVar4 = -0x14;
      }
LAB_0c3017fa:
      FUN_0c2f9cf0();
      if (iStack_20 != 0) {
        func_0x0c0707a4();
        iStack_20 = 0;
      }
LAB_0c301778:
      if (iStack_38 != 0) {
        FUN_0c2f9d84();
      }
      return iVar4;
    }
    uVar3 = 0x177;
    param_3 = 0;
  } while( true );
}


