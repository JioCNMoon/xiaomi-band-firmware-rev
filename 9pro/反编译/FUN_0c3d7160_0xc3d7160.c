//  @ 0xc3d7160  (thumb)

undefined4 FUN_0c3d7160(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = func_0x0c03b094(0,&uStack_38);
  if (iVar2 == 0) {
    piVar3 = (int *)func_0x0c0712b4(&uStack_38);
    if (piVar3 != (int *)0x0) {
      uVar7 = (iStack_30 / 10000000) % 100;
      uRam200d6d5c = uVar7 * 0x100 & 0xffff00;
      if (param_1 == 0) {
        uVar7 = 0;
      }
      uVar7 = uVar7 & 0xffff;
      iVar13 = piVar3[1];
      iVar2 = piVar3[2];
      iVar8 = *piVar3 % 0x3c;
      iRam200d6d58 = ((uVar7 << 8) / 100 & 0xff) + iVar8 * 0x100;
      iRam200d6d68 = (iVar2 * 0xe10 + iVar13 * 0x3c + iVar8) * 0x100;
      iRam200d6d54 = ((*piVar3 << 8) / 0x3c & 0xffU) + iVar13 * 0x100;
      uVar6 = (iVar13 << 8) / 0x3c & 0xff;
      iRam200d6d50 = uVar6 + iVar2 * 0x100;
      iVar8 = iVar2 % 0xc;
      if (iVar8 == 0) {
        iVar8 = 0xc;
      }
      iRam200d6d60 = uVar6 + iVar8 * 0x100;
      iVar13 = piVar3[3];
      iVar14 = piVar3[4];
      uRam200d6d0a = (undefined2)(iVar13 << 8);
      uRam200d6d1a = (undefined2)piVar3[6];
      sRam200d6d1c = (short)iVar14;
      sRam200d6d08 = (sRam200d6d1c + 1) * 0x100;
      iVar8 = piVar3[5];
      uRam200d6d0c = (undefined2)(piVar3[6] << 8);
      uVar6 = iVar8 + 0x76c;
      uRam200d6d06 = (undefined2)uVar6;
      if (((iVar8 != iRam200d6d6c) || (iVar14 != iRam200d6d00)) || (iVar13 != iRam200d6cec)) {
        uVar9 = *(uint *)((iVar8 + -1) * 4 + 0x2c7537f8);
        if ((uVar9 << 0x19) >> 0x1e == 1) {
          iVar10 = (uVar9 & 0x1f) - 1;
        }
        else {
          iVar10 = (uVar9 & 0x1f) + 0x1e;
        }
        iVar5 = iVar13 + *(int *)(iVar14 * 4 + 0x2c753b14);
        iRam200d6cf4 = iVar5 + -1;
        if (((uVar6 & 3) == 0) && (1 < iVar14)) {
          iRam200d6cf4 = iVar5;
        }
        if (iRam200d6cf4 < iVar10) {
          uVar9 = *(uint *)((iVar8 + -2) * 4 + 0x2c7537f8);
          bRam200d6cf0 = 1;
          if ((uVar9 & 0xf00000) == 0) {
            iVar5 = 0xc;
          }
          else {
            iVar5 = 0xd;
          }
          iVar10 = iVar10 - iRam200d6cf4;
          if ((0x80000 >> (iVar5 - 1U & 0xff) & uVar9) == 0) {
            iRam200d6cf4 = 0x1d;
          }
          else {
            iRam200d6cf4 = 0x1e;
          }
          uVar11 = 0;
          uRam200d6cf8 = 0xc;
          uVar12 = iVar5 - 2;
          while (iRam200d6cf4 < iVar10) {
            iVar10 = iVar10 - iRam200d6cf4;
            if (uVar11 == 0) {
              uRam200d6cf8 = uRam200d6cf8 - 1;
            }
            if ((uVar9 << 8) >> 0x1c == uRam200d6cf8) {
              uVar11 = ~uVar11;
            }
            if ((0x80000 >> (uVar12 & 0xff) & uVar9) == 0) {
              iRam200d6cf4 = 0x1d;
            }
            else {
              iRam200d6cf4 = 0x1e;
            }
            uVar12 = uVar12 - 1;
          }
          iRam200d6cf4 = iRam200d6cf4 - iVar10;
        }
        else {
          iVar5 = 0;
          bRam200d6cf0 = 0;
          iRam200d6cf4 = iRam200d6cf4 - iVar10;
          uRam200d6cf8 = 1;
          if ((uVar9 & 0x80000) == 0) {
            iVar10 = 0x1d;
          }
          else {
            iVar10 = 0x1e;
          }
          uVar12 = (uVar9 << 8) >> 0x1c;
          uVar11 = 1;
          while (iVar10 <= iRam200d6cf4) {
            iRam200d6cf4 = iRam200d6cf4 - iVar10;
            if (uVar12 == uRam200d6cf8) {
              if (iVar5 == 0) {
                iVar5 = -1;
              }
              else {
                iVar5 = 0;
                uRam200d6cf8 = uVar12 + 1;
              }
            }
            else {
              uRam200d6cf8 = uRam200d6cf8 + 1;
            }
            if ((0x80000 >> (uVar11 & 0xff) & uVar9) == 0) {
              iVar10 = 0x1d;
              uVar11 = uVar11 + 1;
            }
            else {
              iVar10 = 0x1e;
              uVar11 = uVar11 + 1;
            }
          }
        }
        iRam200d6cf4 = iRam200d6cf4 + 1;
        iRam200d6cec = iVar13;
        iRam200d6d00 = iVar14;
        iRam200d6d6c = iVar8;
      }
      iVar8 = iVar2;
      if (0xb < iVar2) {
        iVar8 = 0x100;
      }
      uRam200d6d36 = (undefined2)iVar8;
      if (iVar2 < 0xc) {
        uRam200d6d36 = 0;
        uRam200d6d34 = 0x100;
      }
      else {
        uRam200d6d34 = 0;
      }
      sRam200d6d14 = (short)((int)(uVar6 - bRam200d6cf0) % 0x3c) + -4;
      sRam200d6d1e = sRam200d6d14 * 0x100;
      uRam200d6d18 = (undefined2)iRam200d6cf4;
      uRam200d6d16 = (undefined2)uRam200d6cf8;
      uRam200d6d0e = (undefined2)(uVar6 - bRam200d6cf0);
      uRam200d6d12 = (undefined2)(iRam200d6cf4 << 8);
      uRam200d6d10 = (undefined2)(uRam200d6cf8 << 8);
      iRam200d6d64 = iRam200d6d50;
      uRam200d6d3a = func_0x0c3d15fc(piVar3);
      iStack_48 = uStack_38 + 0x15180;
      iStack_44 = iStack_34 + (uint)(0xfffeae7f < uStack_38);
      uStack_40 = uStack_38;
      iStack_3c = iStack_34;
      func_0x0c0712b4(&iStack_48);
      uRam200d6d3c = (undefined2)(piVar3[3] << 8);
      uRam200d6d44 = (undefined2)(piVar3[6] << 8);
      iStack_48 = uStack_38 + 0x2a300;
      iStack_44 = iStack_34 + (uint)(0xfffd5cff < uStack_38);
      func_0x0c0712b4(&iStack_48);
      uRam200d6d40 = (undefined2)(piVar3[3] << 8);
      iStack_48 = uStack_38 - 0x15180;
      iStack_44 = iStack_34 - (uint)(uStack_38 < 0x15180);
      func_0x0c0712b4(&iStack_48);
      uRam200d6d3e = (undefined2)(piVar3[3] << 8);
      uRam200d6d46 = (undefined2)(piVar3[6] << 8);
      iStack_48 = uStack_38 - 0x2a300;
      iStack_44 = iStack_34 - (uint)(uStack_38 < 0x2a300);
      func_0x0c0712b4(&iStack_48);
      uRam200d6d42 = (undefined2)(piVar3[3] << 8);
      iStack_48 = uStack_38 - 0x3f480;
      iStack_44 = iStack_34 - (uint)(uStack_38 < 0x3f480);
      func_0x0c0712b4(&iStack_48);
      uRam200d6d48 = (undefined2)(piVar3[3] << 8);
      iStack_48 = uStack_38 + 0x3f480;
      iStack_44 = iStack_34 + (uint)(0xfffc0b7f < uStack_38);
      func_0x0c0712b4(&iStack_48);
      uRam200d6d4a = (undefined2)(piVar3[3] << 8);
      if (iRam200ba444 != 0) {
        iVar2 = func_0x0c2ea4f4();
        if (iVar2 == 0) {
          uRam200d6d38 = 0x100;
        }
        else {
          uRam200d6d38 = 0;
        }
      }
      func_0x0c06b470(&uStack_40);
      uVar6 = (uint)(fRam200adc18 * 3600.0);
      bVar15 = CARRY4(uStack_40,uVar6);
      uStack_40 = uStack_40 + uVar6;
      iStack_3c = iStack_3c + ((int)uVar6 >> 0x1f) + (uint)bVar15;
      piVar3 = (int *)func_0x0c06e718(&uStack_40);
      if (param_1 == 0) {
        uVar7 = 0;
      }
      iVar13 = *piVar3;
      iVar2 = piVar3[2];
      uVar1 = (ushort)((piVar3[1] << 8) / 0x3c) & 0xff;
      sRam200d6d22 = uVar1 + (short)(iVar2 << 8);
      iVar8 = iVar2 % 0xc;
      if (iVar8 == 0) {
        iVar8 = 0xc;
      }
      if (iVar2 < 0xc) {
        uRam200d6d28 = 0;
      }
      else {
        uRam200d6d28 = 0x100;
      }
      sRam200d6d24 = ((ushort)((iVar13 << 8) / 0x3c) & 0xff) + (short)(piVar3[1] << 8);
      sRam200d6d26 = ((ushort)((uVar7 << 8) / 100) & 0xff) +
                     ((short)iVar13 + (short)(iVar13 / 0x3c) * -0x3c) * 0x100;
      sRam200d6d2a = uVar1 + (short)iVar8 * 0x100;
      sRam200d6d2c = sRam200d6d22;
      return 0;
    }
    uVar4 = 0x2c752b06;
  }
  else {
    uVar4 = 0x2c752ac7;
  }
  func_0x0c06b0e8(3,uVar4,0x2c69dc67,0x2c754215);
  return 0xffffffff;
}


