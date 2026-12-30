// FUN_0c72a9ac @ 0xc72a9ac  (thumb)

void FUN_0c72a9ac(int param_1,byte *param_2,byte *param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *unaff_r4;
  byte *pbVar6;
  uint unaff_r5;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  undefined1 *unaff_r9;
  uint unaff_r10;
  int iVar7;
  uint in_r12;
  uint in_lr;
  char in_ZR;
  
  do {
    pbVar5 = param_3;
    if ((in_ZR == '\0') && (unaff_r5 != 10)) {
      if (param_1 == 0) goto joined_r0x0c72a9a0;
      param_2 = unaff_r4;
      if (unaff_r6 + (in_r12 - 0x10000) != unaff_r4) goto LAB_0c72a9b8;
      if (in_r12 == unaff_r10) {
        pbVar5 = unaff_r4;
        if (unaff_r5 == 0xd) {
LAB_0c72aac2:
          unaff_r5 = (uint)unaff_r4[1];
          in_lr = in_r12 + 1;
          unaff_r4 = unaff_r4 + 1;
          goto LAB_0c72aaac;
        }
LAB_0c72aa38:
        unaff_r10 = unaff_r10 - ((int)pbVar5 - (int)unaff_r6);
      }
      else {
        pbVar6 = unaff_r6 + in_r12;
        pbVar5 = pbVar6;
        do {
          pbVar4 = pbVar5 + -1;
          if (*pbVar5 == 0x5d) {
            pbVar4 = pbVar6;
            if (pbVar5 + ((in_r12 - 1) - (int)pbVar6) != (byte *)0xffff) {
              pbVar4 = pbVar5;
            }
            break;
          }
          pbVar5 = pbVar4;
        } while (pbVar4 + (in_r12 - (int)pbVar6) != (byte *)0x0);
        unaff_r5 = (uint)pbVar4[1];
        unaff_r4 = pbVar4 + 1;
        if (unaff_r5 == 0xd) goto LAB_0c72aac2;
LAB_0c72aaac:
        pbVar5 = unaff_r4;
        if (((int)unaff_r10 <= (int)in_lr) || (unaff_r5 != 10)) goto LAB_0c72aa38;
        pbVar5 = unaff_r4 + 1;
        unaff_r5 = (uint)unaff_r4[1];
        unaff_r10 = unaff_r10 - ((int)pbVar5 - (int)unaff_r6);
      }
LAB_0c72a9c0:
      if (unaff_r5 != 0) {
        *pbVar5 = 0;
      }
      uVar3 = (uint)*unaff_r6;
      pbVar6 = unaff_r6;
      if (uVar3 == 0x2d) {
        do {
          pbVar4 = pbVar6;
          pbVar6 = pbVar4 + 1;
        } while (*pbVar6 == 0x2d);
        unaff_r8 = pbVar4 + (int)(unaff_r8 + (1 - (int)unaff_r6));
        if ((int)unaff_r8 < 4) {
LAB_0c72aa54:
          iVar7 = 0;
          *(uint *)(unaff_r7 + 4) = (uint)uRam2cc124d0;
          do {
            iVar2 = func_0x0c4c85b0(0x2013977c);
            iVar7 = iVar7 + 1;
            *(short *)(unaff_r9 + iVar2) = (short)*(undefined4 *)(unaff_r7 + 4);
          } while (4 - (int)unaff_r8 != iVar7);
        }
      }
      else if ((int)unaff_r8 < 4) {
        if (unaff_r8 != (byte *)0x0) goto LAB_0c72aa54;
        if ((uVar3 < 0xe) && (-1 < (-0x2402 >> uVar3) << 0x1f)) {
          *unaff_r6 = 0;
        }
        else {
          iVar7 = func_0x0c4c85b0(0x2013977c);
          uVar1 = uRam2cc2b6dc;
          *(undefined4 *)(unaff_r9 + iVar7) = uRam2cc2b6d8;
          *(undefined2 *)(unaff_r9 + iVar7 + 4) = uVar1;
        }
      }
      if (pbVar5[-1] == 10) {
        FUN_0c72a148(0x2cb4c494,0x2013977c,unaff_r6);
      }
      else if (pbVar5[-1] == 0xd) {
        FUN_0c72a148(0x2cc2b6e0,0x2013977c,unaff_r6);
      }
      else {
        FUN_0c72a148(0x2cb43054,0x2013977c,unaff_r6);
      }
      *unaff_r9 = 0;
      if (unaff_r5 != 0) {
        *pbVar5 = (byte)unaff_r5;
      }
      if (unaff_r10 == 0) {
        FUN_0c780ca8(uRam20139778);
        return;
      }
      in_r12 = unaff_r10;
      if (0x9f < unaff_r10) {
        in_r12 = 0xa0;
      }
      unaff_r8 = (byte *)0x0;
      param_1 = 0;
      param_2 = pbVar5 + in_r12;
      unaff_r6 = pbVar5;
      in_lr = in_r12;
    }
    else {
      param_1 = 1;
joined_r0x0c72a9a0:
      if (param_2 == pbVar5) {
LAB_0c72a9b8:
        pbVar5 = param_2;
        unaff_r5 = (uint)*pbVar5;
        unaff_r10 = unaff_r10 - ((int)pbVar5 - (int)unaff_r6);
        goto LAB_0c72a9c0;
      }
    }
    unaff_r5 = (uint)*pbVar5;
    in_ZR = unaff_r5 == 0xd;
    param_3 = pbVar5 + 1;
    unaff_r4 = pbVar5;
  } while( true );
}


