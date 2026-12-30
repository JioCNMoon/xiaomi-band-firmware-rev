// FUN_0c125ec0 @ 0xc125ec0  (FUN_0c3a2658)

undefined4 FUN_0c125ec0(int param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar5 = (uint)*(byte *)(param_1 + 4);
  if (param_2 == 0) {
    if (uVar5 == 0) {
      return 0;
    }
    if (uVar5 == 0x28) goto LAB_0c12612c;
    if (1 < uVar5 - 0x16) {
      return 0xffffffea;
    }
LAB_0c125fb4:
    *param_3 = *(uint *)(param_2 + 4);
  }
  else {
    switch(uVar5) {
    case 0:
      break;
    case 1:
    case 0x1c:
    case 0x1d:
      uVar5 = *param_3;
      iVar8 = (uVar5 & 0xffffff) * 4;
      if ((int)(uVar5 << 8) < 0) {
        iVar8 = iVar8 + -0x4000000;
      }
      uVar4 = *(int *)(param_2 + 4) - (int)param_3;
      iVar8 = iVar8 + uVar4;
      if ((uVar4 & 3) != 0) {
        return 0xffffffea;
      }
      if (iVar8 < -0x2000000) {
        return 0xffffffea;
      }
      if (0x1ffffff < iVar8) {
        return 0xffffffea;
      }
      *param_3 = (uint)(iVar8 * 0x40) >> 8 | uVar5 & 0xff000000;
      break;
    case 2:
    case 0x26:
      *param_3 = *param_3 + *(int *)(param_2 + 4);
      break;
    default:
      return 0xffffffea;
    case 10:
    case 0x1e:
      uVar1 = (ushort)*param_3;
      uVar2 = *(ushort *)((int)param_3 + 2);
      uVar3 = uVar1 >> 10;
      uVar4 = (uVar3 & 1) << 0x18 | (uVar2 & 0x7ff) << 1 | (uVar1 & 0x3ff) << 0xc |
              (~(uint)(ushort)(uVar3 ^ uVar2 >> 0xd) & 1) << 0x17;
      uVar5 = uVar4 | (~(uint)(ushort)(uVar3 ^ uVar2 >> 0xb) & 1) << 0x16;
      if ((int)(uVar4 << 7) < 0) {
        uVar5 = uVar5 + 0xfe000000;
      }
      iVar8 = *(int *)(param_2 + 4) - (int)param_3;
      uVar5 = iVar8 + uVar5;
      if (((*(byte *)(param_2 + 0xc) & 0xf) == 2) && (-1 < iVar8 * -0x80000000)) {
        return 0xffffffea;
      }
      if (0x1ffffff < uVar5 + 0x1000000) {
        return 0xffffffea;
      }
      uVar4 = uVar5 * 0x80;
      *(ushort *)param_3 =
           (ushort)(uVar5 * 0x400 >> 0x16) | uVar1 & 0xf800 | (ushort)((uVar4 >> 0x1f) << 10);
      *(ushort *)((int)param_3 + 2) =
           (ushort)(uVar5 * 0x100000 >> 0x15) | uVar2 & 0xd000 |
           (ushort)((((uVar5 ^ 0x800000) << 8 ^ uVar4) >> 0x1f) << 0xd) |
           (ushort)((((uVar5 ^ 0x400000) << 9 ^ uVar4) >> 0x1f) << 0xb);
      break;
    case 0x16:
    case 0x17:
      goto LAB_0c125fb4;
    case 0x28:
LAB_0c12612c:
      *param_3 = *param_3 & 0xf000000f | 0x1a0f000;
      return 0;
    case 0x2a:
      *param_3 = (*param_3 + *(int *)(param_2 + 4)) - (int)param_3 & 0x7fffffff;
      break;
    case 0x2b:
    case 0x2c:
      uVar7 = *param_3;
      uVar4 = ((int)uVar7 >> 4 & 0xf000U | uVar7 & 0xfff) + *(int *)(param_2 + 4);
      if (uVar5 == 0x2c) {
        uVar4 = (int)uVar4 >> 0x10;
      }
      *param_3 = (uVar4 & 0xf000) << 4 | uVar4 & 0xfff | uVar7 & 0xfff0f000;
      break;
    case 0x2f:
    case 0x30:
      uVar1 = (ushort)*param_3;
      uVar2 = *(ushort *)((int)param_3 + 2);
      iVar8 = ((uVar1 & 0x400) << 1 | (uVar1 & 0xf) << 0xc | (uint)(byte)uVar2 | uVar2 >> 4 & 0x700)
              + *(int *)(param_2 + 4);
      if (uVar5 == 0x30) {
        iVar8 = iVar8 >> 0x10;
      }
      *(ushort *)param_3 = (ushort)iVar8 >> 0xc | (ushort)(iVar8 >> 1) & 0x400 | uVar1 & 0xfbf0;
      *(ushort *)((int)param_3 + 2) =
           (ushort)(iVar8 << 4) & 0x7000 | (ushort)iVar8 & 0xff | uVar2 & 0x8f00;
      break;
    case 0x66:
      uVar1 = (ushort)*param_3;
      iVar8 = (uVar1 & 0x7ff) * 2;
      if ((int)((uint)uVar1 << 0x15) < 0) {
        iVar8 = iVar8 + -0x1000;
      }
      iVar6 = *(int *)(param_2 + 4) - (int)param_3;
      iVar8 = iVar6 + iVar8;
      if (((*(byte *)(param_2 + 0xc) & 0xf) == 2) && (-1 < iVar6 * -0x80000000)) {
        return 0xffffffea;
      }
      if (0xfff < iVar8 + 0x800U) {
        return 0xffffffea;
      }
      *(ushort *)param_3 = (ushort)((uint)(iVar8 * 0x100000) >> 0x15) | uVar1 & 0xf800;
    }
  }
  return 0;
}


