// ko_KR @ 0xc1de5a4  (thumb)

void ko_KR(undefined4 param_1,int *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  short sStack_8c;
  short sStack_8a;
  short sStack_88;
  short sStack_86;
  short sStack_84;
  short sStack_82;
  undefined1 auStack_80 [4];
  undefined4 uStack_7c;
  short sStack_64;
  short sStack_62;
  undefined1 uStack_59;
  undefined4 uStack_54;
  undefined4 uStack_50;
  short sStack_38;
  short sStack_36;
  undefined1 uStack_2d;
  
  iVar6 = func_0x0c1c098c(0x2c683430);
  if (iVar6 != 1) {
    return;
  }
  iVar6 = *param_2;
  bVar11 = *(byte *)(param_2 + 2) & 0x7f;
  if (bVar11 == 0xe) {
    iVar7 = func_0x0c1b9ed0(uRam200bf388);
    if (iVar7 != 4) {
      return;
    }
    func_0x0c47485a(*(undefined4 *)(iVar6 + 8));
    iVar7 = func_0x0c1b9ec2();
    if (iVar7 == 0) {
LAB_0c1de684:
      *(undefined2 *)(iVar6 + 0x36) = *(undefined2 *)(iVar6 + 0x38);
code_r0x0c1de688:
      func_0x0c1d9138(iVar6);
      return;
    }
code_r0x0c1de5de:
    func_0x0c1d8f48(iVar6);
  }
  else {
    if (0x16 < bVar11) {
      if (bVar11 != 0x2c) {
        if (bVar11 == 0x2e) {
          iVar7 = param_2[4];
          iVar6 = func_0x0c1ba7f6(iVar6,0);
          *(undefined2 *)(iVar7 + 2) = *(undefined2 *)(iVar6 + 8);
          return;
        }
        if (bVar11 != 0x2b) {
          return;
        }
      }
      func_0x0c1bb0da(iVar6);
      return;
    }
    if ((*(byte *)(param_2 + 2) & 0x78) == 0) {
      return;
    }
    switch(bVar11) {
    case 8:
code_r0x0c1de698:
      func_0x0c474864(iVar6);
      break;
    case 0xd:
      uVar14 = (uint)*(byte *)param_2[4];
      if (uVar14 - 0x12 < 2) {
        if (-1 < *(int *)(*(int *)(iVar6 + 0x24) + 0x1c) << 0x1f) {
          uVar14 = *(ushort *)(iVar6 + 0x36) + 1;
          if (*(ushort *)(iVar6 + 0x34) <= uVar14) {
            return;
          }
          goto code_r0x0c1de656;
        }
      }
      else {
        if (uVar14 != 0x14) {
          if (0x14 < uVar14) {
            if (uVar14 != 0x1b) {
              return;
            }
            goto LAB_0c1de684;
          }
          if (uVar14 == 10) {
            if (iVar6 == iRam200bf38c) {
              return;
            }
            goto code_r0x0c1de698;
          }
          if (uVar14 != 0x11) {
            return;
          }
        }
        if (-1 < *(int *)(*(int *)(iVar6 + 0x24) + 0x1c) << 0x1f) {
          if (*(ushort *)(iVar6 + 0x36) == 0) {
            return;
          }
          uVar14 = *(ushort *)(iVar6 + 0x36) - 1;
code_r0x0c1de656:
          *(short *)(iVar6 + 0x36) = (short)uVar14;
          func_0x0c1e1748(iVar6);
          return;
        }
      }
      goto code_r0x0c1de5de;
    case 0xf:
    case 0x10:
      goto code_r0x0c1de688;
    case 0x16:
      uVar8 = func_0x0c1c12d0(param_2);
      sVar1 = func_0x0c1ba6ac(iVar6,0);
      sVar2 = func_0x0c1ba2b8(iVar6,0);
      sVar3 = func_0x0c1ba2c6(iVar6,0);
      sVar4 = func_0x0c1ba18c(iVar6,0);
      func_0x0c1c3e1c(auStack_80);
      func_0x0c1baae4(iVar6,0x20000,auStack_80);
      iVar7 = *(int *)(iVar6 + 0x28);
      if (iVar7 == 0) {
        iVar7 = func_0x0c1d9a5c(0x80);
        FUN_0c1da064(iVar6,iVar7,0x80);
      }
      bVar11 = *(byte *)(iVar6 + 0x3c);
      iVar9 = func_0x0c1baf34(iVar6,0);
      bVar15 = (bVar11 & 0xf) != 1;
      iVar13 = *(int *)(iVar6 + 0x2c);
      if (iVar13 != 0) {
        iVar10 = func_0x0c1c1780(iVar13);
        if (iVar10 == 2) {
          FUN_0c1d9f40(&uStack_54,iVar13,uStack_7c,(int)sStack_62,(int)sStack_64,0x1fff,uStack_59);
          uVar12 = (uint)(short)uStack_54;
          uVar14 = (int)uStack_54._2_2_;
        }
        else {
          iVar13 = func_0x0c1c4020(iVar13,&uStack_54);
          if (iVar13 == 1) {
            uVar12 = (uStack_54 << 0xb) >> 0x15;
            uVar14 = uStack_54 >> 0x15;
          }
          else {
            uVar12 = 0xffffffff;
            uVar14 = uVar12;
          }
        }
        if (iVar9 != 1 && bVar15) {
          sStack_84 = *(short *)(iVar6 + 0x18) - (sVar3 + sVar1);
          sStack_88 = sStack_84 - (short)uVar12;
          sStack_84 = sStack_84 + -1;
        }
        else {
          sStack_88 = *(short *)(iVar6 + 0x14) + sVar2 + sVar1;
          sStack_84 = sStack_88 + -1 + (short)uVar12;
        }
        sStack_86 = *(short *)(iVar6 + 0x16);
        if (iVar10 == 2) {
          sStack_86 = sStack_86 + sVar1 + sVar4;
          sStack_82 = sStack_86 + -1 + (short)uVar14;
          func_0x0c1c5d14(uVar8,auStack_80,&sStack_88,*(undefined4 *)(iVar6 + 0x2c),0);
        }
        else {
          sStack_86 = sStack_86 +
                      (short)((int)((int)(short)((*(short *)(iVar6 + 0x1a) + 1) - sStack_86) -
                                   uVar14) / 2);
          sStack_82 = sStack_86 + (short)uVar14 + -1;
          func_0x0c1c3df4(&uStack_54);
          func_0x0c1bab84(iVar6,0x20000,&uStack_54);
          uStack_50 = CONCAT22((short)((int)uVar14 / 2),(short)((int)uVar12 / 2));
          uVar5 = func_0x0c1bae4e(iVar6,0x20000);
          uStack_54 = CONCAT22(uStack_54._2_2_,uVar5);
          func_0x0c1c6378(uVar8,&uStack_54,&sStack_88,*(undefined4 *)(iVar6 + 0x2c));
        }
      }
      func_0x0c1c3e1c(&uStack_54);
      func_0x0c1baae4(iVar6,0,&uStack_54);
      FUN_0c1d9f40(&sStack_8c,iVar7,uStack_50,(int)sStack_36,(int)sStack_38,0x1fff,uStack_2d);
      sStack_86 = sVar1 + sVar4 + *(short *)(iVar6 + 0x16);
      sStack_82 = sStack_86 + sStack_8a;
      if (*(int *)(iVar6 + 0x2c) == 0) {
        sStack_88 = *(short *)(iVar6 + 0x14) +
                    (short)(((int)(short)((*(short *)(iVar6 + 0x18) + 1) - *(short *)(iVar6 + 0x14))
                            - (int)sStack_8c) / 2);
        sStack_84 = sStack_8c + sStack_88;
      }
      else if (iVar9 != 1 && bVar15) {
        sStack_88 = sVar2 + sVar1 + *(short *)(iVar6 + 0x14);
        sStack_84 = sStack_8c + sStack_88;
      }
      else {
        sStack_84 = *(short *)(iVar6 + 0x18) - (sVar3 + sVar1);
        sStack_88 = sStack_84 - sStack_8c;
      }
      func_0x0c1c5d14(uVar8,&uStack_54,&sStack_88,iVar7,0);
      if (*(int *)(iVar6 + 0x28) == 0) {
        func_0x0c1d99dc(iVar7);
      }
    }
  }
  return;
}


