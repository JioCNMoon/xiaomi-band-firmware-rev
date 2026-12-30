// FUN_0c1804e8 @ 0xc1804e8  (thumb)

undefined4 FUN_0c1804e8(uint *param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_2 < 0x80) {
    if (param_3 == 0) {
      if (param_2 - 0x61 < 0x1a) {
        param_2 = param_2 - 0x20;
      }
    }
    else if (param_2 - 0x41 < 0x1a) {
      param_2 = param_2 + 0x20;
    }
  }
  else {
    iVar8 = 0x168;
    iVar5 = 0;
    do {
      uVar6 = (uint)(iVar5 + iVar8) >> 1;
      uVar2 = *(uint *)(uVar6 * 4 + 0x2c66b830);
      uVar4 = uVar2 >> 0xf;
      if (param_2 < uVar2 >> 0xf) {
        iVar8 = uVar6 - 1;
      }
      else {
        if (param_2 < ((uVar2 << 0x11) >> 0x19) + uVar4) {
          uVar7 = (uint)*(byte *)(uVar6 + 0x2c66bdd4);
          uVar9 = (uVar2 << 0x18) >> 0x1c;
          uVar6 = param_3;
          if (param_3 != 0) {
            uVar6 = 1;
          }
          uVar3 = (uVar2 & 0xf) << 8 | uVar7;
          switch(uVar9) {
          case 0:
          case 1:
          case 2:
          case 3:
            if (((uVar2 >> 4 & 1) == param_3) || (((uVar2 >> 4 & 0xe) != 0 && (param_3 == 2)))) {
              param_2 = (param_2 - uVar4) + (*(uint *)(uVar3 * 4 + 0x2c66b830) >> 0xf);
            }
            goto LAB_0c1804fe;
          case 4:
            if ((param_2 - uVar4 & 1) == (uVar6 ^ 1)) {
              param_2 = (param_2 - uVar4 ^ 1) + uVar4;
            }
            goto LAB_0c1804fe;
          case 5:
            if (param_2 - uVar4 == 1) {
              param_2 = (param_2 - 1) + uVar6 * 2;
            }
            else {
              if (uVar6 == 0) {
                iVar5 = 2;
              }
              else {
                iVar5 = 0;
              }
              if (iVar5 == param_2 - uVar4) {
                param_2 = (param_2 - 2) + uVar6 * 4;
              }
            }
            goto LAB_0c1804fe;
          case 6:
            if (param_3 != 0) {
              param_2 = (param_2 - uVar4) + (uint)*(ushort *)((uVar7 & 0x3f) * 2 + 0x2c66b7bc);
              goto LAB_0c1804fe;
            }
            uVar2 = 0x399;
            *param_1 = (param_2 - uVar4) + (uint)*(ushort *)((uVar3 >> 6) * 2 + 0x2c66b7bc);
            break;
          case 7:
            if (param_3 != 1) {
              param_2 = uVar3 + (uint)(param_3 == 2) * 0x20;
            }
            goto LAB_0c1804fe;
          case 8:
            if ((param_3 != 1) &&
               (param_2 = (uint)*(ushort *)(uVar3 * 2 + 0x2c66b7bc), param_3 == 2)) {
              param_2 = param_2 + 1;
            }
            goto LAB_0c1804fe;
          case 9:
          case 10:
            if ((uVar9 != 9) == uVar6) {
              param_2 = (uint)*(ushort *)(uVar3 * 2 + 0x2c66b7bc);
            }
            goto LAB_0c1804fe;
          case 0xb:
          case 0xc:
            if ((uVar9 != 0xb) != param_3) goto LAB_0c1804fe;
            uVar2 = (uint)*(ushort *)((uVar7 & 0x3f) * 2 + 0x2c66b7bc);
            *param_1 = (uint)*(ushort *)((uVar3 >> 6) * 2 + 0x2c66b7bc) + (param_2 - uVar4);
            break;
          default:
            if (param_3 == 0) {
              *param_1 = (uint)*(ushort *)((uVar2 & 0xf) * 2 + 0x2c66b7bc);
              uVar1 = *(ushort *)((uVar7 & 0xf) * 2 + 0x2c66b7bc);
              param_1[1] = (uint)*(ushort *)(((uVar7 << 0x18) >> 0x1c) * 2 + 0x2c66b7bc);
              param_1[2] = (uint)uVar1;
              return 3;
            }
            goto LAB_0c1804fe;
          }
          param_1[1] = uVar2;
          return 2;
        }
        iVar5 = uVar6 + 1;
      }
    } while (iVar5 <= iVar8);
  }
LAB_0c1804fe:
  *param_1 = param_2;
  return 1;
}


