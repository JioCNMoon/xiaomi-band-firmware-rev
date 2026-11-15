/* blur @ 0xc9c6f98 */

void blur(uint param_1)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  uint uVar9;
  uint unaff_r4;
  uint uVar10;
  uint *unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  uint unaff_r10;
  uint uVar11;
  short sVar12;
  float fVar13;
  float fVar14;
  
code_r0x0c9c6f98:
  param_1 = param_1 >> 5;
joined_r0x0c9c6f1c:
  if (unaff_r10 == 0) {
    if (unaff_r7[7] != 0) goto code_r0x0c9c6fac;
    goto joined_r0x0c9c6f50;
  }
  if (unaff_r10 == 1) {
    if (unaff_r7[7] == 0) goto code_r0x0c9c6dc2;
    if (param_1 == 0) goto code_r0x0c9c6dc2;
    unaff_r7[7] = param_1;
  }
code_r0x0c9c6f34:
  uVar11 = (uint)*(ushort *)(unaff_r9 + 2);
code_r0x0c9c6e76:
  unaff_r4 = unaff_r4 + 1 & 0xff;
  if (unaff_r4 < uVar11) goto code_r0x0c9c6d58;
  uVar6 = unaff_r7[2];
  uVar10 = unaff_r7[3];
  cVar3 = *(char *)(uVar10 + 8);
code_r0x0c9c6e86:
  if (cVar3 == '\0') {
    if (unaff_r7[1] == 0) {
      uVar11 = unaff_r7[7];
      goto joined_r0x0c9c6ea6;
    }
code_r0x0c9c6ea8:
    uVar11 = 1;
  }
  else {
    if (cVar3 != '\x01') goto code_r0x0c9c6dd4;
    if ((unaff_r7[1] != 0) && (unaff_r7[7] != 0)) {
code_r0x0c9c6e98:
      cVar3 = '\x01';
      uVar11 = (uint)*(ushort *)(uVar10 + 0x10);
      unaff_r7[1] = 1;
      do {
        while( true ) {
          uVar6 = uVar6 + 1;
          if (uVar11 <= (uVar6 & 0xffff)) {
            uVar11 = unaff_r7[1];
            goto code_r0x0c9c6eaa;
          }
          unaff_r9 = (byte *)(*(int *)(uVar10 + 0x14) + uVar6 * 0xc4);
          if (unaff_r9 != (byte *)0x0) break;
          if (cVar3 == '\0') {
            if (unaff_r7[1] != 0) goto code_r0x0c9c6ea8;
code_r0x0c9c6ef8:
            cVar3 = '\0';
            unaff_r7[1] = 0;
          }
          else if (cVar3 == '\x01') goto code_r0x0c9c6f0a;
        }
        unaff_r10 = (uint)*(byte *)(*(int *)(uVar10 + 0x14) + uVar6 * 0xc4);
        uVar11 = (uint)*(ushort *)(unaff_r9 + 2);
        unaff_r7[7] = (uint)(unaff_r10 == 1);
        if (uVar11 == 0) goto code_r0x0c9c6e86;
        unaff_r4 = 0;
        unaff_r8 = unaff_r9 + 4;
        unaff_r7[3] = uVar10;
        unaff_r7[4] = unaff_r7[6] + 0x1c;
        unaff_r7[2] = uVar6;
code_r0x0c9c6d58:
        sVar2 = *(short *)(unaff_r8 + unaff_r4 * 0xc);
        pbVar5 = unaff_r8 + unaff_r4 * 0xc;
        if (unaff_r9[1] == 0) {
          sVar8 = *(short *)(unaff_r7[6] + 0x30);
          if (sVar8 != 0) {
            uVar6 = *(uint *)(unaff_r7[6] + 0x34);
            unaff_r7[5] = 0;
            sVar4 = 0;
            do {
              sVar12 = sVar4 + 1;
              if (*(short *)(uVar6 + 2) == sVar2) {
                uVar10 = unaff_r7[5];
                if (sVar8 != sVar4) goto code_r0x0c9c6d72;
                break;
              }
              uVar6 = uVar6 + 0x14;
              sVar4 = sVar12;
            } while (sVar12 != sVar8);
          }
joined_r0x0c9c6e36:
          if (unaff_r10 == 0) {
            if (unaff_r7[7] != 0) goto code_r0x0c9c6fac;
code_r0x0c9c6e70:
            unaff_r10 = 0;
            unaff_r7[7] = 0;
            goto code_r0x0c9c6e76;
          }
          if (unaff_r10 != 1) goto code_r0x0c9c6e76;
code_r0x0c9c6dc2:
          uVar6 = unaff_r7[2];
          uVar10 = unaff_r7[3];
          cVar3 = *(char *)(uVar10 + 8);
          if (cVar3 == '\0') {
            uVar11 = unaff_r7[1];
joined_r0x0c9c6ea6:
            if (uVar11 == 0) {
              uVar11 = (uint)*(ushort *)(uVar10 + 0x10);
              goto code_r0x0c9c6ef8;
            }
            goto code_r0x0c9c6ea8;
          }
          if (cVar3 == '\x01') break;
        }
        else {
          if (unaff_r9[1] != 1) goto joined_r0x0c9c6e36;
          uVar6 = unaff_r7[4];
          uVar10 = 1;
code_r0x0c9c6d72:
          if ((*(char *)(uVar6 + 4) != '\0') || (*(char *)(uVar6 + 0x13) == '\0'))
          goto joined_r0x0c9c6e36;
          uVar9 = *(uint *)(pbVar5 + 8);
          if ((int)((uint)pbVar5[3] << 0x1f) < 0) {
            if (uVar10 == 1) {
              iVar7 = unaff_r7[6] + 0x1c;
code_r0x0c9c6dea:
              if ((*(char *)(iVar7 + 4) == '\0') && (*(char *)(iVar7 + 0x13) != '\0')) {
                fVar13 = *(float *)(iVar7 + 0xc);
                goto code_r0x0c9c6e42;
              }
            }
            else {
              sVar2 = *(short *)(unaff_r7[6] + 0x30);
              if (sVar2 != 0) {
                iVar7 = *(int *)(unaff_r7[6] + 0x34);
                unaff_r7[5] = (uint)pbVar5;
                sVar8 = 0;
                do {
                  sVar4 = sVar8 + 1;
                  if ((uint)*(ushort *)(iVar7 + 2) == (uVar9 & 0xffff)) {
                    pbVar5 = (byte *)unaff_r7[5];
                    if (sVar2 != sVar8) goto code_r0x0c9c6dea;
                    break;
                  }
                  iVar7 = iVar7 + 0x14;
                  sVar8 = sVar4;
                } while (sVar2 != sVar4);
              }
            }
            goto joined_r0x0c9c6e36;
          }
          fVar13 = (float)(longlong)(int)uVar9;
code_r0x0c9c6e42:
          fVar14 = *(float *)(uVar6 + 0xc);
          unaff_r7[5] = (uint)pbVar5;
          param_1 = func_0x0c9c1564(fVar14,fVar13);
          switch(*(undefined1 *)(unaff_r7[5] + 2)) {
          case 0:
            unaff_r10 = (uint)*unaff_r9;
            param_1 = (uint)(param_1 == 0);
            goto joined_r0x0c9c6f1c;
          case 1:
            unaff_r10 = (uint)*unaff_r9;
            param_1 = (uint)(0 < (int)param_1);
            goto joined_r0x0c9c6f1c;
          case 2:
            unaff_r10 = (uint)*unaff_r9;
            param_1 = ~param_1 >> 0x1f;
            goto joined_r0x0c9c6f1c;
          case 3:
            unaff_r10 = (uint)*unaff_r9;
            param_1 = param_1 >> 0x1f;
            goto joined_r0x0c9c6f1c;
          case 4:
            param_1 = (uint)((int)param_1 < 1);
            unaff_r10 = (uint)*unaff_r9;
            goto joined_r0x0c9c6f1c;
          case 5:
            iVar7 = (int)fVar14;
            param_1 = LZCOUNT(iVar7 - (int)fVar13 * (iVar7 / (int)fVar13));
            unaff_r10 = (uint)*unaff_r9;
            goto code_r0x0c9c6f98;
          }
          unaff_r10 = (uint)*unaff_r9;
          if (unaff_r10 != 0) {
            if (unaff_r10 == 1) goto code_r0x0c9c6dc2;
            goto code_r0x0c9c6f34;
          }
          param_1 = unaff_r7[7];
joined_r0x0c9c6f50:
          if (param_1 == 0) {
            uVar11 = (uint)*(ushort *)(unaff_r9 + 2);
            goto code_r0x0c9c6e70;
          }
code_r0x0c9c6fac:
          uVar6 = unaff_r7[2];
          uVar10 = unaff_r7[3];
          cVar3 = *(char *)(uVar10 + 8);
          if (cVar3 == '\0') goto code_r0x0c9c6ea8;
          if (cVar3 == '\x01') goto code_r0x0c9c6fbe;
        }
code_r0x0c9c6dd4:
        uVar11 = (uint)*(ushort *)(uVar10 + 0x10);
      } while( true );
    }
code_r0x0c9c6f0a:
    uVar11 = *unaff_r7;
  }
code_r0x0c9c6eaa:
  uVar6 = unaff_r7[6];
  bVar1 = *(byte *)(uVar6 + 0x41);
  *(char *)(uVar6 + 0x41) = (char)uVar11;
  *(byte *)(uVar6 + 0x40) = bVar1;
  if ((bVar1 != uVar11) && (*(int *)(uVar6 + 8) != 0)) {
    uVar11 = *(uint *)(uVar6 + 0x3c);
    uVar10 = *(uint *)(uVar6 + 0x40);
    uVar9 = *(uint *)(uVar6 + 0x44);
    unaff_r7[8] = *(uint *)(uVar6 + 0x38);
    unaff_r7[9] = uVar11;
    unaff_r7[10] = uVar10;
    unaff_r7[0xb] = uVar9;
    func_0x0c130d74(6,uRam0c9c6fe8,uRam0c9c6fe4,uRam0c9c6fe0);
    (**(code **)(uVar6 + 8))(unaff_r7 + 8);
  }
  return;
code_r0x0c9c6fbe:
  if (unaff_r7[1] == 0) goto code_r0x0c9c6f0a;
  goto code_r0x0c9c6e98;
}

