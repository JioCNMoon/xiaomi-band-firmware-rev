// FUN_0c9dbca4 @ 0xc9dbca4  (thumb)

void FUN_0c9dbca4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint unaff_r8;
  int unaff_r10;
  uint uVar5;
  
  do {
    func_0x0ca00858(unaff_r4,param_2,param_3,param_4);
    unaff_r6 = unaff_r6 + 1;
    if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
      return;
    }
    uVar5 = unaff_r6 & 0xff;
LAB_0c9dbc36:
    if (uVar5 == 0) {
LAB_0c9dbafa:
      uVar3 = 3;
LAB_0c9db8d6:
      uVar1 = FUN_0c9dc840(unaff_r7[3],uVar3);
      iVar2 = FUN_0c9dcacc(uVar3);
      if (iVar2 == 0x7fff) {
        func_0x0ca00e18(uVar1,0x7fff,0);
      }
      else {
        func_0x0ca00e18(uVar1,unaff_r5 * iVar2 >> 8,0);
      }
      uVar3 = FUN_0c9dca8c(uVar1);
      iVar2 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar3);
      func_0x0ca003b0(uVar1,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
      FUN_0c404954(unaff_r7[2],unaff_r7[3]);
      func_0x0ca00858(uVar1,0,9,unaff_r7[6]);
      unaff_r6 = unaff_r6 + 1;
      if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
        return;
      }
      uVar5 = unaff_r6 & 0xff;
      if (unaff_r8 == 0x80) goto LAB_0c9dba68;
      if (unaff_r8 < 0x81) {
        if (0x20 < unaff_r8) goto LAB_0c9dbafa;
        switch(*unaff_r7) {
        case 0:
          while (uVar5 != 0) {
            uVar3 = FUN_0c9dc840(unaff_r7[3],1);
            iVar2 = FUN_0c9dcacc(1);
            if (iVar2 == 0x7fff) {
              func_0x0ca00e18(uVar3,0x7fff,0);
              uVar1 = FUN_0c9dca8c(uVar3);
              iVar2 = FUN_0c9dcab4();
              iVar4 = FUN_0c9dcac0(uVar1);
              func_0x0ca003b0(uVar3,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
            }
            else {
              func_0x0ca00e18(uVar3,iVar2 * unaff_r5 >> 8,0);
              uVar1 = FUN_0c9dca8c(uVar3);
              iVar2 = FUN_0c9dcab4();
              iVar4 = FUN_0c9dcac0(uVar1);
              func_0x0ca003b0(uVar3,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
            }
            FUN_0c404954(unaff_r7[2],unaff_r7[3],2,1);
            func_0x0ca00858(uVar3,0,9,unaff_r7[6]);
            unaff_r6 = unaff_r6 + 1;
            if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
              return;
            }
            uVar5 = unaff_r6 & 0xff;
          }
          break;
        default:
          uVar3 = 0;
          goto LAB_0c9db8d6;
        case 2:
          while (uVar5 != 2) {
            uVar3 = FUN_0c9dc840(unaff_r7[3],1);
            iVar2 = FUN_0c9dcacc(1);
            if (iVar2 == 0x7fff) {
              func_0x0ca00e18(uVar3,0x7fff,0);
              uVar1 = FUN_0c9dca8c(uVar3);
              iVar2 = FUN_0c9dcab4();
              iVar4 = FUN_0c9dcac0(uVar1);
              func_0x0ca003b0(uVar3,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
            }
            else {
              func_0x0ca00e18(uVar3,iVar2 * unaff_r5 >> 8,0);
              uVar1 = FUN_0c9dca8c(uVar3);
              iVar2 = FUN_0c9dcab4();
              iVar4 = FUN_0c9dcac0(uVar1);
              func_0x0ca003b0(uVar3,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
            }
            FUN_0c404954(unaff_r7[2],unaff_r7[3],4,1);
            func_0x0ca00858(uVar3,0,9,unaff_r7[6]);
            unaff_r6 = unaff_r6 + 1;
            if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
              return;
            }
            uVar5 = unaff_r6 & 0xff;
          }
          break;
        case 6:
          unaff_r10 = 0x7fff;
          goto LAB_0c9dbc36;
        case 0xe:
          goto code_r0x0c9dba6e;
        case 0x1e:
          break;
        }
LAB_0c9dba1e:
        uVar3 = 2;
        goto LAB_0c9db8d6;
      }
      if (unaff_r8 == 0x1000) {
joined_r0x0c9dba66:
        if (uVar5 == 0) goto LAB_0c9dba1e;
      }
      else {
        if (0x1000 < unaff_r8) {
          if (unaff_r8 == 0x2000) goto joined_r0x0c9dba66;
          uVar3 = 5;
          goto LAB_0c9db8d6;
        }
        if (unaff_r8 != 0x400) {
          if (unaff_r8 != 0x800) goto LAB_0c9dbafa;
          if (uVar5 == 0) goto LAB_0c9dba68;
LAB_0c9dba44:
          uVar3 = 1;
          goto LAB_0c9db8d6;
        }
        if (uVar5 != 2) goto LAB_0c9dba44;
      }
LAB_0c9dba68:
      uVar3 = 4;
      goto LAB_0c9db8d6;
    }
    unaff_r4 = FUN_0c9dc840(unaff_r7[3],1);
    iVar2 = FUN_0c9dcacc(1);
    if (iVar2 == unaff_r10) {
      func_0x0ca00e18(unaff_r4,unaff_r10,0);
      uVar3 = FUN_0c9dca8c(unaff_r4);
      iVar2 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar3);
      func_0x0ca003b0(unaff_r4,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
    }
    else {
      func_0x0ca00e18(unaff_r4,iVar2 * unaff_r5 >> 8,0);
      uVar3 = FUN_0c9dca8c(unaff_r4);
      iVar2 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar3);
      func_0x0ca003b0(unaff_r4,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
    }
    FUN_0c404954(unaff_r7[2],unaff_r7[3],8,1);
    param_3 = 9;
    param_4 = unaff_r7[6];
    param_2 = 0;
  } while( true );
code_r0x0c9dba6e:
  while (uVar5 != 1) {
    uVar3 = FUN_0c9dc840(unaff_r7[3],1);
    iVar2 = FUN_0c9dcacc(1);
    if (iVar2 == 0x7fff) {
      func_0x0ca00e18(uVar3,0x7fff,0);
      uVar1 = FUN_0c9dca8c(uVar3);
      iVar2 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar1);
      func_0x0ca003b0(uVar3,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
    }
    else {
      func_0x0ca00e18(uVar3,iVar2 * unaff_r5 >> 8,0);
      uVar1 = FUN_0c9dca8c(uVar3);
      iVar2 = FUN_0c9dcab4();
      iVar4 = FUN_0c9dcac0(uVar1);
      func_0x0ca003b0(uVar3,iVar2 * unaff_r5 >> 8,iVar4 * unaff_r5 >> 8);
    }
    FUN_0c404954(unaff_r7[2],unaff_r7[3],0x10,1);
    func_0x0ca00858(uVar3,0,9,unaff_r7[6]);
    unaff_r6 = unaff_r6 + 1;
    if ((uint)unaff_r7[1] <= (unaff_r6 & 0xffff)) {
      return;
    }
    uVar5 = unaff_r6 & 0xff;
  }
  goto LAB_0c9dbafa;
}


