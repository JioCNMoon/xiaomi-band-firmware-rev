// FUN_0c9db7cc @ 0xc9db7cc  (thumb)

void FUN_0c9db7cc(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  undefined4 uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_34 = uStack_34 & 0xff000000;
  func_0x0ca000a0(param_1,uStack_34,0);
  iVar1 = FUN_0c404d00();
  iVar2 = FUN_0c404d10();
  func_0x0ca003b0(param_1,param_3 * iVar1 >> 8,iVar2 * param_3 >> 8);
  func_0x0ca000e8(param_1,9,0,0);
  if (param_2 != 0x40) {
    if (param_2 < 0x41) {
      if (param_2 == 1) {
        uVar9 = 4;
LAB_0c9db97a:
        uVar6 = 0;
        do {
          uVar7 = FUN_0c9dc840(param_1,1);
          iVar1 = FUN_0c9dcacc(1);
          if (iVar1 == 0x7fff) {
            func_0x0ca00e18(uVar7,0x7fff,0);
          }
          else {
            func_0x0ca00e18(uVar7,iVar1 * param_3 >> 8,0);
          }
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
          FUN_0c404954(&uStack_30,param_1,param_2,1,(char)uVar6,param_3);
          func_0x0ca00858(uVar7,0,9,uStack_30,uStack_2c);
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar9);
        return;
      }
      uVar5 = param_2 - 2 & 0xffff;
      if (0x1e < uVar5) {
        return;
      }
      if ((1 << (param_2 - 2 & 0xff) & 0x4045U) != 0) goto LAB_0c9db8cc;
      if (uVar5 != 0x1e) {
        return;
      }
    }
    else {
      if (param_2 == 0x400) {
LAB_0c9db8cc:
        uVar9 = 3;
        goto LAB_0c9db840;
      }
      if (param_2 < 0x401) {
        if (param_2 == 0x100) {
          uVar9 = 2;
          goto LAB_0c9db97a;
        }
        if ((param_2 != 0x200) && (param_2 != 0x80)) {
          return;
        }
LAB_0c9db83c:
        uVar9 = 1;
        goto LAB_0c9db840;
      }
      if (param_2 != 0x2000) {
        if (0x2000 < param_2) {
          if (param_2 != 0x4000) {
            return;
          }
          goto LAB_0c9db83c;
        }
        if (param_2 == 0x800) goto LAB_0c9db8cc;
        if (param_2 != 0x1000) {
          return;
        }
      }
    }
  }
  uVar9 = 2;
LAB_0c9db840:
  uVar6 = 0;
  do {
    uVar8 = uVar6 & 0xff;
    if (param_2 == 0x80) goto LAB_0c9dba68;
    if (0x80 < param_2) {
      if (param_2 == 0x1000) {
joined_r0x0c9dba66:
        if (uVar8 == 0) goto LAB_0c9dba1e;
      }
      else {
        if (0x1000 < param_2) {
          if (param_2 != 0x2000) {
            uVar7 = 5;
            goto LAB_0c9db8d6;
          }
          goto joined_r0x0c9dba66;
        }
        if (param_2 == 0x400) {
          if (uVar8 != 2) {
LAB_0c9dba44:
            uVar7 = 1;
            goto LAB_0c9db8d6;
          }
        }
        else {
          if (param_2 != 0x800) goto LAB_0c9dbafa;
          if (uVar8 != 0) goto LAB_0c9dba44;
        }
      }
LAB_0c9dba68:
      uVar7 = 4;
      goto LAB_0c9db8d6;
    }
    if (0x20 < param_2) goto LAB_0c9dbafa;
    switch(param_2) {
    case 2:
      while (uVar8 != 0) {
        uVar7 = FUN_0c9dc840(param_1,1);
        iVar1 = FUN_0c9dcacc(1);
        if (iVar1 == 0x7fff) {
          func_0x0ca00e18(uVar7,0x7fff,0);
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
        }
        else {
          func_0x0ca00e18(uVar7,iVar1 * param_3 >> 8,0);
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
        }
        FUN_0c404954(&uStack_30,param_1,2,1,uVar8,param_3);
        func_0x0ca00858(uVar7,0,9,uStack_30,uStack_2c);
        uVar6 = uVar6 + 1;
        if (uVar9 <= uVar6) {
          return;
        }
        uVar8 = uVar6 & 0xff;
      }
      break;
    default:
      uVar7 = 0;
      goto LAB_0c9db8d6;
    case 4:
      if (uVar8 != 2) {
        do {
          uVar7 = FUN_0c9dc840(param_1,1);
          iVar1 = FUN_0c9dcacc(1);
          if (iVar1 == 0x7fff) {
            func_0x0ca00e18(uVar7,0x7fff,0);
            uVar3 = FUN_0c9dca8c(uVar7);
            iVar1 = FUN_0c9dcab4();
            iVar2 = FUN_0c9dcac0(uVar3);
            func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
          }
          else {
            func_0x0ca00e18(uVar7,iVar1 * param_3 >> 8,0);
            uVar3 = FUN_0c9dca8c(uVar7);
            iVar1 = FUN_0c9dcab4();
            iVar2 = FUN_0c9dcac0(uVar3);
            func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
          }
          FUN_0c404954(&uStack_30,param_1,4,1,uVar8,param_3);
          func_0x0ca00858(uVar7,0,9,uStack_30,uStack_2c);
          uVar6 = uVar6 + 1;
          if (uVar9 <= uVar6) {
            return;
          }
          uVar8 = uVar6 & 0xff;
        } while (uVar8 != 2);
        uVar8 = 2;
      }
      break;
    case 8:
      while (uVar8 != 0) {
        uVar7 = FUN_0c9dc840(param_1,1);
        iVar1 = FUN_0c9dcacc(1);
        if (iVar1 == 0x7fff) {
          func_0x0ca00e18(uVar7,0x7fff,0);
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
        }
        else {
          func_0x0ca00e18(uVar7,iVar1 * param_3 >> 8,0);
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
        }
        FUN_0c404954(&uStack_30,param_1,8,1,uVar8,param_3);
        func_0x0ca00858(uVar7,0,9,uStack_30,uStack_2c);
        uVar6 = uVar6 + 1;
        if (uVar9 <= uVar6) {
          return;
        }
        uVar8 = uVar6 & 0xff;
      }
      goto LAB_0c9dbafa;
    case 0x10:
      while (uVar8 != 1) {
        uVar7 = FUN_0c9dc840(param_1,1);
        iVar1 = FUN_0c9dcacc(1);
        if (iVar1 == 0x7fff) {
          func_0x0ca00e18(uVar7,0x7fff,0);
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
        }
        else {
          func_0x0ca00e18(uVar7,iVar1 * param_3 >> 8,0);
          uVar3 = FUN_0c9dca8c(uVar7);
          iVar1 = FUN_0c9dcab4();
          iVar2 = FUN_0c9dcac0(uVar3);
          func_0x0ca003b0(uVar7,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
        }
        FUN_0c404954(&uStack_30,param_1,0x10,1,uVar8,param_3);
        func_0x0ca00858(uVar7,0,9,uStack_30,uStack_2c);
        uVar6 = uVar6 + 1;
        if (uVar9 <= uVar6) {
          return;
        }
        uVar8 = uVar6 & 0xff;
      }
LAB_0c9dbafa:
      uVar7 = 3;
      goto LAB_0c9db8d6;
    case 0x20:
      break;
    }
LAB_0c9dba1e:
    uVar7 = 2;
LAB_0c9db8d6:
    uVar3 = FUN_0c9dc840(param_1,uVar7);
    iVar1 = FUN_0c9dcacc(uVar7);
    if (iVar1 == 0x7fff) {
      func_0x0ca00e18(uVar3,0x7fff,0);
    }
    else {
      func_0x0ca00e18(uVar3,param_3 * iVar1 >> 8,0);
    }
    uVar4 = FUN_0c9dca8c(uVar3);
    iVar1 = FUN_0c9dcab4();
    iVar2 = FUN_0c9dcac0(uVar4);
    func_0x0ca003b0(uVar3,iVar1 * param_3 >> 8,iVar2 * param_3 >> 8);
    FUN_0c404954(&uStack_30,param_1,param_2,uVar7,uVar8,param_3);
    func_0x0ca00858(uVar3,0,9,uStack_30,uStack_2c);
    uVar6 = uVar6 + 1;
    if (uVar9 <= uVar6) {
      return;
    }
  } while( true );
}


