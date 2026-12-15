// FUN_0c1dc4fc @ 0xc1dc4fc  (thumb)

undefined4 FUN_0c1dc4fc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined1 auStack_40 [36];
  
  switch(param_2) {
  case 4:
    FUN_0ca4ef40(6,0,0x2cbccbb0,0x2cbcb8a4,0x2ccbe3a4,0x2cd78340,*param_3);
    if (*param_3 != '\0') {
      iVar2 = FUN_0c348fd4(0x200fe03c);
      if (iVar2 == 0) {
        uVar1 = 0x2ccef414;
      }
      else {
        uVar1 = FUN_0c348ff4(0x200fe03c);
      }
      FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
      FUN_0c348fb0(0x200fe03c,0x200cec0c);
      FUN_0c1db2d4(0x21,0);
    }
    break;
  default:
    return 0;
  case 7:
  case 9:
  case 0x17:
  case 0x2d:
  case 0x2e:
    iVar2 = FUN_0c348fd4(0x200fe03c);
    if (iVar2 == 0) {
      uVar1 = 0x2ccef414;
    }
    else {
      uVar1 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
    FUN_0c348fb0(0x200fe03c,0x200cec0c);
    break;
  case 0x1e:
  case 0x1f:
    if ((iRam200fe030 != 0) && (iVar2 = FUN_0c278a10(), iVar2 != 0)) {
      FUN_0ca4ef40(6,0,0x2cbccbfc,0x2cbcb8a4,0x2ccbe3a4,0x2cd783d4);
      FUN_0c280a18(iRam200fe030);
    }
    uStack_44 = 0;
    uStack_42 = 0;
    iVar2 = FUN_0c913260(3,5,&uStack_44,3,auStack_40,0x20);
    if (iVar2 != 0) {
      FUN_0c1dcc38(0xb,auStack_40,iVar2);
    }
    break;
  case 0x20:
    FUN_0c1da5f0();
    break;
  case 0x21:
    FUN_0c1dac74(param_3);
    break;
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
    if (param_3 != (char *)0x0) {
      switch(param_2) {
      case 0x24:
        if (bRam200fe04c < 3) {
          uVar1 = *(undefined4 *)((uint)bRam200fe04c * 4 + 0x2cd78220);
        }
        else {
          FUN_0ca46938(0x200fdfa8,0x40,0x2cbcc174);
          uVar1 = 0x200fdfa8;
        }
        FUN_0ca4ef40(6,0,0x2cbccc14,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        if ((int)param_3[4] + 1U < 3) {
          uVar1 = *(undefined4 *)(((int)param_3[4] + 1U) * 4 + 0x2cd78214);
        }
        else {
          FUN_0ca46938(0x200fdf68,0x40,0x2cbcc1b4);
          uVar1 = 0x200fdf68;
        }
        FUN_0ca4ef40(6,0,0x2cbccc38,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        uVar3 = FUN_0ca9d35c(*(undefined4 *)(param_3 + 8));
        FUN_0ca4ef40(6,0,0x2cbccc58,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar3);
        FUN_0ca4ef40(6,0,0x2cbccc7c,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,*(undefined4 *)(param_3 + 0xc))
        ;
        FUN_0ca4ef40(6,0,0x2cbccc9c,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,*(undefined4 *)(param_3 + 0x1c)
                    );
        uVar1 = FUN_0c347c5c(0x200fe050);
        FUN_0ca4ef40(6,0,0x2cbcbff4,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        uVar1 = FUN_0c347c5c(0x200fe05c);
        FUN_0ca4ef40(6,0,0x2cbcc018,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        uVar1 = FUN_0c347c5c(0x200fe056);
        FUN_0ca4ef40(6,0,0x2cbcc03c,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        uVar1 = FUN_0c347c5c(0x200fe062);
        FUN_0ca4ef40(6,0,0x2cbcc060,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        uVar1 = FUN_0c347c5c(0x200fe068);
        FUN_0ca4ef40(6,0,0x2cbcc084,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        uRam200fe070 = *(undefined4 *)(param_3 + 0x1c);
        cRam200fe04d = param_3[4];
        if (((bRam200fe04c == 1) || (FUN_0c1da5f0(), bRam200fe04c == 1)) &&
           ((cRam200fe04d == '\x01' &&
            ((iVar2 = FUN_0c347bf4(0x200fe056), iVar2 == 0 &&
             (iVar2 = FUN_0c1dd878(0x200fe056,1), iVar2 != 0)))))) {
          FUN_0c1eb5d0(0x200fe056);
        }
        iVar2 = FUN_0c348fd4(0x200fe03c);
        if (iVar2 == 0) {
          uVar1 = 0x2ccef414;
        }
        else {
          uVar1 = FUN_0c348ff4(0x200fe03c);
        }
        FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec3c);
        FUN_0c348fb0(0x200fe03c,0x200cec3c);
        break;
      case 0x25:
        if ((byte)param_3[4] < 9) {
          uVar1 = *(undefined4 *)((uint)(byte)param_3[4] * 4 + 0x2cd78234);
        }
        else {
          FUN_0ca46938(0x200fdfe8,0x40,0x2cbcc330);
          uVar1 = 0x200fdfe8;
        }
        FUN_0ca4ef40(6,0,0x2cbcccc0,0x2cbcb8a4,0x2ccbe3a4,0x2cd7832c,uVar1);
        if (param_3[4] != '\a') {
          iVar2 = FUN_0c348fd4(0x200fe03c);
          if (iVar2 == 0) {
            uVar1 = 0x2ccef414;
          }
          else {
            uVar1 = FUN_0c348ff4(0x200fe03c);
          }
          FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
          FUN_0c348fb0(0x200fe03c,0x200cec0c);
          FUN_0c1db134(0,500);
        }
        break;
      case 0x27:
        FUN_0caab834(uRam200fe074);
        break;
      case 0x28:
        FUN_0c1de0c4(0,0xc1da579);
        break;
      case 0x29:
        FUN_0c1de17c(0,param_3 + 4,0x50,0xc1da53d);
        break;
      case 0x2a:
        cRam200fe04d = param_3[4];
        uRam200fe070 = *(undefined4 *)(param_3 + 0x1c);
      }
    }
    break;
  case 0x26:
    iVar2 = FUN_0c348fd4(0x200fe03c);
    if (iVar2 == 0) {
      uVar1 = 0x2ccef414;
    }
    else {
      uVar1 = FUN_0c348ff4(0x200fe03c);
    }
    FUN_0ca4ef40(6,0,0x2cbcc304,0x2cbcb8a4,0x2ccbe3a4,0x2cd783ec,uVar1,uRam200cec0c);
    FUN_0c348fb0(0x200fe03c,0x200cec0c);
    FUN_0c1db2d4(0x26,0);
    break;
  case 0x2c:
    break;
  case 0x2f:
  case 0x30:
    if ((((bRam200fe04c == 1) && (cRam200fe04d == '\x01')) &&
        (iVar2 = FUN_0c347bf4(param_3,0x200fe056), iVar2 == 0)) &&
       (iVar2 = FUN_0c1dd878(param_3,1), iVar2 != 0)) {
      FUN_0c1eb5d0(param_3);
    }
  }
  return 1;
}


