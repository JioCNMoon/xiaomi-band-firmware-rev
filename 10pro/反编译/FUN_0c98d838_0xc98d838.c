// FUN_0c98d838 @ 0xc98d838  (thumb)

void FUN_0c98d838(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *puVar9;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d8;
  int iVar13;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  float unaff_s22;
  
  do {
    iVar2 = (param_3 + unaff_r4) - param_4 * ((param_3 + unaff_r4) / param_4);
    iVar4 = unaff_r8[1];
    *(int *)(unaff_r7 + 0x4c) = iVar2;
    iVar4 = *(int *)(iVar4 + iVar2 * 4);
    iVar13 = (int)((ulonglong)unaff_d8 >> 0x20);
    if (iVar4 == unaff_r9) {
      *(int *)(unaff_r7 + 0x40) = iVar2;
    }
    else {
      iVar2 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
      iVar4 = func_0x0ca00de8(iVar4,*(undefined4 *)(iVar2 + 0x8c),*(undefined4 *)(iVar2 + 0x94),0);
      *(float *)(unaff_r5 + 0x28) =
           ((float)(longlong)(int)unaff_d8 - (float)(longlong)iVar4) + (float)(longlong)iVar13;
      iVar4 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
      iVar4 = func_0x0ca00de8(*(undefined4 *)(*unaff_r8 + *(int *)(unaff_r7 + 0x4c) * 4),
                              *(undefined4 *)(iVar4 + 0x9c),*(undefined4 *)(iVar4 + 0xa4),0);
      *(float *)(unaff_r5 + 0x24) = (float)(longlong)iVar4 + unaff_s22;
      if (unaff_r4 != 0) {
        fVar10 = *(float *)(unaff_r5 + 0x1c);
        fVar12 = *(float *)(unaff_r5 + 0x20);
        fVar11 = (float)(longlong)(int)unaff_d9;
        *unaff_r11 = (int)fVar10;
        unaff_r11[2] = (int)(fVar10 + (float)unaff_d10);
        unaff_r11[1] = (int)(fVar12 - fVar11);
        unaff_r11[3] = (int)(fVar11 + fVar12);
        if ((*(int *)(unaff_r8[1] + *(int *)(unaff_r7 + 0x40) * 4) != unaff_r9) &&
           (*(int *)(unaff_r8[1] + *(int *)(unaff_r7 + 0x4c) * 4) != unaff_r9)) {
          uVar3 = *(undefined4 *)(unaff_r7 + 0x5c);
          *(uint *)(unaff_r5 + 0xc) = unaff_r4 - 1;
          func_0x0ca00868(uVar3);
        }
        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x4c);
      }
      param_4 = (uint)*(ushort *)(unaff_r10 + 0xb2);
      if ((unaff_r4 == param_4 - 1) &&
         (*(int *)(unaff_r8[1] + *(int *)(unaff_r7 + 0x4c) * 4) != unaff_r9)) {
        fVar10 = *(float *)(unaff_r5 + 0x24);
        fVar12 = *(float *)(unaff_r5 + 0x28);
        fVar11 = (float)(longlong)(int)unaff_d9;
        *unaff_r11 = (int)fVar10;
        unaff_r11[2] = (int)(fVar10 + (float)unaff_d10);
        unaff_r11[1] = (int)(fVar12 - fVar11);
        unaff_r11[3] = (int)(fVar11 + fVar12);
        *(uint *)(unaff_r7 + 0x1b0) = unaff_r4;
        func_0x0ca008b8(*(undefined4 *)(unaff_r7 + 0x5c),*(undefined4 *)(unaff_r7 + 0x50));
        param_4 = (uint)*(ushort *)(unaff_r10 + 0xb2);
      }
    }
    unaff_r4 = unaff_r4 + 1;
    if ((unaff_r4 & 0xffff) < param_4) {
      fVar12 = *(float *)(unaff_r5 + 0x28);
    }
    else {
      do {
        puVar9 = *(undefined4 **)(unaff_r7 + 0x54);
        *(int *)(unaff_r5 + 8) = *(int *)(unaff_r5 + 8) + 1;
        *(int *)(unaff_r7 + 0x1ac) = *(int *)(unaff_r7 + 0x1ac) + 1;
        puVar7 = *(undefined4 **)(unaff_r7 + 0x38);
        uVar3 = puVar7[1];
        uVar5 = puVar7[2];
        uVar8 = puVar7[3];
        *puVar9 = *puVar7;
        puVar9[1] = uVar3;
        puVar9[2] = uVar5;
        puVar9[3] = uVar8;
        do {
          unaff_r8 = (int *)func_0x0ca00330(*(undefined4 *)(unaff_r7 + 0x58),unaff_r8);
          if (unaff_r8 == (int *)0x0) {
            FUN_0c98b2f4();
            return;
          }
          uVar6 = *(byte *)((int)unaff_r8 + 0x6e) & 1;
        } while ((*(byte *)((int)unaff_r8 + 0x6e) & 1) != 0);
        iVar4 = unaff_r8[2];
        *(short *)(unaff_r7 + 0x114) = (short)iVar4;
        *(char *)(unaff_r7 + 0x116) = (char)((uint)iVar4 >> 0x10);
        iVar4 = unaff_r8[2];
        *(undefined1 *)(unaff_r7 + 0x1c7) = *(undefined1 *)((int)unaff_r8 + 10);
        *(short *)(unaff_r7 + 0x1c5) = (short)iVar4;
        if ((int)((uint)*(byte *)(unaff_r10 + 0xb8) << 0x1c) < 0) {
          *(uint *)(unaff_r7 + 0x44) = uVar6;
        }
        else {
          uVar1 = *(ushort *)(unaff_r8 + 0x1b);
          *(uint *)(unaff_r7 + 0x44) = (uint)uVar1;
          uVar6 = (uint)uVar1 << 2;
        }
        unaff_s22 = (float)(longlong)(int)((ulonglong)unaff_d9 >> 0x20);
        *(float *)(unaff_r5 + 0x1c) = unaff_s22;
        *(float *)(unaff_r5 + 0x24) = unaff_s22;
        if (*(int *)(unaff_r8[1] + uVar6) == 10) {
          fVar12 = (float)((ulonglong)unaff_d10 >> 0x20);
          *(float *)(unaff_r5 + 0x24) = fVar12;
        }
        else {
          iVar4 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1c) >> 0x1f) * -4;
          iVar4 = func_0x0ca00de8(*(undefined4 *)(*unaff_r8 + uVar6),*(undefined4 *)(iVar4 + 0x9c),
                                  *(undefined4 *)(iVar4 + 0xa4),0);
          *(float *)(unaff_r5 + 0x24) = (float)(longlong)iVar4 + unaff_s22;
          iVar4 = unaff_r10 + ((int)((uint)*(byte *)((int)unaff_r8 + 0x6e) << 0x1b) >> 0x1f) * -4;
          iVar4 = func_0x0ca00de8(*(undefined4 *)(unaff_r8[1] + uVar6),*(undefined4 *)(iVar4 + 0x8c)
                                  ,*(undefined4 *)(iVar4 + 0x94),0);
          fVar12 = ((float)(longlong)(int)unaff_d8 - (float)(longlong)iVar4) +
                   (float)(longlong)iVar13;
        }
        *(float *)(unaff_r5 + 0x28) = fVar12;
        param_4 = (uint)*(ushort *)(unaff_r10 + 0xb2);
      } while (param_4 == 0);
      *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x44);
      unaff_r9 = 0x7fff;
      unaff_r4 = 0;
    }
    *(float *)(unaff_r5 + 0x20) = fVar12;
    *(undefined4 *)(unaff_r5 + 0x1c) = *(undefined4 *)(unaff_r5 + 0x24);
    param_3 = *(int *)(unaff_r7 + 0x44);
  } while( true );
}


