//  @ 0xc3d71ec  (thumb)

void FUN_0c3d71ec(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int iVar6;
  uint uVar7;
  int unaff_r9;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int in_r12;
  int iVar11;
  int iVar12;
  
  iVar11 = *(int *)(unaff_r5 + 4);
  iVar2 = *(int *)(unaff_r5 + 8);
  iVar6 = param_4 - in_r12 * unaff_r8;
  *(uint *)(param_3 + 0xc) = ((uint)(unaff_r4 << 8) / param_1 & 0xff) + iVar6 * 0x100;
  *(int *)(param_3 + 0x1c) = (unaff_r9 * iVar2 + in_r12 * iVar11 + iVar6) * 0x100;
  *(uint *)(param_3 + 8) = ((param_4 << 8) / in_r12 & 0xffU) + iVar11 * 0x100;
  uVar5 = (iVar11 << 8) / in_r12 & 0xff;
  iVar6 = uVar5 + iVar2 * 0x100;
  *(int *)(param_3 + 4) = iVar6;
  *(int *)(param_3 + 0x18) = iVar6;
  iVar6 = iVar2 % 0xc;
  if (iVar6 == 0) {
    iVar6 = 0xc;
  }
  *(uint *)(param_3 + 0x14) = uVar5 + iVar6 * 0x100;
  iVar11 = *(int *)(unaff_r5 + 0xc);
  iVar12 = *(int *)(unaff_r5 + 0x10);
  uRam200d6d0a = (undefined2)(iVar11 << 8);
  uRam200d6d1a = (undefined2)*(int *)(unaff_r5 + 0x18);
  sRam200d6d1c = (short)iVar12;
  sRam200d6d08 = (sRam200d6d1c + 1) * 0x100;
  iVar6 = *(int *)(unaff_r5 + 0x14);
  uRam200d6d0c = (undefined2)(*(int *)(unaff_r5 + 0x18) << 8);
  uVar5 = iVar6 + 0x76c;
  uRam200d6d06 = (undefined2)uVar5;
  if (((iVar6 != iRam200d6d6c) || (iVar12 != iRam200d6d00)) || (iVar11 != iRam200d6cec)) {
    uVar7 = *(uint *)((iVar6 + -1) * 4 + 0x2c7537f8);
    if ((uVar7 << 0x19) >> 0x1e == 1) {
      iVar8 = (uVar7 & 0x1f) - 1;
    }
    else {
      iVar8 = (uVar7 & 0x1f) + 0x1e;
    }
    iVar4 = iVar11 + *(int *)(iVar12 * 4 + 0x2c753b14);
    iRam200d6cf4 = iVar4 + -1;
    if (((uVar5 & 3) == 0) && (1 < iVar12)) {
      iRam200d6cf4 = iVar4;
    }
    if (iRam200d6cf4 < iVar8) {
      uVar7 = *(uint *)((iVar6 + -2) * 4 + 0x2c7537f8);
      bRam200d6cf0 = 1;
      if ((uVar7 & 0xf00000) == 0) {
        iVar4 = 0xc;
      }
      else {
        iVar4 = 0xd;
      }
      iVar8 = iVar8 - iRam200d6cf4;
      if ((0x80000 >> (iVar4 - 1U & 0xff) & uVar7) == 0) {
        iRam200d6cf4 = 0x1d;
      }
      else {
        iRam200d6cf4 = 0x1e;
      }
      uVar9 = 0;
      uRam200d6cf8 = 0xc;
      uVar10 = iVar4 - 2;
      while (iRam200d6cf4 < iVar8) {
        iVar8 = iVar8 - iRam200d6cf4;
        if (uVar9 == 0) {
          uRam200d6cf8 = uRam200d6cf8 - 1;
        }
        if ((uVar7 << 8) >> 0x1c == uRam200d6cf8) {
          uVar9 = ~uVar9;
        }
        if ((0x80000 >> (uVar10 & 0xff) & uVar7) == 0) {
          iRam200d6cf4 = 0x1d;
        }
        else {
          iRam200d6cf4 = 0x1e;
        }
        uVar10 = uVar10 - 1;
      }
      iRam200d6cf4 = iRam200d6cf4 - iVar8;
    }
    else {
      iVar4 = 0;
      bRam200d6cf0 = 0;
      iRam200d6cf4 = iRam200d6cf4 - iVar8;
      uRam200d6cf8 = 1;
      if ((uVar7 & 0x80000) == 0) {
        iVar8 = 0x1d;
      }
      else {
        iVar8 = 0x1e;
      }
      uVar10 = (uVar7 << 8) >> 0x1c;
      uVar9 = 1;
      while (iVar8 <= iRam200d6cf4) {
        iRam200d6cf4 = iRam200d6cf4 - iVar8;
        if (uVar10 == uRam200d6cf8) {
          if (iVar4 == 0) {
            iVar4 = -1;
          }
          else {
            iVar4 = 0;
            uRam200d6cf8 = uVar10 + 1;
          }
        }
        else {
          uRam200d6cf8 = uRam200d6cf8 + 1;
        }
        if ((0x80000 >> (uVar9 & 0xff) & uVar7) == 0) {
          iVar8 = 0x1d;
          uVar9 = uVar9 + 1;
        }
        else {
          iVar8 = 0x1e;
          uVar9 = uVar9 + 1;
        }
      }
    }
    iRam200d6cf4 = iRam200d6cf4 + 1;
    iRam200d6cec = iVar11;
    iRam200d6d00 = iVar12;
    iRam200d6d6c = iVar6;
  }
  iVar6 = iVar2;
  if (0xb < iVar2) {
    iVar6 = 0x100;
  }
  uRam200d6d36 = (undefined2)iVar6;
  if (iVar2 < 0xc) {
    uRam200d6d36 = 0;
    uRam200d6d34 = 0x100;
  }
  else {
    uRam200d6d34 = 0;
  }
  sRam200d6d14 = (short)((int)(uVar5 - bRam200d6cf0) % 0x3c) + -4;
  sRam200d6d1e = sRam200d6d14 * 0x100;
  uRam200d6d18 = (undefined2)iRam200d6cf4;
  uRam200d6d16 = (undefined2)uRam200d6cf8;
  uRam200d6d0e = (undefined2)(uVar5 - bRam200d6cf0);
  uRam200d6d12 = (undefined2)(iRam200d6cf4 << 8);
  uRam200d6d10 = (undefined2)(uRam200d6cf8 << 8);
  uRam200d6d3a = func_0x0c3d15fc();
  uVar5 = *(uint *)(unaff_r7 + 0x18);
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 8) = uVar5 + 0x15180;
  *(uint *)(unaff_r7 + 0xc) = iVar2 + (uint)(0xfffeae7f < uVar5);
  *(uint *)(unaff_r7 + 0x10) = uVar5;
  *(int *)(unaff_r7 + 0x14) = iVar2;
  func_0x0c0712b4(unaff_r7 + 8);
  uRam200d6d3c = (undefined2)(*(int *)(unaff_r5 + 0xc) << 8);
  uRam200d6d44 = (undefined2)(*(int *)(unaff_r5 + 0x18) << 8);
  *(uint *)(unaff_r7 + 8) = uVar5 + 0x2a300;
  *(uint *)(unaff_r7 + 0xc) = iVar2 + (uint)(0xfffd5cff < uVar5);
  func_0x0c0712b4(unaff_r7 + 8);
  uRam200d6d40 = (undefined2)(*(int *)(unaff_r5 + 0xc) << 8);
  *(uint *)(unaff_r7 + 8) = uVar5 - 0x15180;
  *(uint *)(unaff_r7 + 0xc) = iVar2 - (uint)(uVar5 < 0x15180);
  func_0x0c0712b4(unaff_r7 + 8);
  uRam200d6d3e = (undefined2)(*(int *)(unaff_r5 + 0xc) << 8);
  uRam200d6d46 = (undefined2)(*(int *)(unaff_r5 + 0x18) << 8);
  *(uint *)(unaff_r7 + 8) = uVar5 - 0x2a300;
  *(uint *)(unaff_r7 + 0xc) = iVar2 - (uint)(uVar5 < 0x2a300);
  func_0x0c0712b4(unaff_r7 + 8);
  uRam200d6d42 = (undefined2)(*(int *)(unaff_r5 + 0xc) << 8);
  *(uint *)(unaff_r7 + 8) = uVar5 - 0x3f480;
  *(uint *)(unaff_r7 + 0xc) = iVar2 - (uint)(uVar5 < 0x3f480);
  func_0x0c0712b4(unaff_r7 + 8);
  uRam200d6d48 = (undefined2)(*(int *)(unaff_r5 + 0xc) << 8);
  *(uint *)(unaff_r7 + 8) = uVar5 + 0x3f480;
  *(uint *)(unaff_r7 + 0xc) = iVar2 + (uint)(0xfffc0b7f < uVar5);
  func_0x0c0712b4(unaff_r7 + 8);
  uRam200d6d4a = (undefined2)(*(int *)(unaff_r5 + 0xc) << 8);
  if (iRam200ba444 != 0) {
    iVar2 = func_0x0c2ea4f4();
    if (iVar2 == 0) {
      uRam200d6d38 = 0x100;
    }
    else {
      uRam200d6d38 = 0;
    }
  }
  func_0x0c06b470(unaff_r7 + 0x10);
  uVar7 = (uint)(fRam200adc18 * 3600.0);
  uVar5 = *(uint *)(unaff_r7 + 0x10);
  *(uint *)(unaff_r7 + 0x10) = uVar5 + uVar7;
  *(uint *)(unaff_r7 + 0x14) =
       *(int *)(unaff_r7 + 0x14) + ((int)uVar7 >> 0x1f) + (uint)CARRY4(uVar5,uVar7);
  piVar3 = (int *)func_0x0c06e718(unaff_r7 + 0x10);
  if (*(int *)(unaff_r7 + 4) == 0) {
    unaff_r4 = 0;
  }
  iVar2 = *piVar3;
  sRam200d6d26 = ((ushort)((uint)(unaff_r4 << 8) / 100) & 0xff) +
                 ((short)iVar2 + (short)(iVar2 / 0x3c) * -0x3c) * 0x100;
  sRam200d6d24 = ((ushort)((iVar2 << 8) / 0x3c) & 0xff) + (short)(piVar3[1] << 8);
  iVar2 = piVar3[2];
  uVar1 = (ushort)((piVar3[1] << 8) / 0x3c) & 0xff;
  sRam200d6d22 = uVar1 + (short)(iVar2 << 8);
  sRam200d6d2c = sRam200d6d22;
  iVar6 = iVar2 % 0xc;
  if (iVar6 == 0) {
    iVar6 = 0xc;
  }
  sRam200d6d2a = uVar1 + (short)iVar6 * 0x100;
  if (iVar2 < 0xc) {
    uRam200d6d28 = 0;
  }
  else {
    uRam200d6d28 = 0x100;
  }
  return;
}


