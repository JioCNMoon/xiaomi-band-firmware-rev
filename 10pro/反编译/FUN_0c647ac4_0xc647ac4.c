// FUN_0c647ac4 @ 0xc647ac4  (thumb)

undefined4 FUN_0c647ac4(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined2 auStack_44 [2];
  undefined1 auStack_40 [36];
  
  switch(param_2) {
  case 4:
    FUN_0c130d20(6,0x2cc134d4,0x2cb9da58,0x2cd4a0c4,*param_3);
    if (*param_3 != '\0') {
      iVar2 = FUN_0c2ea0f0(0x20126494);
      if (iVar2 == 0) {
        uVar1 = 0x2cb31d9c;
      }
      else {
        uVar1 = FUN_0c2ea110(0x20126494);
      }
      FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df30c);
      FUN_0c2ea0d0(0x20126494,0x200df30c);
      FUN_0c646b68(0x1e,0);
    }
    break;
  default:
    return 0;
  case 7:
  case 9:
  case 0x16:
  case 0x2a:
  case 0x2b:
    iVar2 = FUN_0c2ea0f0(0x20126494);
    if (iVar2 == 0) {
      uVar1 = 0x2cb31d9c;
    }
    else {
      uVar1 = FUN_0c2ea110(0x20126494);
    }
LAB_0c647b44:
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df30c);
    FUN_0c2ea0d0(0x20126494,0x200df30c);
    break;
  case 0x1b:
  case 0x1c:
    auStack_44[0] = 0;
    iVar2 = FUN_0c9fdf38(3,5,auStack_44,3,auStack_40,0x20);
    if (iVar2 != 0) {
      FUN_0c648a1c(0xb,auStack_40,iVar2);
    }
    break;
  case 0x1d:
    FUN_0c6460e8();
    break;
  case 0x1e:
    FUN_0c646740(param_3);
    break;
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
    if (param_3 == (char *)0x0) {
      return 1;
    }
    switch(param_2) {
    case 0x21:
      if (bRam201264a4 < 3) {
        uVar1 = *(undefined4 *)((uint)bRam201264a4 * 4 + 0x2cd49ff4);
      }
      else {
        FUN_0c12a8bc(0x20126408,0x40,0x2cc12b64);
        uVar1 = 0x20126408;
      }
      FUN_0c130d20(6,0x2cc13518,0x2cb9da58,0x2cd4a0b0,uVar1);
      if ((int)param_3[4] + 1U < 3) {
        uVar1 = *(undefined4 *)(((int)param_3[4] + 1U) * 4 + 0x2cd49fe8);
      }
      else {
        FUN_0c12a8bc(0x201263c8,0x40,0x2cc12b9c);
        uVar1 = 0x201263c8;
      }
      FUN_0c130d20(6,0x2cc13534,0x2cb9da58,0x2cd4a0b0,uVar1);
      uVar3 = FUN_0c67ddfc(*(undefined4 *)(param_3 + 8));
      FUN_0c130d20(6,0x2cc13550,0x2cb9da58,0x2cd4a0b0,uVar3);
      FUN_0c130d20(6,0x2cc13570,0x2cb9da58,0x2cd4a0b0,*(undefined4 *)(param_3 + 0xc));
      FUN_0c130d20(6,0x2cc1358c,0x2cb9da58,0x2cd4a0b0,*(undefined4 *)(param_3 + 0x1c));
      uVar1 = FUN_0c2e8f98(0x201264a6);
      FUN_0c130d20(6,0x2cc1298c,0x2cb9da58,0x2cd4a0b0,uVar1);
      uVar1 = FUN_0c2e8f98(0x201264b2);
      FUN_0c130d20(6,0x2cc129ac,0x2cb9da58,0x2cd4a0b0,uVar1);
      uVar1 = FUN_0c2e8f98(0x201264ac);
      FUN_0c130d20(6,0x2cc129c8,0x2cb9da58,0x2cd4a0b0,uVar1);
      uVar1 = FUN_0c2e8f98(0x201264b8);
      FUN_0c130d20(6,0x2cc129e8,0x2cb9da58,0x2cd4a0b0,uVar1);
      uVar1 = FUN_0c2e8f98(0x201264be);
      FUN_0c130d20(6,0x2cc12a08,0x2cb9da58,0x2cd4a0b0,uVar1);
      cRam201264a5 = param_3[4];
      uRam201264c4 = *(undefined4 *)(param_3 + 0x1c);
      if (((bRam201264a4 == 1) || (FUN_0c6460e8(), bRam201264a4 == 1)) &&
         ((cRam201264a5 == '\x01' &&
          ((iVar2 = FUN_0c2e8f5c(0x201264ac), iVar2 == 0 &&
           (iVar2 = FUN_0c64a620(0x201264ac,1), iVar2 != 0)))))) {
        FUN_0c64ca9c(0x201264ac);
      }
      iVar2 = FUN_0c2ea0f0(0x20126494);
      if (iVar2 == 0) {
        uVar1 = 0x2cb31d9c;
      }
      else {
        uVar1 = FUN_0c2ea110(0x20126494);
      }
      FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df33c);
      FUN_0c2ea0d0(0x20126494,0x200df33c);
      break;
    case 0x22:
      switch(param_3[4]) {
      case '\0':
        uVar1 = 0x2cc12cdc;
        break;
      case '\x01':
        uVar1 = 0x2cc12cf8;
        break;
      case '\x02':
        uVar1 = 0x2cc12d10;
        break;
      case '\x03':
        uVar1 = 0x2cc12d28;
        break;
      case '\x04':
        uVar1 = 0x2cc12d40;
        break;
      case '\x05':
        uVar1 = 0x2cc12d58;
        break;
      default:
        FUN_0c12a8bc(0x20126448,0x40,0x2cc12d8c);
        uVar1 = 0x20126448;
        break;
      case '\b':
        uVar1 = 0x2cc12d78;
      }
      FUN_0c130d20(6,0x2cc135ac,0x2cb9da58,0x2cd4a0b0,uVar1);
      iVar2 = FUN_0c2ea0f0(0x20126494);
      if (iVar2 == 0) {
        uVar1 = 0x2cb31d9c;
      }
      else {
        uVar1 = FUN_0c2ea110(0x20126494);
      }
      goto LAB_0c647b44;
    case 0x24:
      FUN_0c711008(uRam201264c8);
      break;
    case 0x25:
      auStack_44[0] = CONCAT11(auStack_44[0]._1_1_,0x20);
      iVar2 = FUN_0c64268c(auStack_40,auStack_44);
      if (iVar2 == 0) {
        auStack_40[(byte)auStack_44[0]] = 0;
        uVar1 = func_0x0c4c85b0(auStack_40);
        FUN_0c710f98(uRam201264c8,auStack_40,uVar1);
      }
      else {
        FUN_0c130d20(3,0x2cc135c4,0x2cb9da58,0x2cd4a0b0);
        FUN_0c648dd4();
      }
      break;
    case 0x26:
      iVar2 = FUN_0c64222c(param_3 + 4,0x50,auStack_40);
      if (iVar2 == 0) {
        FUN_0c71a3fc(uRam201264c8,auStack_40);
      }
      else {
        FUN_0c130d20(3,0x2cc135e4,0x2cb9da58,0x2cd4a0b0);
        FUN_0c648e4c();
      }
      break;
    case 0x27:
      cRam201264a5 = param_3[4];
      uRam201264c4 = *(undefined4 *)(param_3 + 0x1c);
    }
    break;
  case 0x23:
    iVar2 = FUN_0c2ea0f0(0x20126494);
    if (iVar2 == 0) {
      uVar1 = 0x2cb31d9c;
    }
    else {
      uVar1 = FUN_0c2ea110(0x20126494);
    }
    FUN_0c130d20(6,0x2cc12cb8,0x2cb9da58,0x2cd4a158,uVar1,uRam200df30c);
    FUN_0c2ea0d0(0x20126494,0x200df30c);
    FUN_0c646b68(0x23,0);
    break;
  case 0x29:
    break;
  case 0x2c:
  case 0x2d:
    if ((((bRam201264a4 == 1) && (cRam201264a5 == '\x01')) &&
        (iVar2 = FUN_0c2e8f5c(param_3,0x201264ac), iVar2 == 0)) &&
       (iVar2 = FUN_0c64a620(param_3,1), iVar2 != 0)) {
      FUN_0c64ca9c(param_3);
    }
  }
  return 1;
}


