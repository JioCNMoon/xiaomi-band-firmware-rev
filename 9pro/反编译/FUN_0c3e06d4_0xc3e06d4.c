// FUN_0c3e06d4 @ 0xc3e06d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0c3e06d4(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  uint *puVar11;
  uint *puVar12;
  bool bVar13;
  byte bVar14;
  int iStack_28;
  int *piStack_24;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c754efa,0x2c69dc67,0x2c758ae5);
  }
  else if ((uint)(param_3 << 4) >> 0x1c == 9) {
    piVar7 = &iStack_28;
    piStack_24 = (int *)0x0;
    uVar3 = FUN_0c41e20c();
    iVar4 = FUN_0c3dfc4c(&piStack_24,3,uVar3);
    if (iVar4 == 0) {
      FUN_0c06b0e8(3,0x2c756542,0x2c69dc67,0x2c758ae5,piVar7);
      return (int *)0x0;
    }
    bVar14 = *(byte *)(piStack_24 + 10);
    puVar5 = (undefined2 *)FUN_0c07112c((uint)bVar14 << 3);
    if (puVar5 == (undefined2 *)0x0) {
      uVar3 = 0x2c756858;
    }
    else {
      func_0x0c4349c0(puVar5,0,(uint)bVar14 << 3);
      puVar10 = puVar5;
      for (iVar4 = 0; iVar4 < (int)(uint)*(byte *)(piStack_24 + 10); iVar4 = iVar4 + 1) {
        *(int *)(puVar10 + 2) = piStack_24[iVar4 * 2 + 0xc];
        *puVar10 = (short)piStack_24[iVar4 * 2 + 0xb];
        puVar10[1] = *(undefined2 *)((int)piStack_24 + iVar4 * 8 + 0x2e);
        puVar10 = puVar10 + 4;
      }
      piVar6 = (int *)FUN_0c07112c(0x58);
      if (piVar6 != (int *)0x0) {
        func_0x0c4349c0(piVar6,0,0x58);
        *piVar6 = param_3;
        piVar6[1] = iStack_28;
        if (*piStack_24 == -1) {
          *(byte *)((int)piVar6 + 0x41) = *(byte *)((int)piVar6 + 0x41) | 0x80;
          iVar4 = FUN_0c3e0650(param_1,param_2,piStack_24[1]);
          piVar6[2] = iVar4;
        }
        else {
          *(byte *)((int)piVar6 + 0x41) = *(byte *)((int)piVar6 + 0x41) & 0x7f;
          FUN_0c068350(piVar6 + 2,0x20,0x2c64bb12);
        }
        piVar7 = piStack_24 + 0xb;
        piVar6[10] = piStack_24[8];
        piVar6[0xd] = piStack_24[9];
        bVar14 = *(byte *)((int)piStack_24 + 0x29);
        if (0x12 < bVar14) {
          bVar14 = 0;
        }
        *(byte *)(piVar6 + 0xb) = bVar14;
        *(byte *)(piVar6 + 0x10) =
             *(byte *)(piVar6 + 0x10) & 0xfe | (byte)*(undefined2 *)((int)piStack_24 + 0x2a) & 1;
        bVar14 = *(byte *)(piVar6 + 0x10);
        bVar1 = (byte)((*(ushort *)((int)piStack_24 + 0x2a) >> 1 & 1) << 1);
        *(byte *)(piVar6 + 0x10) = bVar14 & 0xfd | bVar1;
        bVar2 = (byte)((*(ushort *)((int)piStack_24 + 0x2a) >> 2 & 1) << 2);
        *(byte *)(piVar6 + 0x10) = bVar14 & 0xf9 | bVar1 | bVar2;
        *(byte *)(piVar6 + 0x10) =
             bVar14 & 0xf1 | bVar1 | bVar2 |
             (byte)((*(ushort *)((int)piStack_24 + 0x2a) >> 3 & 1) << 3);
        *(ushort *)(piVar6 + 0x10) =
             *(ushort *)(piVar6 + 0x10) & 0x807f |
             (ushort)((*(ushort *)((int)piStack_24 + 0x2a) >> 4 & 0xff) << 7);
        bVar14 = *(byte *)(piVar6 + 0x10);
        bVar1 = (byte)((*(ushort *)((int)piStack_24 + 0x2a) >> 0xc & 1) << 4);
        *(byte *)(piVar6 + 0x10) = bVar14 & 0xef | bVar1;
        bVar2 = (byte)((*(ushort *)((int)piStack_24 + 0x2a) >> 0xd & 1) << 5);
        *(byte *)(piVar6 + 0x10) = bVar14 & 0xcf | bVar1 | bVar2;
        bVar2 = bVar14 & 0x8f | bVar1 | bVar2 |
                (byte)((*(ushort *)((int)piStack_24 + 0x2a) >> 0xe & 1) << 6);
        *(byte *)(piVar6 + 0x10) = bVar2;
        bVar1 = *(byte *)(piStack_24 + 10);
        piVar6[0x15] = (int)puVar5;
        *(ushort *)((int)piVar6 + 0x46) = (ushort)bVar1;
        uVar9 = (uint)bVar2;
        bVar13 = (bVar14 & 4) != 0;
        puVar12 = (uint *)(piVar7 + (uint)*(byte *)(piStack_24 + 10) * 2);
        if (bVar13) {
          piVar7 = (int *)piVar7[(uint)*(byte *)(piStack_24 + 10) * 2];
          puVar12 = puVar12 + 1;
        }
        if (bVar13) {
          piVar6[0xe] = (int)piVar7;
        }
        uVar8 = uVar9 << 0x1c;
        bVar13 = (int)uVar8 < 0;
        puVar11 = puVar12;
        if (bVar13) {
          puVar11 = puVar12 + 1;
          uVar8 = *puVar12;
        }
        if (bVar13) {
          piVar6[0xf] = uVar8;
        }
        uVar8 = uVar9 << 0x1b;
        bVar13 = (int)uVar8 < 0;
        puVar12 = puVar11;
        if (bVar13) {
          puVar12 = puVar11 + 1;
          uVar8 = *puVar11;
        }
        if (bVar13) {
          *(short *)(piVar6 + 0x11) = (short)uVar8;
          uVar8 = uVar8 >> 0x10;
        }
        if (bVar13) {
          *(short *)((int)piVar6 + 0x42) = (short)uVar8;
        }
        uVar8 = uVar9 << 0x1a;
        bVar13 = (int)uVar8 < 0;
        puVar11 = puVar12;
        if (bVar13) {
          puVar11 = puVar12 + 1;
          uVar8 = *puVar12;
        }
        if (bVar13) {
          piVar6[0x12] = uVar8;
        }
        puVar12 = puVar11;
        if ((int)(uVar9 << 0x19) < 0) {
          puVar12 = puVar11 + 1;
          uVar8 = *puVar11;
          *(byte *)(piVar6 + 0x13) = (byte)uVar8 & 3;
          uVar9 = (uVar8 << 0x1b) >> 0x1d;
          bVar14 = (byte)((uVar8 << 0x1b) >> 0x1d);
          if ((uVar8 & 0x1c) != 0) {
            if (uVar9 == 1) {
              bVar14 = 2;
            }
            else {
              bVar14 = uVar9 == 2;
            }
          }
          *(byte *)((int)piVar6 + 0x4d) = bVar14;
          uVar9 = (uVar8 << 0x18) >> 0x1d;
          bVar14 = (byte)uVar8 >> 5;
          if ((uVar8 & 0xe0) != 0) {
            if (uVar9 == 1) {
              bVar14 = 2;
            }
            else {
              bVar14 = uVar9 == 2;
            }
          }
          *(byte *)((int)piVar6 + 0x4e) = bVar14;
          uVar9 = (uVar8 << 0x15) >> 0x1d;
          bVar14 = (byte)((uVar8 << 0x15) >> 0x1d);
          if ((uVar8 & 0x700) != 0) {
            if (uVar9 == 1) {
              bVar14 = 2;
            }
            else {
              bVar14 = uVar9 == 2;
            }
          }
          *(byte *)((int)piVar6 + 0x4f) = bVar14;
          iVar4 = uVar8 << 0xb;
          bVar13 = iVar4 < 0;
          if (bVar13) {
            iVar4 = -((int)(uVar8 << 5) >> 0x10 & 0x1ffU);
          }
          if (!bVar13) {
            *(ushort *)(piVar6 + 0x14) = (ushort)((uVar8 << 0xb) >> 0x16);
          }
          if (bVar13) {
            *(short *)(piVar6 + 0x14) = (short)iVar4;
          }
        }
        if ((*(short *)((int)piStack_24 + 0x2a) < 0) && ((int)(*puVar12 << 0x1f) < 0)) {
          iVar4 = FUN_0c3e0650(param_1,param_2,puVar12[1]);
          piVar6[0xc] = iVar4;
        }
        if (piStack_24 == (int *)0x0) {
          return piVar6;
        }
        FUN_0c070790();
        return piVar6;
      }
      uVar3 = 0x2c756888;
    }
    FUN_0c06b0e8(3,uVar3,0x2c69dc67,0x2c758ae5,piVar7);
    if (piStack_24 != (int *)0x0) {
      FUN_0c070790();
      piStack_24 = (int *)0x0;
    }
    if (puVar5 == (undefined2 *)0x0) {
      return (int *)0x0;
    }
    FUN_0c070790(puVar5);
  }
  else {
    FUN_0c06b0e8(3,_FUN_0c3e09b8,0x2c69dc67,0x2c758ae5,param_3);
  }
  return (int *)0x0;
}


