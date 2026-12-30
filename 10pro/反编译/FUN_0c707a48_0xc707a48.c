// FUN_0c707a48 @ 0xc707a48  (thumb)

undefined4 FUN_0c707a48(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r5;
  byte bStack_33;
  byte bStack_32;
  byte bStack_31;
  undefined4 uStack_30;
  
  uVar4 = 0xd29b62fe;
LAB_0c707a6a:
  while( true ) {
    while (uVar4 == 0x8843bf94) {
      uVar4 = 0xe02d133;
      if ((bStack_33 & 1) != 0) {
        uVar4 = 0xb3ce649c;
      }
    }
    if (0x8843bf94 < uVar4) break;
    if (uVar4 == 0x40ed945e) {
      uVar4 = 0xac433d08;
      if (param_4 != 0) {
        uVar4 = 0x685e4192;
      }
    }
    else if (uVar4 < 0x40ed945f) {
      if (uVar4 == 0x1d6efa8d) {
        uVar4 = 0xad1502a6;
        if (param_2 == 0x100) {
          uVar4 = 0x4d11c14d;
        }
      }
      else if (uVar4 < 0x1d6efa8e) {
        if (uVar4 == 0xe02d133) {
LAB_0c707c7a:
          uVar4 = 0x38ad7495;
        }
        else if (uVar4 == 0x10cbc673) {
          bStack_32 = param_5 < 1;
          uVar4 = 0xb53b77ce;
        }
        else if (uVar4 == 0x933d6ce) {
          bStack_33 = param_6 == (int *)0x0;
          uVar4 = 0x8843bf94;
        }
      }
      else if (uVar4 == 0x372eb48c) {
        uVar4 = 0x7b7e4c28;
      }
      else if (uVar4 == 0x38ad7495) {
        *param_6 = param_5;
        param_6[1] = param_4;
        iVar2 = FUN_0c70aaf4(param_4);
        param_6[2] = iVar2;
        func_0x0c4c8db0(iVar2,param_3,param_4);
        unaff_r5 = FUN_0c708aa4(param_1,param_2,param_6 + 3);
        uVar4 = 0x372eb48c;
      }
      else if (uVar4 == 0x25e08fb5) {
        iVar2 = param_2 + -0xc0;
        if (iVar2 != 0) {
          iVar2 = 1;
        }
        bStack_31 = (byte)iVar2;
        uVar4 = 0xd53e029b;
      }
    }
    else if (uVar4 == 0x685e4192) {
      uVar4 = 0xf4566937;
      if (param_1 == 0) {
        uVar4 = 0xb3ce649c;
      }
    }
    else if (uVar4 < 0x685e4193) {
      if (uVar4 == 0x4d11c14d) goto LAB_0c707b5e;
      if (uVar4 == 0x583154e1) goto LAB_0c707acc;
      if (uVar4 == 0x4781be80) {
        return uStack_30;
      }
    }
    else if ((uVar4 == 0x7b7e4c28) || (uVar4 == 0x83c4bc1b)) {
      uVar4 = 0xedefd61d;
    }
  }
  if (uVar4 == 0xd29b62fe) {
    uVar4 = 0xdf9ebd08;
    if (param_2 == 0x80) {
      uVar4 = 0x4d11c14d;
    }
    goto LAB_0c707a6a;
  }
  if (uVar4 < 0xd29b62ff) {
    if (uVar4 == 0xb3ce649c) {
      unaff_r5 = 0xc46535fe;
      uVar4 = 0x7b7e4c28;
    }
    else if (uVar4 < 0xb3ce649d) {
      if (uVar4 == 0xac433d08) {
        unaff_r5 = 0xc46535ff;
        uVar4 = 0x7b7e4c28;
      }
      else if (uVar4 == 0xad1502a6) {
        unaff_r5 = 0xc46535fc;
        uVar4 = 0x7b7e4c28;
      }
      else if (uVar4 == 0x926718ee) {
LAB_0c707b5e:
        uVar4 = 0x10cbc673;
      }
    }
    else {
      if (uVar4 == 0xb3da4d2a) {
        *param_6 = param_5;
        param_6[1] = param_4;
        iVar2 = FUN_0c70aaf4(param_4);
        param_6[2] = iVar2;
        func_0x0c4c8db0(iVar2,param_3,param_4);
        unaff_r5 = FUN_0c708aa4(param_1,param_2,param_6 + 3);
        goto LAB_0c707c7a;
      }
      if (uVar4 == 0xb53b77ce) {
        uVar4 = 0xac433d08;
        uVar3 = 0x40ed945e;
        bVar1 = bStack_32;
LAB_0c707bae:
        if ((bVar1 & 1) == 0) {
          uVar4 = uVar3;
        }
      }
    }
    goto LAB_0c707a6a;
  }
  if (uVar4 == 0xedefd61d) {
    uStack_30 = unaff_r5;
    uVar4 = 0x4781be80;
    goto LAB_0c707a6a;
  }
  if (uVar4 < 0xedefd61e) {
    if (uVar4 != 0xdac2d54c) {
      if (uVar4 == 0xdf9ebd08) {
LAB_0c707acc:
        uVar4 = 0x25e08fb5;
      }
      else if (uVar4 == 0xd53e029b) {
        uVar4 = 0x1d6efa8d;
        uVar3 = 0x4d11c14d;
        bVar1 = bStack_31;
        goto LAB_0c707bae;
      }
      goto LAB_0c707a6a;
    }
  }
  else if (uVar4 != 0xf2e6a7c2) {
    if ((uVar4 == 0xf4566937) && (uVar4 = 0xdac2d54c, param_3 == 0)) {
      uVar4 = 0xb3ce649c;
    }
    goto LAB_0c707a6a;
  }
  uVar4 = 0x933d6ce;
  goto LAB_0c707a6a;
}


