// FUN_0c9893fc @ 0xc9893fc  (thumb)

void FUN_0c9893fc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar3;
  int iVar4;
  float fVar5;
  float in_s15;
  int iVar6;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 uStack00000000;
  
  do {
    fVar3 = (float)unaff_d8;
    *(float *)(unaff_r7 + 0x50) = fVar3;
    *(float *)(unaff_r7 + 0x54) = in_s15;
    *(float *)(unaff_r7 + 0x5c) = in_s15;
    if (unaff_r8 == unaff_r4 * param_3) {
      uStack00000000 = *(undefined4 *)(unaff_r5 + 0x98);
      *(float *)(unaff_r7 + 0x58) = fVar3 - (float)(longlong)(int)((ulonglong)unaff_d8 >> 0x20);
      uVar1 = func_0x0ca00de8(unaff_r6 - unaff_r8,0);
      if (-1 < (int)((uint)*(byte *)(unaff_r11 + 0xf) << 0x19)) goto LAB_0c98938a;
      func_0x0ca01360(unaff_r7 + 0x14,0x10,0x2cb991f0,uVar1);
      *(int *)(unaff_r7 + 0x90) = unaff_r7 + 0x14;
      *(uint *)(unaff_r7 + 0x80) = unaff_r8 / (*(ushort *)(unaff_r11 + 0xc) & 0x7fff) + 1;
      *(undefined4 *)(unaff_r7 + 0x78) = 0x70000;
      *(byte *)(unaff_r7 + 0xd0) = *(byte *)(unaff_r7 + 0xd0) | 0x40;
      uStack00000000 = *(undefined4 *)(unaff_r7 + 0xb8);
      func_0x0ca01158(unaff_r7 + 0xc,unaff_r7 + 0x14,*(undefined4 *)(unaff_r7 + 0xa0),
                      *(undefined4 *)(unaff_r7 + 0xbc));
      fVar3 = (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
      fVar5 = (float)(longlong)(*(int *)(unaff_r7 + 0x10) / 2);
      iVar6 = (int)(fVar5 + *(float *)(unaff_r7 + 0x5c));
      iVar4 = (int)(*(float *)(unaff_r7 + 0x5c) - fVar5);
      iVar2 = *(int *)(unaff_r5 + 0x20);
      *(int *)(unaff_r7 + 0x24) = (int)(*(float *)(unaff_r7 + 0x58) + fVar3);
      *(int *)(unaff_r7 + 0x2c) =
           (int)((float)(longlong)*(int *)(unaff_r7 + 0xc) + *(float *)(unaff_r7 + 0x58) + fVar3);
      *(int *)(unaff_r7 + 0x28) = iVar4;
      *(int *)(unaff_r7 + 0x30) = iVar6;
      if ((iVar2 <= iVar6) && (iVar4 <= *(int *)(unaff_r5 + 0x28))) {
        func_0x0ca007f0(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x74,unaff_r7 + 0x24);
        iVar2 = *(int *)(unaff_r5 + 0x20);
      }
    }
    else {
      uStack00000000 = *(undefined4 *)(unaff_r5 + 0x98);
      *(float *)(unaff_r7 + 0x58) = fVar3 - (float)(longlong)(int)unaff_d9;
      func_0x0ca00de8(unaff_r6 - unaff_r8,0);
LAB_0c98938a:
      iVar2 = *(int *)(unaff_r5 + 0x20);
    }
    fVar5 = (float)(longlong)(*(int *)(unaff_r7 + 100) / 2);
    fVar3 = fVar5 + *(float *)(unaff_r7 + 0x54);
    if ((fVar3 < (float)(longlong)iVar2 == (NAN(fVar3) || NAN((float)(longlong)iVar2))) &&
       (*(float *)(unaff_r7 + 0x5c) - fVar5 <= (float)(longlong)*(int *)(unaff_r5 + 0x28))) {
      func_0x0ca00868(*(undefined4 *)(unaff_r7 + 4),unaff_r7 + 0x34);
    }
    unaff_r8 = unaff_r8 + 1;
    if (unaff_r6 < (int)unaff_r8) {
      return;
    }
    unaff_r4 = *(ushort *)(unaff_r11 + 0xc) & 0x7fff;
    param_3 = unaff_r8 / unaff_r4;
    in_s15 = (float)(longlong)
                    ((int)(unaff_r8 * (unaff_r10 - *(int *)(unaff_r7 + 100))) / unaff_r6 + unaff_r9)
    ;
  } while( true );
}


