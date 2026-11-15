//  @ 0xc274d88  (thumb)

void FUN_0c274d88(char *param_1)

{
  ushort uVar1;
  uint3 uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  
  pbVar9 = *(byte **)(param_1 + 0x18);
  if (*param_1 == '\0') {
    uVar4 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar4 = 0xffffffff;
  }
  iVar5 = func_0x0c2e6bac(uVar4);
  if (2 < iVar5 + 1U) {
    func_0x0c06b0e8(6,0x2c6babb3,0x2c6bf31a,0x2c6bc6a4);
    return;
  }
  uVar6 = (uint)*pbVar9;
  if (uVar6 == 0x17) {
    uVar2 = CONCAT12(pbVar9[1],*(undefined2 *)(pbVar9 + 8));
    if (uVar2 == 0xb0009) {
      iVar5 = func_0x0c434c78(*(undefined4 *)(pbVar9 + 0x10),0x2c6d039c);
      if (iVar5 != 0) {
        return;
      }
      func_0x0c06b0e8(4,0x2c6bad03,0x2c6bf31a,0x2c6bcad1,bRam200cd901,pbVar9[0x14]);
      if (bRam200cd901 == 0) {
        return;
      }
      FUN_0c26a458(pbVar9[0x14]);
      return;
    }
    if (uVar2 < 0xb000a) {
      if ((uVar2 == 0x90008) || (uVar2 == 0xa0008)) {
        uVar1 = *(ushort *)(pbVar9 + 0x10);
        uVar6 = (uint)uVar1;
        FUN_0c26eb2c(puRam200cd8dc);
        puRam200cd8dc = (ushort *)0x0;
        if (uVar6 == 0) {
          iVar5 = 2;
        }
        else {
          puRam200cd8dc = (ushort *)func_0x0c07112c(uVar6 * 0x10 + 4 & 0xffff);
          *puRam200cd8dc = uVar1;
          func_0x0c06b0e8(6,0x2c6babfd,0x2c6bf31a,0x2c6bcda8,uVar6);
          iVar5 = 3;
          uVar8 = 0;
          do {
            puVar3 = puRam200cd8dc;
            iVar12 = uVar8 * 0xc;
            uVar4 = func_0x0c06756c(*(undefined4 *)(*(int *)(pbVar9 + 0x14) + iVar12));
            *(undefined4 *)(puVar3 + uVar8 * 8 + 4) = uVar4;
            puVar3 = puRam200cd8dc;
            uVar4 = func_0x0c06756c(*(undefined4 *)(*(int *)(pbVar9 + 0x14) + iVar12 + 4));
            *(undefined4 *)(puVar3 + uVar8 * 8 + 6) = uVar4;
            uVar11 = uVar8 + 1;
            *(byte *)(puRam200cd8dc + uVar8 * 8 + 8) =
                 (byte)puRam200cd8dc[uVar8 * 8 + 8] & 0xfd |
                 (*(char *)(*(int *)(pbVar9 + 0x14) + iVar12 + 8) == '\x01') << 1;
            if (*(char *)(*(int *)(pbVar9 + 0x14) + iVar12 + 8) == '\x01') {
              iVar5 = 5;
            }
            uVar8 = uVar11;
          } while ((uVar11 & 0xffff) < uVar6);
        }
        FUN_0c270ab4(iVar5 == 5);
        isExtensible(iVar5);
        return;
      }
    }
    else if (uVar2 == 0xc000a) {
      iVar5 = func_0x0c434c78(*(undefined4 *)(pbVar9 + 0x10),0x2c6d039c);
      if (iVar5 == 0) {
        uVar6 = (uint)pbVar9[0x14];
        uVar8 = (uint)bRam200cd901;
        func_0x0c06b0e8(4,0x2c6bac1b,0x2c6bf31a,0x2c6bcd21,uVar8,uVar6);
        if (bRam200cd901 == 0) {
          FUN_0c26a458(pbVar9[0x14]);
        }
        else {
          FUN_0c26a374();
          iRam200cd904 = func_0x0c3dbca6(0x2c64afbc,0xc2eec39,0);
          if (iRam200cd904 == 0) {
            func_0x0c06b0e8(4,0x2c6bac56,0x2c6bf31a,0x2c6bcd21,uVar8,uVar6);
          }
        }
        if (iRam200cd908 == 0) {
          return;
        }
        func_0x0c06b0e8(6,0x2c6bac98,0x2c6bf31a,0x2c6bcd21,uVar8,uVar6);
        func_0x0c1d8698(iRam200cd908);
        iRam200cd908 = 0;
        return;
      }
      uVar4 = *(undefined4 *)(pbVar9 + 0x10);
      if (puRam200cd8dc == (ushort *)0x0) {
        func_0x0c06b0e8(3,0x2c6bacc4,0x2c6bf31a,0x2c6bcc0f);
      }
      else {
        bVar10 = 0;
        while (uVar6 = (uint)bVar10, uVar6 < *puRam200cd8dc) {
          iVar5 = func_0x0c434c78(*(undefined4 *)(puRam200cd8dc + uVar6 * 8 + 4),uVar4);
          puVar3 = puRam200cd8dc;
          bVar10 = bVar10 + 1;
          if (iVar5 == 0) {
            bVar10 = pbVar9[0x14];
            iVar5 = FUN_0c271668(puRam200cd8dc,0);
            uVar8 = 1;
            while (iVar5 != 0) {
              FUN_0c27183c();
              uVar11 = uVar8 + 1 & 0xff;
              iVar5 = FUN_0c271668(puRam200cd8dc,uVar8);
              uVar8 = uVar11;
            }
            bVar13 = bVar10 == 0;
            uVar4 = 0;
            if (bVar13) {
              uVar4 = 5;
            }
            if (!bVar13) {
              uVar4 = 6;
            }
            *(byte *)(puVar3 + uVar6 * 8 + 8) = (byte)puVar3[uVar6 * 8 + 8] & 0xfc | bVar13 << 1;
            isExtensible(uVar4);
            FUN_0c270ab4(((uint)(byte)puVar3[uVar6 * 8 + 8] << 0x1e) >> 0x1f);
            return;
          }
        }
      }
      uVar6 = *(uint *)(pbVar9 + 0x10);
      uVar4 = 0x2c6bacde;
      uVar7 = 0x2c6bcd21;
      goto LAB_0c274dca;
    }
    func_0x0c06b0e8(4,0x2c6b246f,0x2c6bf31a,0x2c6bc6a4,pbVar9[1],*(undefined2 *)(pbVar9 + 8));
  }
  else {
    uVar7 = 0x2c6bc6a4;
    uVar4 = 0x2c6babe5;
LAB_0c274dca:
    func_0x0c06b0e8(4,uVar4,0x2c6bf31a,uVar7,uVar6);
  }
  return;
}


