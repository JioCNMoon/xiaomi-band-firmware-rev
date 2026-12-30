// FUN_0c989c10 @ 0xc989c10  (thumb)

void FUN_0c989c10(undefined4 param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int iVar9;
  
  do {
    func_0x0ca007f0(param_1,param_2,unaff_r7 + 0x30);
    iVar4 = *(int *)(unaff_r9 + 0x1c);
    do {
      while( true ) {
        fVar8 = (float)(longlong)(*(int *)(unaff_r7 + 0x70) / 2);
        fVar5 = fVar8 + *(float *)(unaff_r7 + 0x5c);
        if ((fVar5 < (float)(longlong)iVar4 == (NAN(fVar5) || NAN((float)(longlong)iVar4))) &&
           (fVar8 = *(float *)(unaff_r7 + 100) - fVar8,
           (float)(longlong)*(int *)(unaff_r9 + 0x24) < fVar8 ==
           (NAN((float)(longlong)*(int *)(unaff_r9 + 0x24)) || NAN(fVar8)))) {
          func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40);
        }
        unaff_r5 = unaff_r5 + 1;
        if (unaff_r11 < (int)unaff_r5) {
          return;
        }
        uVar2 = *(ushort *)(unaff_r6 + 3);
        fVar5 = (float)(longlong)
                       ((int)(unaff_r5 * (unaff_r10 - *(int *)(unaff_r7 + 0x70))) / unaff_r11 +
                       unaff_r8);
        *(float *)(unaff_r7 + 0x5c) = fVar5;
        *(float *)(unaff_r7 + 100) = fVar5;
        if (unaff_r5 == (uVar2 & 0x7fff) * (unaff_r5 / (uVar2 & 0x7fff))) break;
        *(float *)(unaff_r7 + 0x68) = (float)(longlong)unaff_r6[1] + *(float *)(unaff_r7 + 0x60);
        func_0x0ca00de8(unaff_r5,0);
        *(uint *)(unaff_r7 + 0x4c) = unaff_r5;
LAB_0c98989a:
        iVar4 = *(int *)(unaff_r9 + 0x1c);
      }
      *(float *)(unaff_r7 + 0x68) = (float)(longlong)*unaff_r6 + *(float *)(unaff_r7 + 0x60);
      uVar3 = func_0x0ca00de8(unaff_r5,0);
      bVar1 = *(byte *)((int)unaff_r6 + 0xf);
      *(uint *)(unaff_r7 + 0x4c) = unaff_r5;
      if (-1 < (int)((uint)bVar1 << 0x19)) goto LAB_0c98989a;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar3;
      func_0x0ca01360(unaff_r7 + 0x20,0x10,0x2cb991f0,uVar3);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x20;
      *(undefined4 *)(unaff_r7 + 0x88) = 0x70000;
      *(byte *)(unaff_r7 + 0xe0) = *(byte *)(unaff_r7 + 0xe0) | 0x40;
      func_0x0ca01158(unaff_r7 + 0x18,unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 0xb0),
                      *(undefined4 *)(unaff_r7 + 0xcc));
      fVar5 = (float)(longlong)(*(int *)(unaff_r7 + 0x18) / 2);
      iVar6 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) + *(float *)(unaff_r7 + 0x68));
      iVar7 = (int)(*(float *)(unaff_r7 + 100) - fVar5);
      iVar9 = (int)(fVar5 + *(float *)(unaff_r7 + 100));
      iVar4 = *(int *)(unaff_r9 + 0x1c);
      *(int *)(unaff_r7 + 0x30) = iVar7;
      *(int *)(unaff_r7 + 0x38) = iVar9;
      *(int *)(unaff_r7 + 0x34) = iVar6;
      *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x1c) + iVar6;
      if (iVar7 < iVar4) {
        iVar9 = iVar9 + (iVar4 - iVar7);
        *(int *)(unaff_r7 + 0x38) = iVar9;
        *(int *)(unaff_r7 + 0x30) = iVar4;
        iVar7 = iVar4;
      }
      iVar6 = *(int *)(unaff_r9 + 0x24);
      if (iVar6 < iVar9) {
        iVar7 = iVar7 - (iVar9 - iVar6);
        *(int *)(unaff_r7 + 0x30) = iVar7;
        *(int *)(unaff_r7 + 0x38) = iVar6;
        iVar9 = iVar6;
      }
    } while ((iVar9 < iVar4) || (iVar6 < iVar7));
    param_1 = *(undefined4 *)(unaff_r7 + 0x14);
    param_2 = unaff_r7 + 0x84;
  } while( true );
}


