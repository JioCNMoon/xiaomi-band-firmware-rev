// FUN_0c77d08c @ 0xc77d08c  (thumb)

uint FUN_0c77d08c(uint param_1,byte *param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_1 < 0x39) {
    uVar2 = *(undefined1 *)(param_1 + 0x2cddd388);
  }
  else {
    uVar2 = 1;
  }
  if (param_2 == (byte *)0x0) {
    iVar4 = 0;
    if (sRam2010e6b8 != 0x94) {
      if (sRam2010e6ec == 0x94) {
        iVar4 = 1;
      }
      else if (sRam2010e720 == 0x94) {
        iVar4 = 2;
      }
      else if (sRam2010e754 == 0x94) {
        iVar4 = 3;
      }
      else if (sRam2010e788 == 0x94) {
        iVar4 = 4;
      }
      else {
        if (sRam2010e7bc != 0x94) goto LAB_0c77b71c;
        iVar4 = 5;
      }
    }
    param_2 = *(byte **)(iVar4 * 0x34 + 0x2010e6c8);
    if (param_2 == (byte *)0x0) {
LAB_0c77b71c:
      FUN_0ca4ef40(4,0,0x2cc9062c,0x2cca1904,0x2cddd468);
      return 0;
    }
  }
  switch(uVar2) {
  case 4:
  case 0x16:
    iVar4 = FUN_0c76ba24(8);
    if (iVar4 == 0x11) {
      return uRam2010e824 + uRam2010e820 + uRam2010e828 + uRam2010e82c + uRam2010e830;
    }
FUN_0c77b7ac:
    uVar3 = *(uint *)(param_2 + 0xc);
    break;
  case 5:
LAB_0c77b7b4:
    return *(uint *)(param_2 + 0x24);
  case 6:
  case 0x17:
  case 0x92:
    uVar3 = (uint)*(ushort *)(param_2 + 2);
    break;
  case 7:
  case 0x93:
    uVar3 = (uint)*(ushort *)(param_2 + 6);
    break;
  default:
    goto LAB_0c77b75e;
  case 9:
    uVar3 = (uint)param_2[0x14];
    break;
  case 0x10:
    uVar3 = *(uint *)(param_2 + 0x10);
    break;
  case 0x11:
    uVar3 = *(uint *)(param_2 + 0x2c);
    break;
  case 0x12:
  case 0x75:
    uVar3 = *(uint *)(param_2 + 0x30);
    break;
  case 0x13:
    uVar3 = *(uint *)(param_2 + 0x18);
    break;
  case 0x14:
    uVar3 = *(uint *)(param_2 + 0x34);
    break;
  case 0x15:
  case 0x78:
    uVar3 = *(uint *)(param_2 + 0x38);
    break;
  case 0x18:
    if ((iRam2010e6a8 == 0) || ((int)((uint)*(byte *)(iRam2010e6a8 + 0x14) << 0x1f) < 0))
    goto LAB_0c77b768;
    FUN_0ca61a5c(5,&uStack_28);
    uVar3 = iStack_20 / 1000000;
    uVar5 = uStack_28 * 1000 + uVar3;
    uVar3 = ((iStack_24 +
             ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
              (uint)(uStack_28 * 0x20 < uStack_28)) * 4 | uStack_28 * 0x1f >> 0x1e) +
             (uint)CARRY4(uStack_28 * 0x7c,uStack_28)) * 8 | uStack_28 * 0x7d >> 0x1d) +
            ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000,uVar3);
    if (uRam2010e6a4 <= uVar3 && (uint)(uVar5 <= uRam2010e6a0) <= uRam2010e6a4 - uVar3) {
      uVar3 = FUN_0ca9dd58(uVar5 - uRam2010e6a0,
                           (uVar3 - uRam2010e6a4) - (uint)(uVar5 < uRam2010e6a0),1000,0);
      return uVar3;
    }
    goto LAB_0c77b75e;
  case 0x19:
    uVar3 = uRam2010e820;
    break;
  case 0x1a:
    uVar3 = uRam2010e830;
    break;
  case 0x1b:
    uVar3 = uRam2010e824;
    break;
  case 0x1c:
    uVar3 = uRam2010e828;
    break;
  case 0x1d:
    uVar3 = uRam2010e82c;
    break;
  case 0x1e:
  case 0x22:
  case 0x33:
  case 0x79:
  case 0x82:
FUN_0c77b734:
    uVar3 = *(uint *)(param_2 + 0x40);
    break;
  case 0x1f:
    uVar3 = FUN_0c76ba24(9);
    break;
  case 0x20:
  case 0x26:
  case 0x3b:
  case 0x43:
LAB_0c77b768:
    uVar3 = *(uint *)(param_2 + 0x48);
    break;
  case 0x21:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x72:
    uVar3 = *(uint *)(param_2 + 0x90);
    break;
  case 0x23:
  case 0x4d:
FUN_0c77b786:
    uVar3 = (uint)(0.0 < *(float *)(param_2 + 0x20)) * (int)*(float *)(param_2 + 0x20);
    break;
  case 0x24:
    uVar3 = (uint)*(ushort *)(param_2 + 0x44);
    break;
  case 0x25:
    uVar3 = (uint)*(ushort *)(param_2 + 0x60);
    break;
  case 0x27:
    uVar3 = (uint)(0.0 < *(float *)(param_2 + 0x50)) * (int)*(float *)(param_2 + 0x50);
    break;
  case 0x37:
    if (bRam2010e698 < 6) {
      switch(bRam2010e698) {
      case 1:
        goto FUN_0c77b7ac;
      case 2:
        goto FUN_0c77b786;
      case 3:
      case 4:
      case 5:
        goto FUN_0c77b734;
      default:
        goto LAB_0c77b7b4;
      }
    }
    if (bRam2010e698 == 0x36) goto LAB_0c77b7b4;
    goto LAB_0c77b75e;
  case 0x38:
    uVar3 = uRam2010e694;
    break;
  case 0x39:
    if (uRam2010e694 != 0) {
      if (bRam2010e698 < 6) {
        switch(bRam2010e698) {
        case 1:
          uVar3 = FUN_0ca9dd58((int)((ulonglong)*(uint *)(param_2 + 0xc) * 100),
                               (int)((ulonglong)*(uint *)(param_2 + 0xc) * 100 >> 0x20),uRam2010e694
                               ,0);
          return uVar3;
        case 2:
          lVar1 = (ulonglong)
                  ((uint)(0.0 < *(float *)(param_2 + 0x20)) * (int)*(float *)(param_2 + 0x20)) * 100
          ;
          uVar3 = FUN_0ca9dd58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uRam2010e694,0);
          return uVar3;
        case 3:
        case 4:
        case 5:
          uVar3 = FUN_0ca9dd58((int)((ulonglong)*(uint *)(param_2 + 0x40) * 100),
                               (int)((ulonglong)*(uint *)(param_2 + 0x40) * 100 >> 0x20),
                               uRam2010e694,0);
          return uVar3;
        }
LAB_0c77ba3a:
        uVar3 = FUN_0ca9dd58((int)((ulonglong)*(uint *)(param_2 + 0x24) * 100),
                             (int)((ulonglong)*(uint *)(param_2 + 0x24) * 100 >> 0x20),uRam2010e694,
                             0);
        return uVar3;
      }
      if (bRam2010e698 == 0x36) goto LAB_0c77ba3a;
    }
    goto LAB_0c77b75e;
  case 0x3c:
  case 0x42:
  case 0x71:
    uVar3 = *(uint *)(param_2 + 0x4c);
    break;
  case 0x3d:
    uVar3 = *(uint *)(param_2 + 0xbc);
    break;
  case 0x3e:
    if (*(uint *)(param_2 + 0x4c) != 0) {
      fVar6 = ((float)*(uint *)(param_2 + 0x48) * 1000.0) / (float)*(uint *)(param_2 + 0x4c);
      return (uint)(0.0 < fVar6) * (int)fVar6;
    }
    goto LAB_0c77b75e;
  case 0x44:
    uVar3 = FUN_0c76ba24(7);
    break;
  case 0x48:
    uVar3 = FUN_0c76ba24(7);
    uVar5 = *(uint *)(param_2 + 0x4c);
    if (uVar5 < uVar3) {
LAB_0c77b77e:
      return uVar3 - uVar5;
    }
    goto LAB_0c77b75e;
  case 0x49:
    uVar3 = FUN_0c76ba24(7);
    uVar5 = *(uint *)(param_2 + 0x48);
    if (uVar5 < uVar3) goto LAB_0c77b77e;
    goto LAB_0c77b75e;
  case 0x4a:
  case 0x4b:
  case 0x4c:
    uVar3 = FUN_0c76ba24(7);
    uVar5 = *(uint *)(param_2 + 0x90);
    if (uVar5 < uVar3) goto LAB_0c77b77e;
LAB_0c77b75e:
    uVar3 = 0;
    break;
  case 0x4e:
    uVar3 = (uint)param_2[8];
    break;
  case 0x55:
    uVar3 = (uint)*(ushort *)(param_2 + 0xa2);
    break;
  case 0x62:
    uVar3 = *(uint *)(param_2 + 0x78);
    break;
  case 99:
    uVar3 = *(uint *)(param_2 + 0x80);
    break;
  case 100:
    uVar3 = (uint)*(ushort *)(param_2 + 0x7c);
    break;
  case 0x65:
    uVar3 = (uint)param_2[0x86];
    break;
  case 0x66:
    uVar3 = (uint)param_2[0x87];
    break;
  case 0x67:
    uVar3 = (uint)*(ushort *)(param_2 + 0x84);
    break;
  case 0x68:
    uVar3 = (uint)param_2[0x8e];
    break;
  case 0x69:
    uVar3 = (uint)param_2[0x8f];
    break;
  case 0x6a:
    uVar3 = (uint)*(ushort *)(param_2 + 0x8c);
    break;
  case 0x6b:
    uVar3 = (uint)param_2[0x8a];
    break;
  case 0x6c:
    uVar3 = (uint)param_2[0x8b];
    break;
  case 0x6d:
    uVar3 = (uint)*(ushort *)(param_2 + 0x88);
    break;
  case 0x6f:
    uVar3 = *(uint *)(param_2 + 0x54);
    break;
  case 0x70:
    uVar3 = *(uint *)(param_2 + 0x5c);
    break;
  case 0x74:
    uVar3 = *(uint *)(param_2 + 0x3c);
    break;
  case 0x76:
    uVar3 = *(uint *)(param_2 + 0x28);
    break;
  case 0x77:
    uVar3 = *(uint *)(param_2 + 0x94);
    break;
  case 0x7a:
    uVar3 = (uint)*param_2;
    break;
  case 0x7d:
    uVar3 = *(uint *)(param_2 + 0xc4);
    break;
  case 0x81:
    uVar3 = (uint)param_2[200];
    break;
  case 0x83:
    uVar3 = (uint)param_2[0xc9];
    break;
  case 0xa2:
    uVar3 = *(uint *)(param_2 + 100);
  }
  return uVar3;
}


