// FUN_0c989634 @ 0xc989634  (thumb)

void FUN_0c989634(void)

{
  undefined4 in_r3;
  int iVar1;
  uint uVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  
  do {
    func_0x0ca01360(unaff_r7 + 0x14,0x10,0x2cb991f0,in_r3);
    *(int *)(unaff_r7 + 0x90) = unaff_r7 + 0x14;
    *(uint *)(unaff_r7 + 0x80) = unaff_r8 / (*(ushort *)(unaff_r11 + 0xc) & 0x7fff) + 1;
    *(undefined4 *)(unaff_r7 + 0x78) = 0x70000;
    *(byte *)(unaff_r7 + 0xd0) = *(byte *)(unaff_r7 + 0xd0) | 0x40;
    func_0x0ca01158(unaff_r7 + 0xc,unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 0xa0),
                    *(undefined4 *)(unaff_r7 + 0xbc));
    fVar4 = (float)(longlong)(*(int *)(unaff_r7 + 0x10) / 2);
    fVar3 = (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
    iVar5 = (int)(*(float *)(unaff_r7 + 0x5c) - fVar4);
    iVar6 = (int)(*(float *)(unaff_r7 + 0x5c) + fVar4);
    iVar1 = *(int *)(unaff_r5 + 0x20);
    *(int *)(unaff_r7 + 0x2c) = (int)(*(float *)(unaff_r7 + 0x58) - fVar3);
    *(int *)(unaff_r7 + 0x24) =
         (int)((*(float *)(unaff_r7 + 0x58) - (float)(longlong)*(int *)(unaff_r7 + 0xc)) - fVar3);
    *(int *)(unaff_r7 + 0x30) = iVar6;
    *(int *)(unaff_r7 + 0x28) = iVar5;
    if (iVar6 < iVar1) goto LAB_0c989572;
    if (*(int *)(unaff_r5 + 0x28) < iVar5) goto LAB_0c989572;
    func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x74,unaff_r7 + 0x24);
    do {
      iVar1 = *(int *)(unaff_r5 + 0x20);
LAB_0c989572:
      while( true ) {
        fVar4 = (float)(longlong)(*(int *)(unaff_r7 + 100) / 2);
        fVar3 = fVar4 + *(float *)(unaff_r7 + 0x54);
        if ((fVar3 < (float)(longlong)iVar1 == (NAN(fVar3) || NAN((float)(longlong)iVar1))) &&
           (*(float *)(unaff_r7 + 0x5c) - fVar4 <= (float)(longlong)*(int *)(unaff_r5 + 0x28))) {
          func_0x0ca00868(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x34);
        }
        unaff_r8 = unaff_r8 + 1;
        if (unaff_r6 < (int)unaff_r8) {
          return;
        }
        uVar2 = *(ushort *)(unaff_r11 + 0xc) & 0x7fff;
        fVar3 = (float)(longlong)
                       ((int)(unaff_r8 * (unaff_r10 - *(int *)(unaff_r7 + 100))) / unaff_r6 +
                       unaff_r9);
        fVar4 = (float)unaff_d8;
        *(float *)(unaff_r7 + 0x50) = fVar4;
        *(float *)(unaff_r7 + 0x54) = fVar3;
        *(float *)(unaff_r7 + 0x5c) = fVar3;
        if (unaff_r8 == uVar2 * (unaff_r8 / uVar2)) break;
        *(float *)(unaff_r7 + 0x58) = fVar4 - (float)(longlong)(int)unaff_d9;
        func_0x0ca00de8(unaff_r6 - unaff_r8,0);
        iVar1 = *(int *)(unaff_r5 + 0x20);
      }
      *(float *)(unaff_r7 + 0x58) = fVar4 - (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
      in_r3 = func_0x0ca00de8(unaff_r6 - unaff_r8,0);
    } while (-1 < (int)((uint)*(byte *)(unaff_r11 + 0xf) << 0x19));
  } while( true );
}


