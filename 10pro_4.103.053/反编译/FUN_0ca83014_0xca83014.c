// FUN_0ca83014 @ 0xca83014  (thumb)

int FUN_0ca83014(int *param_1,uint *param_2)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  if ((param_1 != (int *)0x0) && (iVar3 = *param_1, iVar3 != 0)) {
    switch(*(undefined1 *)(iVar3 + 4)) {
    case 3:
      puVar2 = (uint *)param_1[1];
      uVar4 = (*puVar2 & 0x3f) + 1;
      *(undefined1 *)((int)puVar2 + (*puVar2 & 0x3f) + 0x18) = 0x80;
      puVar7 = puVar2 + 6;
      if (uVar4 < 0x39) {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x38 - uVar4);
      }
      else {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x40 - uVar4);
        iVar3 = FUN_0ca8392c(puVar2,puVar7);
        if (iVar3 != 0) {
          return iVar3;
        }
        func_0x0cbbb510(puVar7,0,0x38);
      }
      puVar2[0x14] = *puVar2 << 3;
      puVar2[0x15] = *puVar2 >> 0x1d | puVar2[1] << 3;
      iVar3 = FUN_0ca8392c(puVar2,puVar7);
      if (iVar3 == 0) {
        *param_2 = puVar2[2];
        param_2[1] = puVar2[3];
        param_2[2] = puVar2[4];
        param_2[3] = puVar2[5];
      }
      return iVar3;
    case 4:
      puVar2 = (uint *)param_1[1];
      uVar4 = (*puVar2 & 0x3f) + 1;
      *(undefined1 *)((int)puVar2 + (*puVar2 & 0x3f) + 0x1c) = 0x80;
      puVar7 = puVar2 + 7;
      if (uVar4 < 0x39) {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x38 - uVar4);
      }
      else {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x40 - uVar4);
        iVar3 = FUN_0ca8c098(puVar2,puVar7);
        if (iVar3 != 0) {
          return iVar3;
        }
        func_0x0cbbb510(puVar7,0,0x38);
      }
      uVar8 = *puVar2;
      uVar4 = puVar2[1] << 3;
      puVar2[0x16] = (uVar8 & 0x1fe0) << 0xb | (uVar8 << 3) >> 0x18 | uVar8 << 0x1b |
                     (uVar8 << 3) >> 8 & 0xff00;
      puVar2[0x15] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     (uVar8 >> 0x1d | uVar4) << 0x18;
      iVar3 = FUN_0ca8c098(puVar2,puVar7);
      if (iVar3 == 0) {
        uVar4 = puVar2[2];
        *param_2 = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                   uVar4 << 0x18;
        uVar4 = puVar2[3];
        param_2[1] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[4];
        param_2[2] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[5];
        param_2[3] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[6];
        param_2[4] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
      }
      return iVar3;
    case 5:
    case 6:
      puVar2 = (uint *)param_1[1];
      uVar4 = (*puVar2 & 0x3f) + 1;
      *(undefined1 *)((int)puVar2 + (*puVar2 & 0x3f) + 0x28) = 0x80;
      puVar7 = puVar2 + 10;
      if (uVar4 < 0x39) {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x38 - uVar4);
      }
      else {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x40 - uVar4);
        iVar3 = FUN_0ca8d514(puVar2,puVar7);
        if (iVar3 != 0) {
          return iVar3;
        }
        func_0x0cbbb510(puVar7,0,0x38);
      }
      uVar8 = *puVar2;
      uVar4 = puVar2[1] << 3;
      puVar2[0x19] = (uVar8 & 0x1fe0) << 0xb | (uVar8 << 3) >> 0x18 | uVar8 << 0x1b |
                     (uVar8 << 3) >> 8 & 0xff00;
      puVar2[0x18] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     (uVar8 >> 0x1d | uVar4) << 0x18;
      iVar3 = FUN_0ca8d514(puVar2,puVar7);
      if (iVar3 == 0) {
        uVar4 = puVar2[2];
        *param_2 = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                   uVar4 << 0x18;
        uVar4 = puVar2[3];
        param_2[1] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[4];
        param_2[2] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[5];
        param_2[3] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[6];
        param_2[4] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[7];
        param_2[5] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        uVar4 = puVar2[8];
        param_2[6] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                     uVar4 << 0x18;
        if (puVar2[0x1a] == 0) {
          uVar4 = puVar2[9];
          param_2[7] = uVar4 >> 0x18 | (uVar4 >> 0x10 & 0xff) << 8 | (uVar4 >> 8 & 0xff) << 0x10 |
                       uVar4 << 0x18;
        }
      }
      return iVar3;
    case 7:
    case 8:
      puVar2 = (uint *)param_1[1];
      uVar4 = (*puVar2 & 0x7f) + 1;
      *(undefined1 *)((int)puVar2 + (*puVar2 & 0x7f) + 0x50) = 0x80;
      puVar7 = puVar2 + 0x14;
      if (uVar4 < 0x71) {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x70 - uVar4);
      }
      else {
        func_0x0cbbb510(uVar4 + (int)puVar7,0,0x80 - uVar4);
        iVar3 = FUN_0ca8f0d8(puVar2,puVar7);
        if (iVar3 != 0) {
          return iVar3;
        }
        func_0x0cbbb510(puVar7,0,0x70);
      }
      uVar5 = *puVar2;
      uVar6 = puVar2[3] << 3;
      uVar8 = puVar2[1] << 3;
      puVar2[0x33] = (uVar5 & 0x1fe0) << 0xb | uVar5 >> 5 & 0xff00 | uVar5 << 0x1b |
                     (uVar5 << 3) >> 0x18;
      uVar4 = puVar2[2] << 3;
      puVar2[0x31] = (puVar2[1] >> 0x1d | uVar4 & 0xff) << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 |
                     (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
      puVar2[0x30] = (uVar6 & 0xff | puVar2[2] >> 0x1d) << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 |
                     (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
      puVar2[0x32] = uVar8 >> 8 & 0xff00 |
                     (uVar8 | uVar5 >> 0x1d) << 0x18 | uVar8 >> 0x18 | (uVar8 & 0xff00) << 8;
      iVar3 = FUN_0ca8f0d8(puVar2,puVar7);
      if (iVar3 == 0) {
        uVar8 = puVar2[4];
        uVar4 = puVar2[5];
        *param_2 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
        param_2[1] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
        uVar8 = puVar2[6];
        uVar4 = puVar2[7];
        param_2[2] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        param_2[3] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
        uVar8 = puVar2[8];
        uVar4 = puVar2[9];
        param_2[4] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        param_2[5] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
        uVar8 = puVar2[10];
        uVar4 = puVar2[0xb];
        param_2[6] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        param_2[7] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
        uVar8 = puVar2[0xc];
        uVar4 = puVar2[0xd];
        param_2[8] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                     uVar4 >> 0x18;
        param_2[9] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18;
        uVar8 = puVar2[0xe];
        uVar4 = puVar2[0xf];
        param_2[10] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                      uVar4 >> 0x18;
        param_2[0xb] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18;
        if (puVar2[0x34] == 0) {
          uVar8 = puVar2[0x10];
          uVar4 = puVar2[0x11];
          param_2[0xc] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                         uVar4 >> 0x18;
          param_2[0xd] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                         uVar8 >> 0x18;
          uVar8 = puVar2[0x12];
          uVar4 = puVar2[0x13];
          param_2[0xe] = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                         uVar4 >> 0x18;
          param_2[0xf] = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                         uVar8 >> 0x18;
        }
      }
      return iVar3;
    case 9:
      puVar2 = (uint *)param_1[1];
      uVar4 = *puVar2 & 0x3f;
      if (uVar4 < 0x38) {
        iVar3 = 0x38 - uVar4;
      }
      else {
        iVar3 = 0x78 - uVar4;
      }
      iVar3 = FUN_0ca89b28(puVar2,0x2ce3789c,iVar3);
      if ((iVar3 == 0) && (iVar3 = FUN_0ca89b28(puVar2,&stack0xffffffe8,8), iVar3 == 0)) {
        *param_2 = puVar2[2];
        param_2[1] = puVar2[3];
        param_2[2] = puVar2[4];
        param_2[3] = puVar2[5];
        param_2[4] = puVar2[6];
        return 0;
      }
      return iVar3;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      uVar4 = (uint)*(byte *)(iVar3 + 5);
      iVar3 = param_1[1];
      uVar8 = (uint)*(ushort *)(iVar3 + 0xcc);
      if ((uVar8 == 0) || (bVar1 = uVar8 <= uVar4, uVar4 = uVar8, bVar1)) {
        uVar6 = *(uint *)(iVar3 + 200);
        iVar9 = (uVar6 & 7) * 8;
        iVar10 = (uVar6 & 0xfffffff8) + iVar3;
        uVar8 = *(uint *)(iVar10 + 4);
        *(uint *)(iVar3 + (uVar6 >> 3) * 8) = 6 << iVar9 ^ *(uint *)(iVar3 + (uVar6 >> 3) * 8);
        *(uint *)(iVar10 + 4) =
             (6 << (iVar9 - 0x20U & 0xff) | 6U >> ((uVar6 & 7) * -8 + 0x20 & 0xff)) ^ uVar8;
        uVar8 = *(ushort *)(iVar3 + 0xce) - 1;
        uVar6 = uVar8 * 8 & 0x38;
        iVar9 = (uVar8 & 0xfffffff8) + iVar3;
        uVar5 = *(uint *)(iVar9 + 4);
        *(uint *)(iVar3 + ((int)uVar8 >> 3) * 8) =
             0x80 << uVar6 ^ *(uint *)(iVar3 + ((int)uVar8 >> 3) * 8);
        *(uint *)(iVar9 + 4) =
             (0x80 << (uVar6 - 0x20 & 0xff) | 0x80U >> (0x20 - uVar6 & 0xff)) ^ uVar5;
        FUN_0ca8e050(iVar3);
        *(undefined4 *)(iVar3 + 200) = 0;
        if (uVar4 != 0) {
          uVar8 = 0;
          puVar2 = param_2;
          while( true ) {
            uVar6 = *(uint *)((uVar8 & 0xfffffff8) + iVar3 + 4);
            iVar9 = (uVar8 & 7) * 8;
            *(byte *)puVar2 =
                 (byte)(*(uint *)(iVar3 + (uVar8 & 0xfffffff8)) >> iVar9) |
                 (byte)(uVar6 << ((uVar8 & 7) * -8 + 0x20 & 0xff)) |
                 (byte)(uVar6 >> (iVar9 - 0x20U & 0xff));
            uVar8 = *(int *)(iVar3 + 200) + 1;
            iVar9 = uVar8 - (uint)*(ushort *)(iVar3 + 0xce) * (uVar8 / *(ushort *)(iVar3 + 0xce));
            *(int *)(iVar3 + 200) = iVar9;
            if (iVar9 == 0) {
              FUN_0ca8e050(iVar3);
            }
            if ((uint *)((int)puVar2 + 1) == (uint *)(uVar4 + (int)param_2)) break;
            uVar8 = *(uint *)(iVar3 + 200);
            puVar2 = (uint *)((int)puVar2 + 1);
          }
        }
        iVar3 = 0;
      }
      else {
        iVar3 = -0x76;
      }
      return iVar3;
    }
  }
  return -0x5100;
}


