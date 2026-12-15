// FUN_0c2756bc @ 0xc2756bc  (thumb)

undefined4 FUN_0c2756bc(uint *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  if (param_2 < 0x80) {
    if (param_3 == 0) {
      if (param_2 - 0x61 < 0x1a) {
        param_2 = param_2 - 0x20;
      }
    }
    else if (param_2 - 0x41 < 0x1a) {
      param_2 = param_2 + 0x20;
    }
LAB_0c2756d2:
    *param_1 = param_2;
    return 1;
  }
  iVar10 = 0x168;
  iVar7 = 0;
  uVar9 = 0x168;
  uVar6 = 0xe482b30;
  do {
    uVar8 = uVar6 >> 0xf;
    uVar9 = uVar9 >> 1;
    if (param_2 < uVar6 >> 0xf) {
      iVar10 = uVar9 - 1;
    }
    else {
      if (param_2 < ((uVar6 << 0x11) >> 0x19) + uVar8) {
        uVar3 = (uint)*(byte *)(uVar9 + 0x2cd9354c);
        uVar5 = (uVar6 & 0xf) << 8 | uVar3;
        uVar4 = (uVar6 << 0x18) >> 0x1c;
        uVar9 = param_3;
        if (param_3 != 0) {
          uVar9 = 1;
        }
        switch(uVar4) {
        case 0:
        case 1:
        case 2:
        case 3:
          if (((uVar6 >> 4 & 1) == param_3) || (((uVar6 >> 4 & 0xe) != 0 && (param_3 == 2)))) {
            param_2 = (param_2 - uVar8) + (*(uint *)(uVar5 * 4 + 0x2cd936b8) >> 0xf);
          }
          goto LAB_0c2756d2;
        case 4:
          if ((param_2 - uVar8 & 1) == (uint)(param_3 == 0)) {
            param_2 = (param_2 - uVar8 ^ 1) + uVar8;
          }
          goto LAB_0c2756d2;
        case 5:
          if (param_2 - uVar8 == 1) {
            param_2 = (param_2 - 1) + uVar9 * 2;
          }
          else if (param_2 - uVar8 == (uint)(param_3 == 0) * 2) {
            param_2 = (param_2 - 2) + uVar9 * 4;
          }
          goto LAB_0c2756d2;
        case 6:
          if (param_3 != 0) {
            param_2 = (uint)*(ushort *)((uVar3 & 0x3f) * 2 + 0x2cd934d8) + (param_2 - uVar8);
            goto LAB_0c2756d2;
          }
          uVar6 = 0x399;
          *param_1 = (uint)*(ushort *)((uVar5 >> 6) * 2 + 0x2cd934d8) + (param_2 - uVar8);
          break;
        case 7:
          if (param_3 != 1) {
            param_2 = uVar5 + (uint)(param_3 == 2) * 0x20;
          }
          goto LAB_0c2756d2;
        case 8:
          if ((param_3 != 1) && (param_2 = (uint)*(ushort *)(uVar5 * 2 + 0x2cd934d8), param_3 == 2))
          {
            param_2 = param_2 + 1;
          }
          goto LAB_0c2756d2;
        case 9:
        case 10:
          uVar4 = uVar4 - 9;
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          if (uVar4 == uVar9) {
            param_2 = (uint)*(ushort *)(uVar5 * 2 + 0x2cd934d8);
          }
          goto LAB_0c2756d2;
        case 0xb:
        case 0xc:
          uVar4 = uVar4 - 0xb;
          if (uVar4 != 0) {
            uVar4 = 1;
          }
          if (uVar4 != param_3) goto LAB_0c2756d2;
          uVar6 = (uint)*(ushort *)((uVar3 & 0x3f) * 2 + 0x2cd934d8);
          *param_1 = (uint)*(ushort *)((uVar5 >> 6) * 2 + 0x2cd934d8) + (param_2 - uVar8);
          break;
        default:
          if (param_3 == 0) {
            uVar1 = *(ushort *)(((uVar3 << 0x18) >> 0x1c) * 2 + 0x2cd934d8);
            uVar2 = *(ushort *)((uVar3 & 0xf) * 2 + 0x2cd934d8);
            *param_1 = (uint)*(ushort *)((uVar6 & 0xf) * 2 + 0x2cd934d8);
            param_1[1] = (uint)uVar1;
            param_1[2] = (uint)uVar2;
            return 3;
          }
          goto LAB_0c2756d2;
        }
        param_1[1] = uVar6;
        return 2;
      }
      iVar7 = uVar9 + 1;
    }
    uVar9 = iVar7 + iVar10;
    if (iVar10 < iVar7) goto LAB_0c2756d2;
    uVar6 = *(uint *)((uVar9 >> 1) * 4 + 0x2cd936b8);
  } while( true );
}


