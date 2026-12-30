// FUN_0c0fc080 @ 0xc0fc080  (thumb)

int FUN_0c0fc080(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auStack_40140 [262144];
  undefined1 auStack_140 [4];
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 auStack_128 [4];
  uint uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined1 auStack_100 [8];
  uint uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined8 uStack_b8;
  undefined4 uStack_b0;
  short sStack_a8;
  undefined8 uStack_a0;
  char acStack_94 [4];
  undefined4 uStack_90;
  
  func_0x0c4c8980(auStack_100,0,0x68);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar1 = lv_cache_entry_dec_ref(iVar3);
  if (-1 < iVar1) {
    iVar1 = FUN_0c104ed0(iVar3 + 0xd0,param_2,acStack_94);
    if (iVar1 < 0) goto LAB_0c0fc1a0;
    iVar1 = FUN_0c104f0c(iVar3 + 0xd0,param_2,0,auStack_128);
    uVar4 = uStack_124;
    switch(iVar1) {
    case -0x54:
      iVar1 = -0xe;
    case -0x27:
    case -0x24:
    case -0x1c:
    case -0x1b:
    case -0x16:
    case -0x15:
    case -0x14:
    case -0x11:
    case -0xc:
    case -9:
    case -5:
    case -2:
LAB_0c0fc1a0:
      FUN_0c12697c(iVar3);
      return iVar1;
    default:
      if (iVar1 < 0) goto LAB_0c0fc1a0;
      uStack_d0 = 1000000000;
      uVar6 = FUN_0c67e7f8(uStack_118,uStack_114,1000000000,0);
      uStack_13c = (undefined4)((ulonglong)uVar6 >> 0x20);
      uStack_138 = (undefined4)uVar6;
      uVar2 = 1000000000;
      uVar6 = FUN_0c67e7f8(uStack_110,uStack_10c,1000000000,0);
      uStack_134 = (undefined4)((ulonglong)uVar6 >> 0x20);
      uStack_130 = (undefined4)uVar6;
      uStack_b0 = 1000000000;
      uStack_12c = uVar2;
      uVar6 = FUN_0c67e7f8(uStack_108,uStack_104,1000000000,0);
      uVar5 = uStack_11c;
      uVar2 = uStack_120;
      break;
    case -0x3d:
      uVar2 = 0;
      uVar5 = 0;
      uVar6 = 0;
      func_0x0c4c8980(auStack_128,0,0x28);
      uVar4 = 0x1ff;
      uStack_124 = 0x1ff;
      uStack_b0 = 0;
      uStack_d0 = 0;
      uStack_134 = 0;
      uStack_130 = 0;
      uStack_13c = 0;
      uStack_138 = 0;
      uStack_12c = 0;
    }
    uStack_d4 = uStack_13c;
    uStack_c8 = uStack_130;
    uStack_c4 = uStack_134;
    uStack_c0 = uStack_12c;
    sStack_a8 = *(short *)(iVar3 + 0xa0);
    iVar1 = (int)sStack_a8;
    uStack_f0 = uVar2;
    uStack_ec = uVar5;
    uStack_d8 = uStack_138;
    uStack_b8 = uVar6;
    uStack_a0 = FUN_0c67e758(iVar1 + -1,(iVar1 >> 0x1f) - (uint)(iVar1 == 0));
    if (acStack_94[0] == '\x01') {
      uVar4 = uVar4 | 0x8000;
      uStack_e0 = uStack_90;
      uStack_dc = 0;
      uStack_f8 = uVar4;
      FUN_0c12697c(iVar3);
    }
    else {
      uVar4 = uVar4 | 0x4000;
      uStack_f8 = uVar4;
      FUN_0c12697c(iVar3);
    }
    if ((uVar4 & 0xf000) == 0x4000) {
      iVar3 = *(int *)(param_1 + 0x18);
      iVar1 = lv_cache_entry_dec_ref(iVar3);
      if (-1 < iVar1) {
        iVar1 = FUN_0c1045f4(iVar3 + 0xd0,param_2);
        switch(iVar1) {
        case -0x54:
          iVar1 = func_0x0c4c8980();
        case -0x53:
        case -0x52:
        case -0x51:
        case -0x50:
        case -0x4f:
        case -0x4e:
        case -0x4d:
        case -0x4c:
        case -0x4b:
        case -0x4a:
        case -0x49:
        case -0x48:
        case -0x47:
        case -0x46:
        case -0x45:
        case -0x44:
        case -0x43:
        case -0x42:
        case -0x41:
        case -0x40:
        case -0x3f:
        case -0x3e:
        case -0x3d:
        case -0x3c:
        case -0x3b:
        case -0x3a:
        case -0x39:
        case -0x38:
        case -0x37:
        case -0x36:
        case -0x35:
        case -0x34:
        case -0x33:
        case -0x32:
        case -0x31:
        case -0x30:
        case -0x2f:
        case -0x2e:
        case -0x2d:
        case -0x2c:
        case -0x2b:
        case -0x2a:
        case -0x29:
        case -0x28:
        case -0x27:
        case -0x26:
        case -0x25:
        case -0x24:
        case -0x23:
        case -0x22:
        case -0x21:
        case -0x20:
        case -0x1f:
        case -0x1e:
        case -0x1d:
        case -0x1c:
        case -0x1b:
        case -0x1a:
        case -0x19:
        case -0x18:
        case -0x17:
        case -0x16:
        case -0x15:
        case -0x14:
        case -0x13:
        case -0x12:
        case -0x11:
        case -0x10:
        case -0xf:
        case -0xe:
        case -0xd:
        case -0xc:
        case -0xb:
        case -10:
        case -9:
        case -8:
        case -7:
        case -6:
        case -5:
        case -4:
        case -3:
        case -2:
          *(int *)(param_2 + 0xd4) = iVar1;
          *(undefined1 **)(param_2 + 0x74) = auStack_140;
          *(undefined1 **)(param_2 + 0x78) = auStack_40140;
          *(undefined4 *)(param_2 + 0x80) = 0;
          *(undefined4 *)(param_2 + 0x84) = 2;
          *(undefined4 *)(param_2 + 0x70) = 0x40000;
          return param_2;
        default:
          FUN_0c12697c(iVar3);
        }
      }
    }
    else {
      iVar1 = -0x14;
    }
  }
  return iVar1;
}


