// FUN_0c9895b0 @ 0xc9895b0  (thumb)

void FUN_0c9895b0(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    bVar1 = (byte)(in_fpscr >> 0x18);
    if (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6 & 1)) {
      func_0x0ca00868(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x34);
    }
    do {
      unaff_r8 = unaff_r8 + 1;
      if (unaff_r6 < (int)unaff_r8) {
        return;
      }
      uVar4 = *(ushort *)(unaff_r11 + 0xc) & 0x7fff;
      fVar6 = (float)(longlong)
                     ((int)(unaff_r8 * (unaff_r10 - *(int *)(unaff_r7 + 100))) / unaff_r6 + unaff_r9
                     );
      fVar5 = (float)unaff_d8;
      *(float *)(unaff_r7 + 0x50) = fVar5;
      *(float *)(unaff_r7 + 0x54) = fVar6;
      *(float *)(unaff_r7 + 0x5c) = fVar6;
      if (unaff_r8 == uVar4 * (unaff_r8 / uVar4)) {
        *(float *)(unaff_r7 + 0x58) = fVar5 - (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
        uVar2 = func_0x0ca00de8(unaff_r6 - unaff_r8,0);
        if ((int)((uint)*(byte *)(unaff_r11 + 0xf) << 0x19) < 0) {
          func_0x0ca01360(unaff_r7 + 0x14,0x10,0x2cb991f0,uVar2);
          *(int *)(unaff_r7 + 0x90) = unaff_r7 + 0x14;
          *(uint *)(unaff_r7 + 0x80) = unaff_r8 / (*(ushort *)(unaff_r11 + 0xc) & 0x7fff) + 1;
          *(undefined4 *)(unaff_r7 + 0x78) = 0x70000;
          *(byte *)(unaff_r7 + 0xd0) = *(byte *)(unaff_r7 + 0xd0) | 0x40;
          func_0x0ca01158(unaff_r7 + 0xc,unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 0xa0),
                          *(undefined4 *)(unaff_r7 + 0xbc));
          fVar5 = (float)(longlong)(*(int *)(unaff_r7 + 0x10) / 2);
          fVar6 = (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
          iVar7 = (int)(*(float *)(unaff_r7 + 0x5c) - fVar5);
          iVar8 = (int)(*(float *)(unaff_r7 + 0x5c) + fVar5);
          iVar3 = *(int *)(unaff_r5 + 0x20);
          *(int *)(unaff_r7 + 0x2c) = (int)(*(float *)(unaff_r7 + 0x58) - fVar6);
          *(int *)(unaff_r7 + 0x24) =
               (int)((*(float *)(unaff_r7 + 0x58) - (float)(longlong)*(int *)(unaff_r7 + 0xc)) -
                    fVar6);
          *(int *)(unaff_r7 + 0x30) = iVar8;
          *(int *)(unaff_r7 + 0x28) = iVar7;
          if ((iVar8 < iVar3) || (*(int *)(unaff_r5 + 0x28) < iVar7)) goto LAB_0c989572;
          func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x74,unaff_r7 + 0x24);
        }
        iVar3 = *(int *)(unaff_r5 + 0x20);
      }
      else {
        *(float *)(unaff_r7 + 0x58) = fVar5 - (float)(longlong)(int)unaff_d9;
        func_0x0ca00de8(unaff_r6 - unaff_r8,0);
        iVar3 = *(int *)(unaff_r5 + 0x20);
      }
LAB_0c989572:
      fVar5 = (float)(longlong)(*(int *)(unaff_r7 + 100) / 2);
      fVar6 = fVar5 + *(float *)(unaff_r7 + 0x54);
    } while (fVar6 < (float)(longlong)iVar3 != (NAN(fVar6) || NAN((float)(longlong)iVar3)));
    fVar5 = *(float *)(unaff_r7 + 0x5c) - fVar5;
    in_fpscr = (uint)(fVar5 == (float)(longlong)*(int *)(unaff_r5 + 0x28)) << 0x1e |
               (uint)((float)(longlong)*(int *)(unaff_r5 + 0x28) <= fVar5) << 0x1d;
  } while( true );
}


