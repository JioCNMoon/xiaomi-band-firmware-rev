// FUN_0c989924 @ 0xc989924  (thumb)

void FUN_0c989924(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r4;
  uint uVar5;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int iVar6;
  uint uVar7;
  int unaff_r11;
  byte bVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  int iVar12;
  
  if (*(int *)(param_2 + 0x1c) <= param_3) {
    param_4 = (unaff_r8 + unaff_r5 + *(int *)(unaff_r7 + 8)) - param_4;
    func_0x0ca00380(unaff_r7 + 0x40);
    *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x14);
    func_0x0ca01058();
    bVar8 = *(byte *)(unaff_r4 + 0xb8);
    *(undefined4 *)(unaff_r7 + 0x74) = 0;
    *(undefined4 *)(unaff_r7 + 0x78) = 0;
    bVar8 = bVar8 & 7;
    iVar6 = unaff_r11 * unaff_r10 >> 8;
    *(int *)(unaff_r7 + 0x48) = unaff_r9;
    if (bVar8 == 2) {
      iVar12 = func_0x0ca00e08();
      iVar2 = (int)(iVar12 * (uint)*(ushort *)(unaff_r4 + 0xb4)) >> 8;
      iVar2 = (iVar6 + iVar2) / (int)(uint)*(ushort *)(unaff_r4 + 0xb2) - iVar2;
      iVar6 = iVar6 - iVar2;
      bVar8 = *(byte *)(unaff_r4 + 0xb8) & 7;
      *(int *)(unaff_r7 + 0x30) = iVar12;
      param_4 = param_4 + iVar2 / 2;
    }
    fVar9 = (float)(longlong)*(int *)(unaff_r7 + 0x10);
    iVar2 = unaff_r6[3];
    uVar1 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
    *(float *)(unaff_r7 + 0x60) = fVar9;
    uVar7 = uVar1 * (((uint)(iVar2 << 2) >> 0x11) - 1);
    if ((bVar8 == 1) && (*(ushort *)(unaff_r4 + 0xb2) == uVar7)) {
      uVar7 = uVar7 - 1;
    }
    if (0 < (int)uVar7) {
      uVar5 = 0;
      if (unaff_r9 != 2) {
        do {
          fVar11 = (float)(longlong)
                          ((int)(uVar5 * (iVar6 - *(int *)(unaff_r7 + 0x70))) / (int)uVar7 + param_4
                          );
          *(float *)(unaff_r7 + 0x5c) = fVar11;
          *(float *)(unaff_r7 + 100) = fVar11;
          if (uVar5 == uVar1 * (uVar5 / uVar1)) {
            uVar4 = *(undefined4 *)(unaff_r4 + 0xa0);
            *(float *)(unaff_r7 + 0x68) = fVar9 - (float)(longlong)*unaff_r6;
            uVar4 = func_0x0ca00de8(uVar5,0,uVar7,uVar4);
            bVar8 = *(byte *)((int)unaff_r6 + 0xf);
            *(uint *)(unaff_r7 + 0x4c) = uVar5;
            if (-1 < (int)((uint)bVar8 << 0x19)) goto LAB_0c98996c;
            *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
            func_0x0ca01360(unaff_r7 + 0x20,0x10,0x2cb991f0,uVar4);
            *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
            *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x20;
            *(undefined4 *)(unaff_r7 + 0x88) = 0x70000;
            *(byte *)(unaff_r7 + 0xe0) = *(byte *)(unaff_r7 + 0xe0) | 0x40;
            func_0x0ca01158(unaff_r7 + 0x18,unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 0xb0),
                            *(undefined4 *)(unaff_r7 + 0xcc));
            fVar9 = (float)(longlong)(*(int *)(unaff_r7 + 0x18) / 2);
            iVar10 = (int)(*(float *)(unaff_r7 + 0x68) - (float)(longlong)*(int *)(unaff_r7 + 0xc));
            iVar2 = (int)(*(float *)(unaff_r7 + 100) - fVar9);
            iVar12 = (int)(*(float *)(unaff_r7 + 100) + fVar9);
            iVar3 = *(int *)(unaff_r4 + 0x1c);
            *(int *)(unaff_r7 + 0x38) = iVar12;
            *(int *)(unaff_r7 + 0x34) = iVar10 - *(int *)(unaff_r7 + 0x1c);
            *(int *)(unaff_r7 + 0x3c) = iVar10;
            *(int *)(unaff_r7 + 0x30) = iVar2;
            if (iVar2 < iVar3) {
              iVar12 = iVar12 + (iVar3 - iVar2);
              *(int *)(unaff_r7 + 0x38) = iVar12;
              *(int *)(unaff_r7 + 0x30) = iVar3;
              iVar2 = iVar3;
            }
            iVar10 = *(int *)(unaff_r4 + 0x24);
            if (iVar10 < iVar12) {
              iVar2 = iVar2 - (iVar12 - iVar10);
              *(int *)(unaff_r7 + 0x30) = iVar2;
              *(int *)(unaff_r7 + 0x38) = iVar10;
              iVar12 = iVar10;
            }
            if ((iVar3 <= iVar12) && (iVar2 <= iVar10)) {
              func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x84,unaff_r7 + 0x30);
              goto LAB_0c98996c;
            }
          }
          else {
            *(float *)(unaff_r7 + 0x68) = fVar9 - (float)(longlong)unaff_r6[1];
            func_0x0ca00de8(uVar5,0,uVar7,*(undefined4 *)(unaff_r4 + 0xa0));
            *(uint *)(unaff_r7 + 0x4c) = uVar5;
LAB_0c98996c:
            iVar3 = *(int *)(unaff_r4 + 0x1c);
          }
          fVar11 = (float)(longlong)(*(int *)(unaff_r7 + 0x70) / 2);
          fVar9 = fVar11 + *(float *)(unaff_r7 + 0x5c);
          if ((fVar9 < (float)(longlong)iVar3 == (NAN(fVar9) || NAN((float)(longlong)iVar3))) &&
             (*(float *)(unaff_r7 + 100) - fVar11 <= (float)(longlong)*(int *)(unaff_r4 + 0x24))) {
            func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40);
          }
          uVar5 = uVar5 + 1;
          if ((int)uVar7 < (int)uVar5) {
            return;
          }
          fVar9 = *(float *)(unaff_r7 + 0x60);
          uVar1 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
        } while( true );
      }
      do {
        fVar11 = (float)(longlong)
                        ((int)(uVar5 * (iVar6 - *(int *)(unaff_r7 + 0x70))) / (int)uVar7 + param_4);
        *(float *)(unaff_r7 + 0x5c) = fVar11;
        *(float *)(unaff_r7 + 100) = fVar11;
        if (uVar5 == uVar1 * (uVar5 / uVar1)) {
          uVar4 = *(undefined4 *)(unaff_r4 + 0x9c);
          *(float *)(unaff_r7 + 0x68) = (float)(longlong)*unaff_r6 + fVar9;
          uVar4 = func_0x0ca00de8(uVar5,0,uVar7,uVar4);
          bVar8 = *(byte *)((int)unaff_r6 + 0xf);
          *(uint *)(unaff_r7 + 0x4c) = uVar5;
          if (-1 < (int)((uint)bVar8 << 0x19)) goto LAB_0c98989a;
          *(undefined4 *)(unaff_r7 + 0x10) = uVar4;
          func_0x0ca01360(unaff_r7 + 0x20,0x10,0x2cb991f0,uVar4);
          *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
          *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x20;
          *(undefined4 *)(unaff_r7 + 0x88) = 0x70000;
          *(byte *)(unaff_r7 + 0xe0) = *(byte *)(unaff_r7 + 0xe0) | 0x40;
          func_0x0ca01158(unaff_r7 + 0x18,unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 0xb0),
                          *(undefined4 *)(unaff_r7 + 0xcc));
          fVar9 = (float)(longlong)(*(int *)(unaff_r7 + 0x18) / 2);
          iVar10 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) + *(float *)(unaff_r7 + 0x68));
          iVar2 = (int)(*(float *)(unaff_r7 + 100) - fVar9);
          iVar12 = (int)(fVar9 + *(float *)(unaff_r7 + 100));
          iVar3 = *(int *)(unaff_r4 + 0x1c);
          *(int *)(unaff_r7 + 0x30) = iVar2;
          *(int *)(unaff_r7 + 0x38) = iVar12;
          *(int *)(unaff_r7 + 0x34) = iVar10;
          *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x1c) + iVar10;
          if (iVar2 < iVar3) {
            iVar12 = iVar12 + (iVar3 - iVar2);
            *(int *)(unaff_r7 + 0x38) = iVar12;
            *(int *)(unaff_r7 + 0x30) = iVar3;
            iVar2 = iVar3;
          }
          iVar10 = *(int *)(unaff_r4 + 0x24);
          if (iVar10 < iVar12) {
            iVar2 = iVar2 - (iVar12 - iVar10);
            *(int *)(unaff_r7 + 0x30) = iVar2;
            *(int *)(unaff_r7 + 0x38) = iVar10;
            iVar12 = iVar10;
          }
          if ((iVar3 <= iVar12) && (iVar2 <= iVar10)) {
            func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x84,unaff_r7 + 0x30);
            iVar3 = *(int *)(unaff_r4 + 0x1c);
          }
        }
        else {
          *(float *)(unaff_r7 + 0x68) = (float)(longlong)unaff_r6[1] + fVar9;
          func_0x0ca00de8(uVar5,0,uVar7,*(undefined4 *)(unaff_r4 + 0x9c));
          *(uint *)(unaff_r7 + 0x4c) = uVar5;
LAB_0c98989a:
          iVar3 = *(int *)(unaff_r4 + 0x1c);
        }
        fVar11 = (float)(longlong)(*(int *)(unaff_r7 + 0x70) / 2);
        fVar9 = fVar11 + *(float *)(unaff_r7 + 0x5c);
        if ((fVar9 < (float)(longlong)iVar3 == (NAN(fVar9) || NAN((float)(longlong)iVar3))) &&
           (fVar11 = *(float *)(unaff_r7 + 100) - fVar11,
           (float)(longlong)*(int *)(unaff_r4 + 0x24) < fVar11 ==
           (NAN((float)(longlong)*(int *)(unaff_r4 + 0x24)) || NAN(fVar11)))) {
          func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40);
        }
        uVar5 = uVar5 + 1;
        if ((int)uVar7 < (int)uVar5) {
          return;
        }
        fVar9 = *(float *)(unaff_r7 + 0x60);
        uVar1 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
      } while( true );
    }
  }
  return;
}


