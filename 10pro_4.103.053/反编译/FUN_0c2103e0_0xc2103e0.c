// FUN_0c2103e0 @ 0xc2103e0  (thumb)

undefined4 FUN_0c2103e0(int *param_1,int param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uStack_4;
  
  uStack_4 = param_4;
  puVar1 = &uStack_4;
  iVar7 = *param_1;
  uVar8 = param_3;
  if (param_3 != 0xffffffff) {
    uVar8 = 0xffffffff;
    iVar6 = param_1[1];
    do {
      iVar5 = param_2;
      if (iVar6 <= param_2) {
        return 0;
      }
      while( true ) {
        uVar2 = (uint)*(byte *)(iVar7 + iVar5);
        param_2 = iVar5 + (uint)*(byte *)(uVar2 * 4 + 0x2cd89ff0);
        if (iVar6 < param_2) {
          return 0;
        }
        if (uVar2 != 0xc0) break;
        uVar8 = *(uint *)(iVar5 + iVar7 + 1);
        iVar5 = param_2;
        if (param_2 == iVar6) {
          return 0;
        }
      }
      if (uVar2 != param_3) {
        if (param_3 < 0x100) {
          return 0;
        }
        if (uVar2 == 0) {
          return 0;
        }
        if (((((param_3 & 0xff) != uVar2) && (uVar2 != (param_3 << 0x10) >> 0x18)) &&
            ((param_3 << 8) >> 0x18 != uVar2)) && (uVar2 != param_3 >> 0x18)) {
          return 0;
        }
        param_1[4] = uVar2;
      }
      uVar2 = (uint)*(byte *)(uVar2 * 4 + 0x2cd89ff3);
      iVar9 = iVar5 + 1;
      if (uVar2 < 0x13) {
        if (uVar2 < 5) goto LAB_0c2104da;
        puVar4 = puVar1 + 1;
        if ((1 << uVar2 & 0x72400U) == 0) {
          if ((1 << uVar2 & 0xa0U) == 0) goto LAB_0c2104da;
          uVar3 = *puVar1;
          uVar2 = (uint)*(byte *)(iVar7 + iVar9);
          if (uVar3 == 0xffffffff) goto LAB_0c210560;
LAB_0c2104cc:
          if (uVar2 != uVar3) {
            return 0;
          }
        }
        else {
          uVar3 = *puVar1;
          uVar2 = (uint)*(ushort *)(iVar7 + iVar9);
          if (uVar3 != 0xffffffff) goto LAB_0c2104cc;
LAB_0c210560:
          param_1[5] = uVar2;
        }
      }
      else {
        if ((uVar2 - 0x13 & 0xff) < 10) {
          switch(uVar2) {
          case 0x13:
          case 0x14:
          case 0x15:
          case 0x16:
            param_1[6] = *(int *)(iVar7 + iVar9);
            break;
          case 0x17:
            param_1[8] = *(int *)(iVar7 + iVar9);
            break;
          case 0x18:
            param_1[8] = *(int *)(iVar7 + iVar9);
            param_1[7] = (uint)*(byte *)(iVar5 + iVar7 + 5);
            break;
          case 0x19:
            param_1[8] = *(int *)(iVar7 + iVar9);
            param_1[7] = (uint)*(ushort *)(iVar5 + iVar7 + 5);
            break;
          case 0x1a:
            param_1[8] = *(int *)(iVar7 + iVar9);
            param_1[6] = *(int *)(iVar5 + iVar7 + 5);
            param_1[7] = (uint)*(byte *)(iVar5 + iVar7 + 9);
            break;
          case 0x1c:
            param_1[6] = *(int *)(iVar7 + iVar9);
            param_1[7] = (uint)*(ushort *)(iVar5 + iVar7 + 5);
          }
        }
LAB_0c2104da:
        puVar4 = puVar1;
      }
      param_3 = *puVar4;
      puVar1 = puVar4 + 1;
    } while (param_3 != 0xffffffff);
  }
  param_1[2] = param_2;
  param_1[3] = uVar8;
  return 1;
}


