//  @ 0xc20c9f8  (thumb)

void FUN_0c20c9f8(undefined4 param_1,int *param_2)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  char cVar14;
  int iStack_58;
  ushort uStack_4c;
  char cStack_4a;
  char cStack_49;
  undefined4 uStack_48;
  int iStack_44;
  short sStack_40;
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  undefined4 uStack_30;
  short sStack_2c;
  short sStack_2a;
  
  iVar6 = func_0x0c1c098c(0x2c696da0);
  if ((iVar6 == 1) && ((*(byte *)(param_2 + 2) & 0x7f) == 0x16)) {
    iVar6 = *param_2;
    cVar2 = *(char *)(iVar6 + 0x3c);
    if (cVar2 != '\0') {
      uVar1 = *(ushort *)(iVar6 + 0x24);
      cVar3 = *(char *)(iVar6 + 0x26);
      uVar7 = func_0x0c1c12d0(param_2);
      func_0x0c1ba83a(iVar6,0,0x200ca83c);
      uRam200ca83f = 0xff;
      uRam200ca83c = 0x7fff;
      func_0x0c1ba83a(iVar6,0,0x200ca7a4);
      uRam200ca7a4 = 0x38;
      uRam200ca7a7 = 0xff;
      func_0x0c1ba83a(iVar6,0,0x200ca974);
      uRam200ca974 = 0x7fff;
      uRam200ca977 = 0xff;
      func_0x0c1baae4(iVar6,0,0x200ca88c);
      uRam200ca890 = func_0x0c2f3b20(0x200c9c9c);
      uRam200ca8b0 = 0xff;
      bVar9 = 0;
      uVar12 = 0;
      do {
        if ((((uVar12 / 7 + 1 == (int)cRam200a2fe0) && (cRam200ca7f8 != '\0')) && (bVar9 < 3)) &&
           (((cRam200a2ff0 != '\0' && (*(short *)(iVar6 + 0x24) == sRam200ca7f4)) &&
            (*(char *)(iVar6 + 0x26) == cRam200ca7f6)))) {
          sStack_36 = ((short)*(undefined4 *)(iVar6 + 0x34) + 0x2d) * (short)(uVar12 / 7) +
                      (short)((0x2d - *(int *)(iVar6 + 0x38)) / 2) + 0xa8;
          sStack_38 = *(short *)(iVar6 + 0x14);
          sStack_32 = sStack_36 + (short)*(int *)(iVar6 + 0x38);
          sStack_34 = sStack_38 + 0x147;
          uRam200ca7a8 = 0xff222222;
          func_0x0c1c1a90(uVar7,0x200ca7a4,&sStack_38);
          bVar9 = bVar9 + 1;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != 0x2a);
      uVar12 = 0;
      iStack_58 = iVar6 + 0x3d;
      do {
        uVar8 = uVar12 % 7;
        uVar10 = (uint)*(byte *)(iVar6 + 0x2d);
        sVar4 = (short)uVar8 * 0x2f;
        sVar5 = (short)(uVar12 / 7);
        if (((int)uVar12 < (int)uVar10) || ((int)(*(byte *)(iVar6 + 0x2c) + uVar10) <= (int)uVar12))
        {
          cVar14 = '\0';
          uVar13 = 0x2c62996e;
        }
        else {
          uRam200ca89c = func_0x0c1c13ec();
          uVar13 = *(undefined4 *)((uVar12 - uVar10) * 4 + 0x2c696f94);
          sStack_40 = *(short *)(iVar6 + 0x14) + sVar4;
          sStack_3e = ((short)*(undefined4 *)(iVar6 + 0x34) + 0x2d) * sVar5 +
                      *(short *)(iVar6 + 0x16);
          sStack_3c = sStack_40 + 0x2d;
          sStack_3a = sStack_3e + 0x2d;
          iVar11 = (uVar12 - uVar10) + 1;
          if (((*(short *)(iVar6 + 0x24) == sRam200ca79c) &&
              (*(char *)(iVar6 + 0x26) == cRam200ca79e)) && (iVar11 == cRam200ca79f)) {
            uRam200ca840 = 0xff277af7;
            uStack_30 = CONCAT22(sStack_3e,sStack_40);
            sStack_2c = sStack_3c;
            sStack_2a = sStack_3a;
            func_0x0c1c1a90(uVar7,0x200ca83c,&uStack_30);
            uRam200ca978 = func_0x0c1c13ec();
            cVar14 = cVar2;
          }
          else {
            cVar14 = '\0';
            uRam200ca978 = 0xff828282;
          }
          uStack_48 = btm_set_local_address();
          cStack_49 = (char)iVar11;
          uStack_4c = uVar1;
          cStack_4a = cVar3;
          uStack_30 = uStack_48;
          if ((uStack_48 & 0xffff) <= (uint)uVar1) {
            iStack_44 = -1;
            func_0x0c4358e4(&uStack_48,&iStack_44);
            uStack_30 = 0xffffffff;
            func_0x0c4358e4(&uStack_4c,&uStack_30);
            if (uStack_4c == (ushort)uStack_48) {
              if (((0 < iStack_44) && (iStack_44 <= (int)uStack_30)) &&
                 (uVar10 = uStack_30 - iStack_44, (int)uVar10 < 7)) {
LAB_0c20cd8e:
                if ((uVar10 < 7) && (*(int *)(uVar10 * 4 + 0x200ca94c) != 0)) {
                  sStack_3c = sStack_40 + 0x19;
                  sStack_3a = sStack_3e + 9;
                  sStack_40 = sStack_40 + 0x14;
                  sStack_3e = sStack_3e + 4;
                  func_0x0c1c1a90(uVar7,0x200ca974,&sStack_40);
                }
              }
            }
            else if ((cStack_4a == '\x01') && (uStack_48._2_1_ == '\f')) {
              uVar10 = (0x1f - uStack_48._3_1_) + (int)cStack_49;
              goto LAB_0c20cd8e;
            }
          }
        }
        FUN_0c1d9f40(&uStack_30,uVar13,uRam200ca890,(int)sRam200ca8aa,(int)sRam200ca8a8,0x1fff,0);
        sStack_40 = sVar4 + (0x16 - (short)uStack_30 / 2) + *(short *)(iVar6 + 0x14);
        sStack_3c = sStack_40 + (short)uStack_30;
        sStack_3e = ((short)*(undefined4 *)(iVar6 + 0x34) + 0x2d) * sVar5 +
                    (0x16 - uStack_30._2_2_ / 2) + *(short *)(iVar6 + 0x16);
        sStack_3a = sStack_3e + uStack_30._2_2_;
        if (((uVar8 == 0) || (uVar8 == 6)) && (cVar14 == '\0')) {
          uRam200ca89c = 0xff999999;
        }
        else {
          uRam200ca89c = func_0x0c1c13ec();
        }
        iVar11 = func_0x0c065b16(uVar13);
        if ((0 < iVar11) && (iVar11 = func_0x0c065b16(uVar13), iVar11 < 0x20)) {
          func_0x0c1c5d14(uVar7,0x200ca88c,&sStack_40,uVar13,0);
          func_0x0c068350(iStack_58,4,0x2c64bb12,uVar13);
        }
        uVar12 = uVar12 + 1;
        iStack_58 = iStack_58 + 4;
      } while (uVar12 != 0x2a);
    }
  }
  return;
}


