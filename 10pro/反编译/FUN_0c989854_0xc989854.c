// FUN_0c989854 @ 0xc989854  (thumb)

void FUN_0c989854(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint unaff_r4;
  uint unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float in_s14;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uStack00000000;
  
  do {
    fVar6 = (float)(longlong)(param_4 / unaff_r11 + unaff_r8);
    *(float *)(unaff_r7 + 0x5c) = fVar6;
    *(float *)(unaff_r7 + 100) = fVar6;
    if (unaff_r5 == unaff_r4 * param_3) {
      uStack00000000 = *(undefined4 *)(unaff_r9 + 0xa4);
      *(float *)(unaff_r7 + 0x68) = (float)(longlong)*unaff_r6 + in_s14;
      uVar2 = func_0x0ca00de8(unaff_r5,0);
      bVar1 = *(byte *)((int)unaff_r6 + 0xf);
      *(uint *)(unaff_r7 + 0x4c) = unaff_r5;
      if (-1 < (int)((uint)bVar1 << 0x19)) goto LAB_0c98989a;
      *(undefined4 *)(unaff_r7 + 0x10) = uVar2;
      func_0x0ca01360(unaff_r7 + 0x20,0x10,0x2cb991f0,uVar2);
      *(undefined4 *)(unaff_r7 + 0x90) = *(undefined4 *)(unaff_r7 + 0x10);
      *(int *)(unaff_r7 + 0xa0) = unaff_r7 + 0x20;
      *(undefined4 *)(unaff_r7 + 0x88) = 0x70000;
      *(byte *)(unaff_r7 + 0xe0) = *(byte *)(unaff_r7 + 0xe0) | 0x40;
      uStack00000000 = *(undefined4 *)(unaff_r7 + 200);
      func_0x0ca01158(unaff_r7 + 0x18,unaff_r7 + 0x20,*(undefined4 *)(unaff_r7 + 0xb0),
                      *(undefined4 *)(unaff_r7 + 0xcc));
      fVar6 = (float)(longlong)(*(int *)(unaff_r7 + 0x18) / 2);
      iVar4 = (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) + *(float *)(unaff_r7 + 0x68));
      iVar5 = (int)(*(float *)(unaff_r7 + 100) - fVar6);
      iVar8 = (int)(fVar6 + *(float *)(unaff_r7 + 100));
      iVar3 = *(int *)(unaff_r9 + 0x1c);
      *(int *)(unaff_r7 + 0x30) = iVar5;
      *(int *)(unaff_r7 + 0x38) = iVar8;
      *(int *)(unaff_r7 + 0x34) = iVar4;
      *(int *)(unaff_r7 + 0x3c) = *(int *)(unaff_r7 + 0x1c) + iVar4;
      if (iVar5 < iVar3) {
        iVar8 = iVar8 + (iVar3 - iVar5);
        *(int *)(unaff_r7 + 0x38) = iVar8;
        *(int *)(unaff_r7 + 0x30) = iVar3;
        iVar5 = iVar3;
      }
      iVar4 = *(int *)(unaff_r9 + 0x24);
      if (iVar4 < iVar8) {
        iVar5 = iVar5 - (iVar8 - iVar4);
        *(int *)(unaff_r7 + 0x30) = iVar5;
        *(int *)(unaff_r7 + 0x38) = iVar4;
        iVar8 = iVar4;
      }
      if ((iVar3 <= iVar8) && (iVar5 <= iVar4)) {
        func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x84,unaff_r7 + 0x30);
        iVar3 = *(int *)(unaff_r9 + 0x1c);
      }
    }
    else {
      uStack00000000 = *(undefined4 *)(unaff_r9 + 0xa4);
      *(float *)(unaff_r7 + 0x68) = (float)(longlong)unaff_r6[1] + in_s14;
      func_0x0ca00de8(unaff_r5,0);
      *(uint *)(unaff_r7 + 0x4c) = unaff_r5;
LAB_0c98989a:
      iVar3 = *(int *)(unaff_r9 + 0x1c);
    }
    fVar7 = (float)(longlong)(*(int *)(unaff_r7 + 0x70) / 2);
    fVar6 = fVar7 + *(float *)(unaff_r7 + 0x5c);
    if ((fVar6 < (float)(longlong)iVar3 == (NAN(fVar6) || NAN((float)(longlong)iVar3))) &&
       (fVar7 = *(float *)(unaff_r7 + 100) - fVar7,
       (float)(longlong)*(int *)(unaff_r9 + 0x24) < fVar7 ==
       (NAN((float)(longlong)*(int *)(unaff_r9 + 0x24)) || NAN(fVar7)))) {
      func_0x0ca00868(*(undefined4 *)(unaff_r7 + 0x14),unaff_r7 + 0x40);
    }
    unaff_r5 = unaff_r5 + 1;
    if (unaff_r11 < (int)unaff_r5) {
      return;
    }
    in_s14 = *(float *)(unaff_r7 + 0x60);
    unaff_r4 = *(ushort *)(unaff_r6 + 3) & 0x7fff;
    param_3 = unaff_r5 / unaff_r4;
    param_4 = unaff_r5 * (unaff_r10 - *(int *)(unaff_r7 + 0x70));
  } while( true );
}


