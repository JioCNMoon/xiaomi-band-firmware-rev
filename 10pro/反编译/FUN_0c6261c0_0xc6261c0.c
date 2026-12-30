// FUN_0c6261c0 @ 0xc6261c0  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c6261c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uStack_fc;
  uint uStack_f8;
  undefined1 auStack_f4 [205];
  undefined1 auStack_27 [3];
  
  iVar1 = FUN_0c6090a4();
  FUN_0c12ba64(param_2);
  if (iVar1 == 1) {
    iVar2 = FUN_0c625898(param_1,param_2,1);
    iVar9 = param_3 + 1;
LAB_0c6261f0:
    iVar1 = FUN_0c12ba1c(param_2);
    if (iVar1 != 0) {
LAB_0c62627a:
      iVar1 = FUN_0c60bfd0(param_1,0);
      return iVar1;
    }
    if (iVar2 == 0) {
LAB_0c62638e:
      FUN_0c6090bc(param_1,0xfffffffe);
      FUN_0c609d88(param_1);
    }
  }
  else {
    FUN_0c60c250(param_1,iVar1 + 0x13,0x2cb3b1d0);
    iVar9 = param_3;
    do {
      while (iVar2 = FUN_0c6093a8(param_1,iVar9), iVar2 == 3) {
        iVar2 = FUN_0c60c3e8(param_1,iVar9);
        if (iVar2 == 0) {
          iVar2 = FUN_0c12b3b4(param_2);
          FUN_0c12b978(iVar2,param_2);
          FUN_0c609e20(param_1,0x2cb31d9c);
          iVar2 = iVar2 + 1;
          if (iVar2 != 0) {
            iVar2 = 1;
          }
        }
        else {
          iVar2 = reinterpret_cast(param_1,param_2,iVar2);
        }
LAB_0c6262a0:
        iVar9 = iVar9 + 1;
        if (param_3 + -1 + iVar1 == iVar9) goto LAB_0c6261f0;
        if (iVar2 == 0) {
          iVar1 = FUN_0c12ba1c(param_2);
          if (iVar1 == 0) goto LAB_0c62638e;
          goto LAB_0c62627a;
        }
      }
      pbVar3 = (byte *)FUN_0c60c2cc(param_1,iVar9,0);
      bVar6 = *pbVar3;
      if (bVar6 == 0x2a) {
        bVar6 = pbVar3[1];
      }
      if (bVar6 == 0x6c) {
        iVar2 = FUN_0c625898(param_1,param_2,1);
        goto LAB_0c6262a0;
      }
      if (bVar6 < 0x6d) {
        if (bVar6 == 0x4c) {
          iVar2 = FUN_0c625898(param_1,param_2,0);
          goto LAB_0c6262a0;
        }
        if (bVar6 != 0x61) goto LAB_0c6263ac;
        static_cast(param_1,param_2);
      }
      else {
        if (bVar6 != 0x6e) {
LAB_0c6263ac:
          iVar1 = FUN_0c60b8d8(param_1,iVar9,0x2cc05ca0);
          return iVar1;
        }
        uStack_f8 = 0;
        puVar4 = (undefined4 *)FUN_0c1253c4();
        uVar11 = (uint)*(byte *)*puVar4;
        do {
          uStack_fc = FUN_0c12b3b4(param_2);
          iVar2 = FUN_0c1242c4();
        } while (iVar2 != 0);
        if ((uStack_fc == 0x2d) || (uStack_fc == 0x2b)) {
          uStack_f8 = 1;
          auStack_f4[0] = (undefined1)uStack_fc;
          uStack_fc = FUN_0c12b3b4();
        }
        if (uStack_fc == 0x30) {
          if (199 < uStack_f8) {
            iVar2 = 0;
            auStack_f4[0] = 0;
            goto LAB_0c626320;
          }
          auStack_f4[uStack_f8] = 0x30;
          uStack_fc = FUN_0c12b3b4();
          if ((uStack_fc & 0xffffffdf) != 0x58) {
LAB_0c626458:
            iVar2 = 1;
            uStack_f8 = uStack_f8 + 1;
            goto LAB_0c626320;
          }
          if (199 < uStack_f8 + 1) {
            auStack_f4[0] = 0;
            goto LAB_0c626458;
          }
          puVar8 = auStack_27 + uStack_f8;
          auStack_f4[uStack_f8 + 1] = (char)uStack_fc;
          uStack_fc = FUN_0c12b3b4();
          iVar10 = 0;
          uStack_f8 = uStack_f8 + 2;
          while (iVar2 = FUN_0c124300(uStack_fc), iVar2 != 0) {
            if (199 < (int)uStack_f8) {
              if (uVar11 != uStack_fc) {
                puVar8 = (undefined1 *)0x1;
              }
              auStack_f4[0] = 0;
              if (uVar11 == uStack_fc) goto joined_r0x0c6265a8;
              goto LAB_0c6263fc;
            }
            puVar8 = (undefined1 *)(uStack_f8 + 0xd8);
            (&stack0xfffffe34)[(int)puVar8] = (char)uStack_fc;
            uStack_fc = FUN_0c12b3b4();
            iVar10 = iVar10 + 1;
            uStack_f8 = uStack_f8 + 1;
          }
          puVar8 = (undefined1 *)0x1;
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
LAB_0c626320:
          iVar10 = 0;
          while (uStack_fc - 0x30 < 10) {
            if (199 < (int)uStack_f8) {
              iVar10 = iVar10 + iVar2;
              auStack_f4[0] = 0;
              goto joined_r0x0c6264d4;
            }
            auStack_f4[uStack_f8] = (char)uStack_fc;
            uStack_fc = FUN_0c12b3b4();
            iVar10 = iVar10 + 1;
            uStack_f8 = uStack_f8 + 1;
          }
          puVar8 = (undefined1 *)0x0;
        }
        iVar10 = iVar10 + iVar2;
        if (uVar11 == uStack_fc) {
LAB_0c626400:
          if (199 < (int)uStack_f8) {
            auStack_f4[0] = 0;
            goto LAB_0c62640c;
          }
          auStack_f4[uStack_f8] = (char)uStack_fc;
          uStack_fc = FUN_0c12b3b4();
          if (puVar8 != (undefined1 *)0x0) {
            iVar2 = 0;
            uStack_f8 = uStack_f8 + 1;
            while (iVar5 = FUN_0c124300(uStack_fc), iVar5 != 0) {
              if (199 < (int)uStack_f8) {
                auStack_f4[0] = 0;
                break;
              }
              auStack_f4[uStack_f8] = (char)uStack_fc;
              uStack_fc = FUN_0c12b3b4();
              iVar2 = iVar2 + 1;
              uStack_f8 = uStack_f8 + 1;
            }
            iVar10 = iVar10 + iVar2;
joined_r0x0c6265a8:
            if (iVar10 == 0) goto LAB_0c626352;
            goto LAB_0c6265ac;
          }
          iVar2 = 0;
          uStack_f8 = uStack_f8 + 1;
          while (uStack_fc - 0x30 < 10) {
            if (199 < (int)uStack_f8) {
              iVar10 = iVar10 + iVar2;
              auStack_f4[0] = 0;
              goto joined_r0x0c6264d4;
            }
            auStack_f4[uStack_f8] = (char)uStack_fc;
            uStack_fc = FUN_0c12b3b4();
            iVar2 = iVar2 + 1;
            uStack_f8 = uStack_f8 + 1;
          }
          iVar10 = iVar10 + iVar2;
joined_r0x0c6264d4:
          if (iVar10 != 0) goto LAB_0c626346;
        }
        else {
LAB_0c6263fc:
          if (uStack_fc == 0x2e) goto LAB_0c626400;
LAB_0c62640c:
          if (iVar10 != 0) {
            if (puVar8 == (undefined1 *)0x0) {
LAB_0c626346:
              uVar11 = 0x45;
              uVar7 = 0x65;
            }
            else {
LAB_0c6265ac:
              uVar11 = 0x50;
              uVar7 = 0x70;
            }
            if ((uVar7 == uStack_fc) || (uVar11 == uStack_fc)) {
              uVar11 = uStack_f8;
              if ((int)uStack_f8 < 200) {
                uVar11 = uStack_f8 + 1;
                auStack_f4[uStack_f8] = (char)uStack_fc;
                uStack_fc = FUN_0c12b3b4();
                if ((uStack_fc == 0x2d) || (uStack_fc == 0x2b)) {
                  if (199 < (int)uVar11) goto LAB_0c62641e;
                  auStack_f4[uStack_f8 + 1] = (char)uStack_fc;
                  uStack_fc = FUN_0c12b3b4();
                  uVar11 = uStack_f8 + 2;
                }
                while (uStack_f8 = uVar11, uStack_fc - 0x30 < 10) {
                  uVar11 = uStack_f8;
                  if (199 < (int)uStack_f8) goto LAB_0c62641e;
                  auStack_f4[uStack_f8] = (char)uStack_fc;
                  uStack_fc = FUN_0c12b3b4();
                  uVar11 = uStack_f8 + 1;
                }
              }
              else {
LAB_0c62641e:
                uStack_f8 = uVar11;
                auStack_f4[0] = 0;
              }
            }
          }
        }
LAB_0c626352:
        FUN_0c12b978(uStack_fc,param_2);
        auStack_f4[uStack_f8] = 0;
        iVar2 = FUN_0c609874(param_1,auStack_f4);
        if (iVar2 == 0) {
          FUN_0c609d88(param_1);
          iVar9 = iVar9 + 1;
          iVar1 = FUN_0c12ba1c(param_2);
          if (iVar1 != 0) goto LAB_0c62627a;
          goto LAB_0c62638e;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 != param_3 + -1 + iVar1);
    iVar1 = FUN_0c12ba1c(param_2);
    if (iVar1 != 0) goto LAB_0c62627a;
  }
  return iVar9 - param_3;
}


