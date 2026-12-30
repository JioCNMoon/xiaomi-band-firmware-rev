// FUN_0c9dbd04 @ 0xc9dbd04  (thumb)

void FUN_0c9dbd04(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  uint uVar5;
  
code_r0x0c9dbd04:
  uVar2 = FUN_0c9dca8c(param_1);
  iVar3 = FUN_0c9dcab4();
  iVar4 = FUN_0c9dcac0(uVar2);
  func_0x0ca003b0(unaff_r4,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
  param_1 = unaff_r4;
  do {
    FUN_0c404954(unaff_r7[2],unaff_r7[3],4,1);
    func_0x0ca00858(param_1,0,9,unaff_r7[6]);
    unaff_r6 = unaff_r6 + 1;
    if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
      return;
    }
    uVar5 = unaff_r6 & 0xff;
joined_r0x0c9dbba4:
    if (uVar5 == 2) {
LAB_0c9dba1e:
      uVar2 = 2;
LAB_0c9db8d6:
      uVar1 = FUN_0c9dc840(unaff_r7[3],uVar2);
      iVar3 = FUN_0c9dcacc(uVar2);
      if (iVar3 == 0x7fff) {
        func_0x0ca00e18(uVar1,0x7fff,0);
      }
      else {
        func_0x0ca00e18(uVar1,unaff_r5 * iVar3 >> 8,0);
      }
      uVar2 = FUN_0c9dca8c(uVar1);
      iVar3 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar2);
      func_0x0ca003b0(uVar1,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
      FUN_0c404954(unaff_r7[2],unaff_r7[3]);
      func_0x0ca00858(uVar1,0,9,unaff_r7[6]);
      unaff_r6 = unaff_r6 + 1;
      if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
        return;
      }
      uVar5 = unaff_r6 & 0xff;
      if (unaff_r8 == 0x80) goto LAB_0c9dba68;
      if (0x80 < unaff_r8) {
        if (unaff_r8 == 0x1000) {
joined_r0x0c9dba66:
          if (uVar5 == 0) goto LAB_0c9dba1e;
        }
        else {
          if (0x1000 < unaff_r8) {
            if (unaff_r8 == 0x2000) goto joined_r0x0c9dba66;
            uVar2 = 5;
            goto LAB_0c9db8d6;
          }
          if (unaff_r8 == 0x400) {
            if (uVar5 != 2) {
LAB_0c9dba44:
              uVar2 = 1;
              goto LAB_0c9db8d6;
            }
          }
          else {
            if (unaff_r8 != 0x800) goto LAB_0c9dbafa;
            if (uVar5 != 0) goto LAB_0c9dba44;
          }
        }
LAB_0c9dba68:
        uVar2 = 4;
        goto LAB_0c9db8d6;
      }
      if (0x20 < unaff_r8) goto LAB_0c9dbafa;
      switch(*unaff_r7) {
      case 0:
        goto code_r0x0c9dbba8;
      default:
        goto LAB_0c9db8d2;
      case 2:
        unaff_r10 = 0x7fff;
        goto joined_r0x0c9dbba4;
      case 6:
        while (uVar5 != 0) {
          uVar2 = FUN_0c9dc840(unaff_r7[3],1);
          iVar3 = FUN_0c9dcacc(1);
          if (iVar3 == 0x7fff) {
            func_0x0ca00e18(uVar2,0x7fff,0);
            uVar1 = FUN_0c9dca8c(uVar2);
            iVar3 = FUN_0c9dcab4();
            iVar4 = FUN_0c9dcac0(uVar1);
            func_0x0ca003b0(uVar2,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
          }
          else {
            func_0x0ca00e18(uVar2,iVar3 * unaff_r5 >> 8,0);
            uVar1 = FUN_0c9dca8c(uVar2);
            iVar3 = FUN_0c9dcab4();
            iVar4 = FUN_0c9dcac0(uVar1);
            func_0x0ca003b0(uVar2,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
          }
          FUN_0c404954(unaff_r7[2],unaff_r7[3],8,1);
          func_0x0ca00858(uVar2,0,9,unaff_r7[6]);
          unaff_r6 = unaff_r6 + 1;
          if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
            return;
          }
          uVar5 = unaff_r6 & 0xff;
        }
        break;
      case 0xe:
        while (uVar5 != 1) {
          uVar2 = FUN_0c9dc840(unaff_r7[3],1);
          iVar3 = FUN_0c9dcacc(1);
          if (iVar3 == 0x7fff) {
            func_0x0ca00e18(uVar2,0x7fff,0);
            uVar1 = FUN_0c9dca8c(uVar2);
            iVar3 = FUN_0c9dcab4();
            iVar4 = FUN_0c9dcac0(uVar1);
            func_0x0ca003b0(uVar2,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
          }
          else {
            func_0x0ca00e18(uVar2,iVar3 * unaff_r5 >> 8,0);
            uVar1 = FUN_0c9dca8c(uVar2);
            iVar3 = FUN_0c9dcab4();
            iVar4 = FUN_0c9dcac0(uVar1);
            func_0x0ca003b0(uVar2,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
          }
          FUN_0c404954(unaff_r7[2],unaff_r7[3],0x10,1);
          func_0x0ca00858(uVar2,0,9,unaff_r7[6]);
          unaff_r6 = unaff_r6 + 1;
          if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
            return;
          }
          uVar5 = unaff_r6 & 0xff;
        }
        break;
      case 0x1e:
        goto LAB_0c9dba1e;
      }
LAB_0c9dbafa:
      uVar2 = 3;
      goto LAB_0c9db8d6;
    }
    param_1 = FUN_0c9dc840(unaff_r7[3],1);
    iVar3 = FUN_0c9dcacc(1);
    if (iVar3 == unaff_r10) goto LAB_0c9dbcf8;
    func_0x0ca00e18(param_1,iVar3 * unaff_r5 >> 8,0);
    uVar2 = FUN_0c9dca8c(param_1);
    iVar3 = FUN_0c9dcab4();
    iVar4 = FUN_0c9dcac0(uVar2);
    func_0x0ca003b0(param_1,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
  } while( true );
LAB_0c9db8d2:
  uVar2 = 0;
  goto LAB_0c9db8d6;
code_r0x0c9dbba8:
  while (uVar5 != 0) {
    uVar2 = FUN_0c9dc840(unaff_r7[3],1);
    iVar3 = FUN_0c9dcacc(1);
    if (iVar3 == 0x7fff) {
      func_0x0ca00e18(uVar2,0x7fff,0);
      uVar1 = FUN_0c9dca8c(uVar2);
      iVar3 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar1);
      func_0x0ca003b0(uVar2,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
    }
    else {
      func_0x0ca00e18(uVar2,iVar3 * unaff_r5 >> 8,0);
      uVar1 = FUN_0c9dca8c(uVar2);
      iVar3 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar1);
      func_0x0ca003b0(uVar2,iVar3 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
    }
    FUN_0c404954(unaff_r7[2],unaff_r7[3],2,1);
    func_0x0ca00858(uVar2,0,9,unaff_r7[6]);
    unaff_r6 = unaff_r6 + 1;
    if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
      return;
    }
    uVar5 = unaff_r6 & 0xff;
  }
  goto LAB_0c9dba1e;
LAB_0c9dbcf8:
  func_0x0ca00e18(param_1,unaff_r10,0);
  unaff_r4 = param_1;
  goto code_r0x0c9dbd04;
}


