// FUN_0c9896b8 @ 0xc9896b8  (thumb)

void FUN_0c9896b8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float in_s10;
  float in_s12;
  float fVar4;
  float in_s13;
  float in_s14;
  float fVar5;
  float in_s15;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    iVar2 = *(int *)(unaff_r5 + 0x20);
    *(int *)(unaff_r7 + 0x2c) = (int)in_s10;
    *(int *)(unaff_r7 + 0x24) = (int)(in_s14 - in_s12);
    *(int *)(unaff_r7 + 0x30) = (int)(in_s13 + in_s15);
    *(int *)(unaff_r7 + 0x28) = (int)(in_s13 - in_s15);
    if ((int)(in_s13 + in_s15) < iVar2) goto LAB_0c989572;
    if (*(int *)(unaff_r5 + 0x28) < (int)(in_s13 - in_s15)) goto LAB_0c989572;
    func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x74,unaff_r7 + 0x24);
    do {
      iVar2 = *(int *)(unaff_r5 + 0x20);
LAB_0c989572:
      while( true ) {
        fVar5 = (float)(longlong)(*(int *)(unaff_r7 + 100) / 2);
        fVar4 = fVar5 + *(float *)(unaff_r7 + 0x54);
        if ((fVar4 < (float)(longlong)iVar2 == (NAN(fVar4) || NAN((float)(longlong)iVar2))) &&
           (*(float *)(unaff_r7 + 0x5c) - fVar5 <= (float)(longlong)*(int *)(unaff_r5 + 0x28))) {
          func_0x0ca00868(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x34);
        }
        unaff_r8 = unaff_r8 + 1;
        if (unaff_r6 < (int)unaff_r8) {
          return;
        }
        uVar3 = *(ushort *)(unaff_r11 + 0xc) & 0x7fff;
        fVar4 = (float)(longlong)
                       ((int)(unaff_r8 * (unaff_r10 - *(int *)(unaff_r7 + 100))) / unaff_r6 +
                       unaff_r9);
        fVar5 = (float)unaff_d8;
        *(float *)(unaff_r7 + 0x50) = fVar5;
        *(float *)(unaff_r7 + 0x54) = fVar4;
        *(float *)(unaff_r7 + 0x5c) = fVar4;
        if (unaff_r8 == uVar3 * (unaff_r8 / uVar3)) break;
        *(float *)(unaff_r7 + 0x58) = fVar5 - (float)(longlong)(int)unaff_d9;
        func_0x0ca00de8(unaff_r6 - unaff_r8,0);
        iVar2 = *(int *)(unaff_r5 + 0x20);
      }
      *(float *)(unaff_r7 + 0x58) = fVar5 - (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
      uVar1 = func_0x0ca00de8(unaff_r6 - unaff_r8,0);
    } while (-1 < (int)((uint)*(byte *)(unaff_r11 + 0xf) << 0x19));
    func_0x0ca01360(unaff_r7 + 0x14,0x10,0x2cb991f0,uVar1);
    *(int *)(unaff_r7 + 0x90) = unaff_r7 + 0x14;
    *(uint *)(unaff_r7 + 0x80) = unaff_r8 / (*(ushort *)(unaff_r11 + 0xc) & 0x7fff) + 1;
    *(undefined4 *)(unaff_r7 + 0x78) = 0x70000;
    *(byte *)(unaff_r7 + 0xd0) = *(byte *)(unaff_r7 + 0xd0) | 0x40;
    func_0x0ca01158(unaff_r7 + 0xc,unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 0xa0),
                    *(undefined4 *)(unaff_r7 + 0xbc));
    in_s15 = (float)(longlong)(*(int *)(unaff_r7 + 0x10) / 2);
    in_s12 = (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
    in_s13 = *(float *)(unaff_r7 + 0x5c);
    in_s10 = *(float *)(unaff_r7 + 0x58) - in_s12;
    in_s14 = *(float *)(unaff_r7 + 0x58) - (float)(longlong)*(int *)(unaff_r7 + 0xc);
  } while( true );
}


