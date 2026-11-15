//  @ 0xc3baa7c  (thumb)

void FUN_0c3baa7c(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined2 *puVar16;
  int iVar17;
  short sVar18;
  short *psVar19;
  byte bVar20;
  int iVar21;
  short sStack_5c;
  short sStack_5a;
  short sStack_58;
  short sStack_56;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  short sStack_44;
  short sStack_42;
  short sStack_40;
  short sStack_3e;
  undefined4 uStack_3c;
  
  bVar20 = *(byte *)(param_2 + 2) & 0x7f;
  if (((bVar20 == 0x16) || (bVar20 == 0x19)) || (iVar17 = func_0x0c1c098c(0x2c74d2fc), iVar17 == 1))
  {
    iVar17 = *param_2;
    if (bVar20 == 0x2c) {
      func_0x0c1be980(iVar17);
      FUN_0c3ba898(iVar17);
    }
    else {
      if (bVar20 != 0x19) {
        if (0x19 < bVar20) {
          if (bVar20 != 0x2e) {
            return;
          }
          puVar16 = (undefined2 *)param_2[4];
          *puVar16 = *(undefined2 *)(iVar17 + 0x7a);
          puVar16[1] = *(undefined2 *)(iVar17 + 0x7c);
          return;
        }
        if (bVar20 == 0x14) {
          psVar19 = (short *)param_2[4];
          iVar9 = (int)(short)((*(short *)(iVar17 + 0x18) + 1) - *(short *)(iVar17 + 0x14));
          iVar21 = (int)(short)((*(short *)(iVar17 + 0x1a) + 1) - *(short *)(iVar17 + 0x16));
          func_0x0c1c1b86(&sStack_40,iVar9,iVar21,(int)*(short *)(iVar17 + 0x7e),
                          *(undefined2 *)(iVar17 + 0x84),iVar17 + 0x80);
          uStack_48 = func_0x0c3b2c1c(iVar17);
          func_0x0c1d7a1e(&sStack_40,(int)(short)-(short)uStack_48,
                          (int)(short)-(short)((uint)uStack_48 >> 0x10));
          iVar8 = (int)*psVar19;
          iVar17 = -(int)sStack_40;
          if (-(int)sStack_40 < iVar8) {
            iVar17 = iVar8;
          }
          iVar8 = (int)(short)iVar17;
          iVar17 = -(int)sStack_3e;
          if (iVar8 + sStack_3e < 0 != SBORROW4(iVar8,iVar17)) {
            iVar8 = iVar17;
          }
          iVar9 = (short)uStack_3c - iVar9;
          iVar17 = (int)(short)iVar8;
          if ((short)iVar8 < iVar9) {
            iVar17 = iVar9;
          }
          sVar13 = (short)iVar17;
          iVar21 = uStack_3c._2_2_ - iVar21;
          if (sVar13 < iVar21) {
            sVar13 = (short)iVar21;
          }
          *psVar19 = sVar13;
          return;
        }
        if (bVar20 != 0x16) {
          return;
        }
      }
      uVar7 = func_0x0c3b2c1c(iVar17);
      sVar13 = *(short *)(iVar17 + 0x16);
      uVar14 = *(undefined4 *)(iVar17 + 0x14);
      uVar15 = *(undefined4 *)(iVar17 + 0x18);
      sVar18 = *(short *)(iVar17 + 0x14);
      FUN_0c3b3c54(iVar17,&uStack_50);
      *(undefined4 *)(iVar17 + 0x14) = uStack_50;
      *(undefined4 *)(iVar17 + 0x18) = uStack_4c;
      iVar8 = func_0x0c1c098c(0x2c74d2fc,param_2);
      *(undefined4 *)(iVar17 + 0x14) = uVar14;
      *(undefined4 *)(iVar17 + 0x18) = uVar15;
      if (((iVar8 == 1) && (bVar20 == 0x16)) &&
         ((*(short *)(iVar17 + 0x7c) != 0 && (*(short *)(iVar17 + 0x7a) != 0)))) {
        iVar8 = func_0x0c1c12d0(param_2);
        uVar14 = *(undefined4 *)(iVar8 + 0xc);
        sVar1 = func_0x0c1c96b0(iVar17,0);
        sVar2 = func_0x0c1ba6ac(iVar17,0);
        sVar3 = func_0x0c1ba2b8(iVar17,0);
        sVar4 = func_0x0c1ba18c(iVar17,0);
        sVar5 = func_0x0c1ba2c6(iVar17,0);
        sVar6 = func_0x0c1ba19a(iVar17,0);
        uStack_50 = CONCAT22(sVar4 + sVar2 + uStack_50._2_2_,sVar3 + sVar2 + (short)uStack_50);
        uStack_4c = CONCAT22(uStack_4c._2_2_ - (sVar6 + sVar2),(short)uStack_4c - (sVar5 + sVar2));
        iVar9 = func_0x0c1d7a44(&uStack_50,&uStack_50,uVar14);
        if (iVar9 != 0) {
          sStack_5c = sVar18 + (short)uVar7;
          sVar2 = (short)((uint)uVar7 >> 0x10);
          sStack_5a = sVar13 + sVar2;
          iVar9 = func_0x0c434888(*(undefined4 *)(iVar17 + 0x24));
          for (iVar21 = 0; iVar21 < iVar9; iVar21 = iVar21 + 1) {
            iVar10 = FUN_0c3b385c(iVar17,*(undefined1 *)(*(int *)(iVar17 + 0x24) + iVar21));
            if (iVar10 == 0) {
              sVar18 = sVar18 + *(short *)(iVar17 + 0x7c) / 2;
            }
            else {
              uVar11 = func_0x0c1c1780();
              if (uVar11 < 2) {
                iVar12 = func_0x0c1c4020(iVar10,&iStack_54);
                if (iVar12 == 1) {
                  sStack_58 = sVar18;
                  sStack_56 = sVar13;
                  func_0x0c1d8058(&sStack_58,*(undefined2 *)(iVar17 + 0x7e),
                                  *(undefined2 *)(iVar17 + 0x84),&sStack_5c);
                  sVar3 = sStack_58 - (short)uVar7;
                  sStack_44 = sVar3 + ((ushort)((uint)(iStack_54 << 0xb) >> 0x15) - 1);
                  sStack_42 = sStack_56 - sVar2;
                  uStack_48 = CONCAT22(sStack_42,sVar3);
                  sStack_42 = sStack_42 + ((ushort)((uint)iStack_54 >> 0x15) - 1);
                  func_0x0c1c3df4(&sStack_40);
                  func_0x0c1bab84(iVar17,0,&sStack_40);
                  sStack_40 = *(short *)(iVar17 + 0x7e);
                  sStack_3e = *(short *)(iVar17 + 0x84);
                  uStack_3c = 0;
                  *(undefined4 **)(iVar8 + 0xc) = &uStack_50;
                  func_0x0c1c6378(iVar8,&sStack_40,&uStack_48,iVar10);
                  sVar18 = sVar18 + (ushort)((uint)(iStack_54 << 0xb) >> 0x15) + sVar1;
                }
                else {
                  sVar18 = sVar18 + *(short *)(iVar17 + 0x7c) / 2;
                }
              }
            }
          }
          *(undefined4 *)(iVar8 + 0xc) = uVar14;
        }
      }
    }
  }
  return;
}


