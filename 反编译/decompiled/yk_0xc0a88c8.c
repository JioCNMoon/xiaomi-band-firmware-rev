/* yk @ 0xc0a88c8 */

void yk(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  code *pcVar8;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint *unaff_r7;
  uint uVar9;
  uint *puVar10;
  uint unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  
code_r0x0c0a88c8:
  *(ushort *)(unaff_r6 + (param_3 + param_4) * 2) = (ushort)((param_2 << 0x11) >> 0x11);
code_r0x0c0a86a8:
  unaff_r7[9] = (unaff_r7[9] + unaff_r7[0xc]) - unaff_r4;
  unaff_r7[10] = (unaff_r7[0xb] + unaff_r7[10] + 1) - unaff_r9 & 0xffff;
  uVar9 = unaff_r5;
  do {
    while( true ) {
      if (unaff_r7[8] == 0) {
        return;
      }
      uVar1 = (*(code *)unaff_r7[0xd])(unaff_r11,unaff_r7 + 0xe);
      unaff_r7[0xf] = 0;
      pcVar8 = (code *)unaff_r7[7];
      unaff_r7[0xb] = uVar9 - 1 & 0xffff;
      do {
        uVar2 = (*pcVar8)();
        if (uVar1 == uVar2) {
          if (unaff_r7[0xe] == 0) {
            unaff_r5 = unaff_r7[0xb];
            unaff_r7[8] = 0;
            uVar1 = 0;
            unaff_r4 = 0;
            unaff_r9 = 0;
            goto code_r0x0c0a8686;
          }
          unaff_r7[2] = uVar9;
          pcVar8 = (code *)unaff_r7[7];
          unaff_r7[3] = unaff_r7[0xe];
          unaff_r7[0xc] = unaff_r11;
          unaff_r5 = unaff_r7[0xb];
          goto code_r0x0c0a863e;
        }
      } while (*(char *)(unaff_r10 + unaff_r7[0xf]) != '\0');
      iVar3 = (*(code *)*puRam0c0a87bc)(unaff_r7[0xe] + unaff_r11);
      if (iVar3 == 1) break;
      if (unaff_r7[5] != 0) {
        func_0x0c0ada6c(unaff_r7[5] + unaff_r7[9],unaff_r7[0xe] + unaff_r11,iVar3);
      }
      if (unaff_r7[6] != 0) {
        *(ushort *)(unaff_r7[6] + unaff_r7[10] * 2) =
             ~((ushort)~(ushort)((unaff_r7[0xb] + unaff_r7[4]) * 0x20000 >> 0x10) >> 1);
      }
      unaff_r7[9] = unaff_r7[9] + iVar3;
      uVar9 = unaff_r7[0xb];
      unaff_r7[10] = unaff_r7[10] + 1 & 0xffff;
      unaff_r7[8] = unaff_r7[0xe];
    }
    uVar2 = 0x3c;
    uVar9 = 0;
    do {
      if (uVar1 == uVar2) {
        uVar1 = (uint)*(byte *)(iRam0c0a87c4 + uVar9);
        goto code_r0x0c0a8778;
      }
      uVar9 = uVar9 + 1 & 0xff;
      uVar2 = (uint)*(byte *)(iRam0c0a87c0 + uVar9);
    } while (uVar2 != 0);
    uVar2 = 0x3e;
    uVar9 = 0;
    do {
      if (uVar1 == uVar2) {
        uVar1 = (uint)*(byte *)(iRam0c0a8910 + uVar9);
        break;
      }
      uVar9 = uVar9 + 1 & 0xff;
      uVar2 = (uint)*(byte *)(iRam0c0a890c + uVar9);
    } while (uVar2 != 0);
code_r0x0c0a8778:
    if (unaff_r7[5] != 0) {
      *(char *)(unaff_r7[5] + unaff_r7[9]) = (char)uVar1;
    }
    if (unaff_r7[6] != 0) {
      *(ushort *)(unaff_r7[6] + unaff_r7[10] * 2) =
           ~((ushort)~(ushort)((unaff_r7[0xb] + unaff_r7[4]) * 0x20000 >> 0x10) >> 1);
    }
    unaff_r7[10] = unaff_r7[10] + 1 & 0xffff;
    uVar9 = unaff_r7[0xb];
    unaff_r7[9] = unaff_r7[9] + 1;
    unaff_r7[8] = unaff_r7[0xe];
  } while( true );
code_r0x0c0a863e:
  do {
    iVar3 = (*(code *)unaff_r7[0xd])(unaff_r7[0xc],unaff_r7 + 0xe);
    unaff_r7[0xf] = 0;
    uVar9 = unaff_r5 - 1 & 0xffff;
    do {
      iVar4 = (*pcVar8)();
      if (iVar3 == iVar4) goto code_r0x0c0a866e;
    } while (*(char *)(unaff_r10 + unaff_r7[0xf]) != '\0');
    if ((10 < iVar3 - 0x24U) || (-1 < (int)((0x503U >> (iVar3 - 0x24U & 0xff)) << 0x1f))) {
      unaff_r11 = unaff_r7[0xc];
      unaff_r7[0xc] = unaff_r7[3];
      uVar9 = unaff_r7[2];
      (*(code *)unaff_r7[7])(unaff_r11,unaff_r7 + 0xe);
      unaff_r4 = unaff_r7[0xe];
      uVar1 = unaff_r7[0xc];
      unaff_r7[8] = unaff_r4;
      unaff_r9 = unaff_r5;
      if (unaff_r4 == 0) {
        unaff_r4 = unaff_r7[8];
        unaff_r9 = unaff_r4;
      }
      goto code_r0x0c0a8686;
    }
code_r0x0c0a866e:
    unaff_r5 = uVar9;
  } while (unaff_r7[0xe] != 0);
  uVar1 = unaff_r7[3];
  unaff_r11 = unaff_r7[0xc];
  uVar9 = unaff_r7[2];
  unaff_r7[8] = 0;
  unaff_r4 = 0;
  unaff_r9 = 0;
code_r0x0c0a8686:
  unaff_r7[0xc] = uVar1 + 1;
  if (unaff_r7[5] != 0) {
    func_0x0c0ada6c(unaff_r7[5] + unaff_r7[9],unaff_r11 + unaff_r4,(uVar1 + 1) - unaff_r4);
    unaff_r7[8] = unaff_r7[0xe];
  }
  if (unaff_r7[6] == 0) goto code_r0x0c0a86a8;
  uVar9 = uVar9 - unaff_r9 & 0xffff;
  uVar1 = unaff_r9 + unaff_r7[4] & 0xffff;
  if (uVar9 == 0) goto code_r0x0c0a86a8;
  if (uVar9 - 1 < 3) {
    uVar2 = 0;
  }
  else {
    puVar5 = (uint *)(unaff_r7[6] + unaff_r7[10] * 2);
    unaff_r7[3] = (uint)(puVar5 + (uVar9 >> 2) * 2);
    unaff_r7[1] = unaff_r4;
    unaff_r7[2] = uVar9;
    *unaff_r7 = unaff_r9;
    puVar10 = (uint *)unaff_r7[3];
    uVar9 = uVar1 | (uVar1 + 1) * 0x10000;
    uVar2 = uVar1 + 2 & 0xffff | (uVar1 + 3) * 0x10000;
    do {
      puVar6 = puVar5 + 2;
      puVar5[1] = uVar2 & 0x7fff7fff;
      uVar7 = uVar9 & 0x7fff7fff;
      uVar9 = uVar9 + 4 & 0xffff | ((uVar9 >> 0x10) + 4) * 0x10000;
      *puVar5 = uVar7;
      uVar2 = uVar2 + 4 & 0xffff | ((uVar2 >> 0x10) + 4) * 0x10000;
      puVar5 = puVar6;
    } while (puVar10 != puVar6);
    unaff_r4 = unaff_r7[1];
    uVar9 = unaff_r7[2];
    unaff_r9 = *unaff_r7;
    uVar2 = uVar9 & 0xfffc;
    uVar1 = uVar1 + (uVar9 & 0xfffffffc) & 0xffff;
    if ((uVar9 & 3) == 0) goto code_r0x0c0a86a8;
  }
  param_4 = unaff_r7[10];
  unaff_r6 = unaff_r7[6];
  uVar7 = uVar2 + 1 & 0xffff;
  *(ushort *)(unaff_r6 + (uVar2 + param_4) * 2) = (ushort)((uVar1 << 0x11) >> 0x11);
  if (uVar9 <= uVar7) goto code_r0x0c0a86a8;
  param_3 = uVar2 + 2 & 0xffff;
  *(ushort *)(unaff_r6 + (uVar7 + param_4) * 2) = (ushort)((uVar1 + 1) * 0x20000 >> 0x11);
  param_2 = uVar1 + 2 & 0xffff;
  if (param_3 < uVar9) goto code_r0x0c0a88c8;
  goto code_r0x0c0a86a8;
}

