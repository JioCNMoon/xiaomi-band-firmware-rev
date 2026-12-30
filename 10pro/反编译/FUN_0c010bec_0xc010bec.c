// FUN_0c010bec @ 0xc010bec  (thumb)

void FUN_0c010bec(byte *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  func_0x0c0295c4(4,0x200a09fa,0x200a09ff,(int)cRam2cd5489c,0x200a09fa,param_2,3,param_3);
  if (param_4 == 0) {
    iVar11 = 300;
  }
  else {
    iVar11 = 0x4b0;
  }
  iVar2 = param_5;
  if (iVar11 <= param_5) {
    iVar2 = func_0x0c029354();
    iVar2 = (iVar2 % 6) * 0x3c + iVar11;
  }
  cVar5 = '\v';
  do {
    if (iVar2 < 1) {
      return;
    }
    iVar12 = 0;
    iVar13 = (int)(short)(*param_1 - 1);
    pbVar8 = param_1 + (*param_1 - 1) * 0xc;
    while( true ) {
      iVar14 = (int)(short)iVar13;
      uVar6 = (uint)*param_1;
      cVar1 = (char)iVar12;
      if ((iVar14 == -1) || (iVar2 < 1)) break;
      if (pbVar8[4] == param_2) {
        uVar3 = *(int *)(pbVar8 + 0xc) - *(int *)(pbVar8 + 8);
        if (iVar2 + 0xb4U <= uVar3) {
          if ((uVar3 < 0x12c0) || (iVar9 = uVar6 + iVar12, 0x76 < iVar9)) {
            if ((iVar14 != 0) && (iVar13 < (int)(uVar6 - 1))) {
              uVar3 = (uint)pbVar8[-8];
              if (param_3 == uVar3) {
                iVar14 = *(int *)pbVar8;
                *(int *)pbVar8 = iVar14 + iVar2;
                *(int *)(pbVar8 + 8) = iVar14 + iVar2;
                goto LAB_0c010ce8;
              }
              if (uVar3 == 0) {
                if (pbVar8[0x10] == param_3) {
                  iVar14 = *(int *)(pbVar8 + 0xc) - iVar2;
                  *(int *)(pbVar8 + 0xc) = iVar14;
                  *(int *)(pbVar8 + 0x14) = iVar14;
                  goto LAB_0c010ce8;
                }
              }
              else if ((uVar3 == 3) && ((int)(uVar6 + iVar12) < 0x77)) {
                sVar10 = (short)(uVar6 + iVar12);
                while( true ) {
                  sVar10 = sVar10 + -1;
                  iVar12 = (int)sVar10;
                  if (iVar12 < iVar14) break;
                  *(undefined4 *)(param_1 + iVar12 * 0xc + 0x10) =
                       *(undefined4 *)(param_1 + iVar12 * 0xc + 4);
                  *(undefined4 *)(param_1 + iVar12 * 0xc + 0x14) =
                       *(undefined4 *)(param_1 + iVar12 * 0xc + 8);
                  *(undefined4 *)(param_1 + iVar12 * 0xc + 0x18) =
                       *(undefined4 *)(param_1 + iVar12 * 0xc + 0xc);
                }
                iVar12 = (int)(char)(cVar1 + '\x01');
                pbVar8[4] = (byte)param_3;
                *(int *)(pbVar8 + 0xc) = *(int *)(pbVar8 + 8) + iVar2;
                *(int *)(pbVar8 + 0x14) = *(int *)(pbVar8 + 8) + iVar2;
                goto LAB_0c010ce8;
              }
            }
          }
          else {
            while (iVar9 = (int)(short)((short)iVar9 + -1), iVar14 <= iVar9) {
              iVar12 = iVar9 + 2;
              uVar4 = *(undefined4 *)(param_1 + iVar9 * 0xc + 8);
              uVar7 = *(undefined4 *)(param_1 + iVar9 * 0xc + 0xc);
              *(undefined4 *)(param_1 + iVar12 * 0xc + 4) =
                   *(undefined4 *)(param_1 + iVar9 * 0xc + 4);
              *(undefined4 *)(param_1 + iVar12 * 0xc + 8) = uVar4;
              *(undefined4 *)(param_1 + iVar12 * 0xc + 0xc) = uVar7;
            }
            iVar12 = *(int *)(pbVar8 + 0xc) +
                     ((uint)(*(int *)(pbVar8 + 0xc) - *(int *)(pbVar8 + 8)) / 0x78) * -0x3c;
            *(int *)(pbVar8 + 0xc) = iVar12;
            *(int *)(pbVar8 + 0x14) = iVar12;
            *(int *)(pbVar8 + 0x18) = iVar12 + iVar2;
            pbVar8[0x10] = (byte)param_3;
            *(int *)(pbVar8 + 0x20) = iVar12 + iVar2;
            iVar12 = (int)(char)(cVar1 + '\x02');
LAB_0c010ce8:
            param_5 = param_5 - iVar2;
            if (param_4 == 0) {
              if (iVar11 < 0x4b1) {
                sVar10 = (short)iVar11 + 0xf0;
                goto LAB_0c010cfa;
              }
              iVar11 = 0x4b0;
            }
            else if (299 < iVar11) {
              sVar10 = (short)iVar11 + -0xf0;
LAB_0c010cfa:
              iVar11 = (int)sVar10;
            }
            iVar2 = param_5;
            if (iVar11 <= param_5) {
              iVar2 = func_0x0c029354();
              iVar2 = (iVar2 % 6) * 0x3c + iVar11;
            }
          }
        }
      }
      iVar13 = iVar13 + -1;
      pbVar8 = pbVar8 + -0xc;
    }
    *param_1 = *param_1 + cVar1;
    if (iVar2 < 1) {
      return;
    }
    cVar5 = cVar5 + -1;
    if (cVar5 == '\0') {
      return;
    }
    iVar2 = ((uint)(iVar2 >> 1) / 0x3c) * 0x3c;
  } while( true );
}


