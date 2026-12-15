// FUN_0c2a52e0 @ 0xc2a52e0  (thumb)

undefined4 FUN_0c2a52e0(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    return 0x2b;
  }
  uVar3 = param_2 & 0xf00000;
  if (uVar3 == 0x400000) {
    if (param_3 != (uint *)0x0) {
      switch(param_2) {
      case 0x40001b:
        uVar3 = FUN_0c2c9d94();
        *param_3 = uVar3;
        return 0;
      case 0x40001c:
        uVar3 = FUN_0c29b7d8();
        *param_3 = uVar3;
        return 0;
      case 0x400022:
        *param_3 = param_1 + 0xda8;
        return 0;
      case 0x40002b:
      case 0x40002d:
        iVar6 = *(int *)(param_1 + 0x18);
        *param_3 = param_1 + 0xdb8;
        iVar4 = FUN_0c2c9798();
        *(char *)(param_1 + 0xdb8) = (char)iVar4;
        *(undefined4 *)(param_1 + 0xdbc) = 0;
        if (iVar6 == 0) {
          return 0;
        }
        if (iVar4 == 0) {
          return 0;
        }
        uVar1 = FUN_0c2ca43c(param_1,0,param_2);
        *(undefined4 *)(param_1 + 0xdbc) = uVar1;
        return 0;
      }
    }
LAB_0c2a54b6:
    return 0x30;
  }
  if (0x400000 < uVar3) {
    if (uVar3 == 0x500000) {
      if (param_3 == (uint *)0x0) {
        return 0x30;
      }
      if (param_2 != 0x50002c) {
        return 0x30;
      }
      uVar3 = FUN_0c299104(param_1,0);
      *param_3 = uVar3;
      return 0;
    }
    if (uVar3 != 0x600000) {
      return 0x30;
    }
    if (param_3 == (uint *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x600007:
      uVar3 = *(uint *)(param_1 + 0x69c);
      *param_3 = *(uint *)(param_1 + 0x698);
      param_3[1] = uVar3;
      return 0;
    case 0x600008:
      uVar3 = *(uint *)(param_1 + 0x694);
      *param_3 = *(uint *)(param_1 + 0x690);
      param_3[1] = uVar3;
      return 0;
    case 0x600009:
      uVar3 = *(uint *)(param_1 + 0x6bc);
      *param_3 = *(uint *)(param_1 + 0x6b8);
      param_3[1] = uVar3;
      return 0;
    case 0x60000a:
      uVar3 = *(uint *)(param_1 + 0x6c4);
      *param_3 = *(uint *)(param_1 + 0x6c0);
      param_3[1] = uVar3;
      return 0;
    default:
      goto LAB_0c2a54b6;
    case 0x60000e:
      uVar3 = *(uint *)(param_1 + 0xd04);
      *param_3 = *(uint *)(param_1 + 0xd00);
      param_3[1] = uVar3;
      return 0;
    case 0x60000f:
      if (*(int *)(param_1 + 0x6ac) << 0x19 < 0) {
        uVar3 = *(uint *)(param_1 + 0x680);
        uVar2 = *(uint *)(param_1 + 0x684);
        goto code_r0x0c2a57c0;
      }
      break;
    case 0x600010:
      if (*(int *)(param_1 + 0x6ac) << 0x1a < 0) {
        uVar3 = *(uint *)(param_1 + 0x688);
        uVar2 = *(uint *)(param_1 + 0x68c);
        goto code_r0x0c2a57c0;
      }
      break;
    case 0x600032:
      uVar3 = *(uint *)(param_1 + 0x6b4);
      *param_3 = *(uint *)(param_1 + 0x6b0);
      param_3[1] = uVar3;
      return 0;
    case 0x600033:
      uVar3 = *(uint *)(param_1 + 0x6cc);
      *param_3 = *(uint *)(param_1 + 0x6c8);
      param_3[1] = uVar3;
      return 0;
    case 0x600034:
      uVar3 = *(uint *)(param_1 + 0x6d4);
      *param_3 = *(uint *)(param_1 + 0x6d0);
      param_3[1] = uVar3;
      return 0;
    case 0x600035:
      uVar3 = *(uint *)(param_1 + 0x6e4);
      *param_3 = *(uint *)(param_1 + 0x6e0);
      param_3[1] = uVar3;
      return 0;
    case 0x600036:
      uVar3 = *(uint *)(param_1 + 0x6ec);
      *param_3 = *(uint *)(param_1 + 0x6e8);
      param_3[1] = uVar3;
      return 0;
    case 0x600037:
      uVar3 = *(uint *)(param_1 + 0x6f4);
      *param_3 = *(uint *)(param_1 + 0x6f0);
      param_3[1] = uVar3;
      return 0;
    case 0x600038:
      uVar3 = *(uint *)(param_1 + 0x6dc);
      *param_3 = *(uint *)(param_1 + 0x6d8);
      param_3[1] = uVar3;
      return 0;
    case 0x600039:
      uVar3 = *(uint *)(param_1 + 0xd2c);
      *param_3 = *(uint *)(param_1 + 0xd28);
      param_3[1] = uVar3;
      return 0;
    case 0x60003f:
      uVar3 = *(uint *)(param_1 + 0xc);
      *param_3 = *(uint *)(param_1 + 8);
      param_3[1] = uVar3;
      return 0;
    case 0x600040:
      iVar4 = *(int *)(param_1 + 0x18);
      if (iVar4 == 0) {
        uVar3 = *(uint *)(param_1 + 0x820);
        uVar2 = *(uint *)(param_1 + 0x824);
      }
      else {
        uVar3 = *(uint *)(iVar4 + 0x38);
        uVar2 = *(uint *)(iVar4 + 0x3c);
      }
      goto code_r0x0c2a57c0;
    }
    uVar3 = 0xffffffff;
    uVar2 = 0xffffffff;
code_r0x0c2a57c0:
    *param_3 = uVar3;
    param_3[1] = uVar2;
    return 0;
  }
  if (uVar3 == 0x200000) {
    if (param_3 == (uint *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x200002:
      *param_3 = *(uint *)(param_1 + 0xcf0);
      return 0;
    default:
      goto LAB_0c2a54b6;
    case 0x20000b:
      *param_3 = *(uint *)(param_1 + 0xd30);
      return 0;
    case 0x20000c:
      *param_3 = *(uint *)(param_1 + 0xd08);
      return 0;
    case 0x20000d:
      *param_3 = *(uint *)(param_1 + 0x3d0);
      return 0;
    case 0x20000e:
      uVar3 = *(uint *)(param_1 + 0xd00);
      iVar4 = *(int *)(param_1 + 0xd04);
      if ((int)(uint)(uVar3 < 0x80000000) <= iVar4) {
        *param_3 = 0x7fffffff;
        return 0;
      }
      if ((int)((iVar4 + 1) - (uint)(uVar3 < 0x80000000)) < 0 !=
          (SBORROW4(iVar4,-1) != SBORROW4(iVar4 + 1,(uint)(uVar3 < 0x80000000)))) {
        *param_3 = 0x80000000;
        return 0;
      }
      break;
    case 0x200014:
      *param_3 = *(uint *)(param_1 + 0x8b4);
      return 0;
    case 0x200016:
      *param_3 = *(uint *)(param_1 + 0xcf4);
      return 0;
    case 0x200017:
      *param_3 = *(uint *)(param_1 + 0xd14);
      return 0;
    case 0x200018:
      *param_3 = *(uint *)(param_1 + 0xd10);
      return 0;
    case 0x200019:
      *param_3 = *(uint *)(param_1 + 0x8ac);
      return 0;
    case 0x20001a:
      *param_3 = *(uint *)(param_1 + 0xd18);
      return 0;
    case 0x20001d:
      uVar3 = FUN_0c299104(param_1,0);
      *param_3 = uVar3;
      return 0;
    case 0x200023:
      if (*(int *)(param_1 + 0xcf0) == 0x130) {
code_r0x0c2a59a2:
        *param_3 = 1;
        return 0;
      }
      *param_3 = *(byte *)(param_1 + 0xdb1) & 1;
      return 0;
    case 0x200028:
      *param_3 = *(uint *)(param_1 + 0xd64);
      return 0;
    case 0x20002a:
      *param_3 = *(uint *)(param_1 + 0xd9c);
      return 0;
    case 0x20002e:
      switch(*(undefined4 *)(param_1 + 0xcf8)) {
      case 10:
        goto code_r0x0c2a59a2;
      case 0xb:
        *param_3 = 2;
        return 0;
      default:
        *param_3 = 0;
        return 0;
      case 0x14:
        *param_3 = 3;
        return 0;
      case 0x1e:
        *param_3 = 0x1e;
        return 0;
      }
    case 0x20002f:
      *param_3 = *(uint *)(param_1 + 0x430);
      return 0;
    case 0x200030:
      uVar3 = *(uint *)(param_1 + 0xda4);
      break;
    case 0x20003b:
      *param_3 = (uint)*(byte *)(param_1 + 0xdb0);
      return 0;
    }
    *param_3 = uVar3;
    return 0;
  }
  if (uVar3 != 0x300000) {
    if (uVar3 != 0x100000) {
      return 0x30;
    }
    if (param_3 == (uint *)0x0) {
      return 0x30;
    }
    switch(param_2) {
    case 0x100001:
      uVar3 = *(uint *)(param_1 + 0xc34);
      if (uVar3 == 0) {
        uVar3 = 0x2ccef414;
      }
      *param_3 = uVar3;
      return 0;
    default:
      return 0x30;
    case 0x100012:
      *param_3 = *(uint *)(param_1 + 0xd1c);
      return 0;
    case 0x100015:
      *param_3 = *(uint *)(param_1 + 0x470);
      return 0;
    case 0x10001e:
      *param_3 = *(uint *)(param_1 + 0xbe0);
      return 0;
    case 0x10001f:
      *param_3 = *(uint *)(param_1 + 0xd20);
      return 0;
    case 0x100020:
      *param_3 = param_1 + 0xd34;
      return 0;
    case 0x100024:
      *param_3 = *(uint *)(param_1 + 0x564);
      return 0;
    case 0x100029:
      *param_3 = param_1 + 0xd6c;
      return 0;
    case 0x100031:
      *param_3 = *(uint *)(param_1 + 0xda0);
      return 0;
    case 0x10003a:
      goto code_r0x0c2a5756;
    case 0x10003c:
      *param_3 = *(uint *)(param_1 + 0xc38);
      return 0;
    case 0x10003d:
      *param_3 = 0x2cbea080;
      return 0;
    case 0x10003e:
      *param_3 = 0x2cbea070;
      return 0;
    }
  }
  if (param_3 == (uint *)0x0) {
    return 0x30;
  }
  switch(param_2) {
  case 0x300003:
    puVar5 = (undefined4 *)(param_1 + 0x6b0);
    goto code_r0x0c2a5694;
  case 0x300004:
    param_1 = param_1 + 0x6d0;
    goto code_r0x0c2a5678;
  case 0x300005:
    puVar5 = (undefined4 *)(param_1 + 0x6d0);
    goto code_r0x0c2a5694;
  case 0x300006:
    puVar5 = (undefined4 *)(param_1 + 0x6e0);
    goto code_r0x0c2a5694;
  case 0x300007:
    uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + 0x698),*(undefined4 *)(param_1 + 0x69c));
    *(undefined8 *)param_3 = uVar7;
    break;
  case 0x300008:
    uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + 0x690),*(undefined4 *)(param_1 + 0x694));
    *(undefined8 *)param_3 = uVar7;
    break;
  case 0x300009:
    uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + 0x6b8),*(undefined4 *)(param_1 + 0x6bc));
    *(undefined8 *)param_3 = uVar7;
    break;
  case 0x30000a:
    uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + 0x6c0),*(undefined4 *)(param_1 + 0x6c4));
    *(undefined8 *)param_3 = uVar7;
    break;
  default:
    goto LAB_0c2a54b6;
  case 0x30000f:
    if (*(int *)(param_1 + 0x6ac) << 0x19 < 0) {
      uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + 0x680),*(undefined4 *)(param_1 + 0x684));
    }
    else {
code_r0x0c2a59c4:
      uVar7 = 0xbff0000000000000;
    }
    goto code_r0x0c2a56a6;
  case 0x300010:
    if (-1 < *(int *)(param_1 + 0x6ac) << 0x1a) goto code_r0x0c2a59c4;
    uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + 0x688),*(undefined4 *)(param_1 + 0x68c));
    goto code_r0x0c2a56a6;
  case 0x300011:
    param_1 = param_1 + 0x6f0;
    goto code_r0x0c2a5678;
  case 0x300013:
    puVar5 = (undefined4 *)(param_1 + 0x6f0);
code_r0x0c2a5694:
    uVar7 = FUN_0ca9d3b0(*puVar5,puVar5[1]);
    uVar7 = norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x412e8480);
code_r0x0c2a56a6:
    *(undefined8 *)param_3 = uVar7;
    break;
  case 0x300021:
    param_1 = param_1 + 0x6e0;
code_r0x0c2a5678:
    uVar7 = FUN_0ca9d3b0(*(undefined4 *)(param_1 + -8),*(undefined4 *)(param_1 + -4));
    uVar7 = norflash_calib_magic_word_valid_4
                      ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x412e8480);
    *(undefined8 *)param_3 = uVar7;
  }
  return 0;
code_r0x0c2a5756:
  uVar3 = *(uint *)(param_1 + 0x4bc);
  if (uVar3 == 0) {
    if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1d) < 0) {
      uVar3 = 0x2cbea068;
    }
    else {
      uVar2 = (uint)*(byte *)(param_1 + 0xcde);
      if (uVar2 == 4) {
        uVar3 = 0x2cbde18c;
      }
      else if (uVar2 < 5) {
        uVar3 = 0x2cbed0cc;
        if (2 < uVar2 - 1) {
          uVar3 = 0x2cbedca0;
        }
      }
      else {
        uVar3 = 0x2cbedca0;
        if (uVar2 == 5) {
          uVar3 = 0x2cbea068;
        }
      }
    }
  }
  *param_3 = uVar3;
  return 0;
}


