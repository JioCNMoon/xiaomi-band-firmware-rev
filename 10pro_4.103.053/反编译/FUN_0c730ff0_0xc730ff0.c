// FUN_0c730ff0 @ 0xc730ff0  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c730ff0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  uint uStack_224;
  int iStack_220;
  uint uStack_21c;
  int iStack_218;
  undefined4 uStack_214;
  undefined4 auStack_210 [8];
  char acStack_1f0 [52];
  uint uStack_1bc;
  byte abStack_1b8 [4];
  uint uStack_1b4;
  byte bStack_1b0;
  uint uStack_1ac;
  byte bStack_1a8;
  uint uStack_1a4;
  byte bStack_1a0;
  uint uStack_19c;
  byte bStack_198;
  uint uStack_194;
  byte bStack_190;
  uint uStack_18c;
  byte bStack_188;
  uint uStack_184;
  byte bStack_180;
  
  iVar1 = FUN_0c54c764(0x2cc84384,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0ca53f70(0x2cc843a8,0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0ca53f70(0x2cc843a8,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0c9141f0(0x2cc843a8,0x2cc843c4);
    iVar2 = FUN_0ca53f70(0x2cc843a8,0);
    if (iVar2 == 0) {
      iVar2 = FUN_0c9141f0(0x2cc843a8,0x2cc843dc);
      if (iVar1 == 0) goto LAB_0c73103e;
      func_0x0c596e18(acStack_1f0,0,0x33);
      if (((iVar2 == 0) || (iVar2 = FUN_0c730fac(acStack_1f0), iVar2 != 0)) ||
         (iVar2 = FUN_0ca53f70(0x2cc843a8,0), iVar2 != 0)) goto joined_r0x0c7311b2;
      goto LAB_0c7313c6;
    }
    if (iVar1 == 0) {
      return;
    }
    func_0x0c596e18(acStack_1f0,0,0x33);
joined_r0x0c7311b2:
    if (iVar1 == 0x44) goto LAB_0c7311b4;
  }
  else {
    iVar1 = FUN_0ca53f70(0x2cc843a8,0);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = FUN_0c9141f0(0x2cc843a8,0x2cc843dc);
LAB_0c73103e:
    if (iVar2 == 0) {
      return;
    }
    func_0x0c596e18(acStack_1f0,0,0x33);
    iVar1 = FUN_0c730fac(acStack_1f0);
    if ((iVar1 != 0) || (iVar1 = FUN_0ca53f70(0x2cc843a8,0), iVar1 != 0)) goto LAB_0c731060;
    iVar1 = 0;
LAB_0c7313c6:
    iVar2 = FUN_0c9141f0(0x2cc843a8,0x2cc843dc);
    if (iVar2 == 0x194) {
      puVar13 = &uStack_1bc;
      iVar2 = FUN_0c914678(0x2cc843a8,0x2cc843dc,puVar13,0x194);
      if (iVar2 == 0x194) {
        if (uStack_1bc < 0x33) {
          if (uStack_1bc != 0) {
            puVar10 = puVar13 + uStack_1bc * 2;
            do {
              uVar12 = puVar13[1];
              uVar11 = (uint)(byte)uVar12;
              uVar14 = puVar13[2];
              if ((uVar11 - 1 < 0x32) && (acStack_1f0[uVar11] == '\0')) {
                FUN_0ca46938(auStack_210,0x20,0x2cc2fad0,0x2cc84464,uVar11);
                uVar4 = FUN_0c9141f0(0x2cc843a8,auStack_210);
                if (uVar4 < 0x81) {
                  iVar2 = ps_record_2(1,uVar4 + 1);
                  if (iVar2 == 0) {
                    FUN_0ca4ef40(3,0,0x2cc8449c,0x2cc843f0,0x2cdd8994,uVar11);
                  }
                  else if (uVar4 == 0) {
LAB_0c7314ea:
                    FUN_0ca46938(auStack_210,0x20,0x2cc2fad0,0x2cc844ec,uVar11);
                    uVar4 = FUN_0c9141f0(0x2cc843a8,auStack_210);
                    uVar5 = uVar4 / 6;
                    if ((uVar5 - 1 < 0x32) &&
                       ((uVar4 * -0x55555555 >> 1 | uVar4 * -0x80000000) < 0x2aaaaaab)) {
                      iVar3 = ps_record_2(uVar5,6);
                      if (iVar3 == 0) {
                        uVar9 = 0x2cc84528;
                        goto LAB_0c7316e8;
                      }
                      uVar6 = FUN_0c914678(0x2cc843a8,auStack_210,iVar3);
                      if (uVar4 == uVar6) {
                        uStack_21c = uVar5 & 0xffff;
                        uStack_214 = (uint)CONCAT11((char)uVar14,uVar14 - 1 < 8);
                        uStack_224 = (uint)(byte)uVar12;
                        iStack_220 = iVar2;
                        iStack_218 = iVar3;
                        iVar7 = FUN_0c902560(&uStack_224);
                        FUN_0ca57f88(iVar2);
                        FUN_0ca57f88(iVar3);
                        if (iVar7 == 0) {
                          acStack_1f0[uVar11] = '\x01';
                        }
                        else {
                          FUN_0ca4ef40(3,0,0x2cc84580,0x2cc843f0,0x2cdd8994,uVar11);
                        }
                      }
                      else {
                        FUN_0ca4ef40(3,0,0x2cc84554,0x2cc843f0,0x2cdd8994,uVar11);
                        FUN_0ca57f88(iVar2);
                        FUN_0ca57f88(iVar3);
                      }
                    }
                    else {
                      FUN_0ca4ef40(3,0,0x2cc84500,0x2cc843f0,0x2cdd8994,uVar11,uVar4);
                      FUN_0ca57f88(iVar2);
                    }
                  }
                  else {
                    uVar5 = FUN_0c914678(0x2cc843a8,auStack_210,iVar2,uVar4);
                    if (uVar4 == uVar5) {
                      if (0x20 < uVar4) {
                        iVar3 = 0x20;
                        pbVar8 = (byte *)(iVar2 + 0x21);
                        do {
                          pbVar8 = pbVar8 + -1;
                          if ((*pbVar8 & 0xc0) != 0x80) break;
                          iVar3 = iVar3 + -1;
                        } while (iVar3 != 0);
                        *(undefined1 *)(iVar2 + iVar3) = 0;
                      }
                      goto LAB_0c7314ea;
                    }
                    uVar9 = 0x2cc844c4;
LAB_0c7316e8:
                    FUN_0ca4ef40(3,0,uVar9,0x2cc843f0,0x2cdd8994,uVar11);
                    FUN_0ca57f88(iVar2);
                  }
                }
                else {
                  FUN_0ca4ef40(3,0,0x2cc84474,0x2cc843f0,0x2cdd8994,uVar11,uVar4);
                }
              }
              puVar13 = puVar13 + 2;
            } while (puVar13 != puVar10);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc84448,0x2cc843f0,0x2cdd8994,uStack_1bc);
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc84424,0x2cc843f0,0x2cdd8994);
      }
    }
    else if (iVar2 != 0) {
      FUN_0ca4ef40(3,0,0x2cc84400,0x2cc843f0,0x2cdd8994,iVar2);
    }
    if (iVar1 == 0x44) {
LAB_0c7311b4:
      iVar1 = FUN_0c902ecc(&uStack_1bc,8);
      if (iVar1 < 0) {
        FUN_0ca4ef40(3,0,0x2cc845a8,0x2cc843f0,0x2cdd89b0,iVar1);
        goto LAB_0c731060;
      }
      if ((iVar1 != 0) &&
         ((abStack_1b8[0] != 0 ||
          ((iVar1 != 1 &&
           ((bStack_1b0 != 0 ||
            ((iVar1 != 2 &&
             ((bStack_1a8 != 0 ||
              ((iVar1 != 3 &&
               ((bStack_1a0 != 0 ||
                ((iVar1 != 4 &&
                 ((bStack_198 != 0 ||
                  ((iVar1 != 5 &&
                   ((bStack_190 != 0 ||
                    ((iVar1 != 6 && ((bStack_188 != 0 || ((iVar1 != 7 && (bStack_180 != 0)))))))))))
                  ))))))))))))))))))) goto LAB_0c731060;
      auStack_210[0] = 0;
      auStack_210[1] = 0;
      iVar1 = FUN_0c914678(0x2cc843a8,0x2cc843c4,&uStack_1bc,0x44);
      if (iVar1 != 0x44) {
        FUN_0ca4ef40(3,0,0x2cc845cc,0x2cc843f0,0x2cdd8978);
        goto LAB_0c731060;
      }
      if (uStack_1bc - 1 < 8) {
        uVar12 = (uint)abStack_1b8[0];
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c731266:
            abStack_1b8[0] = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_1bc & 0xff,uVar12), iVar1 == 0)) goto LAB_0c731266;
        *(byte *)((int)auStack_210 + (uStack_1bc - 1)) = abStack_1b8[0];
      }
      if (uStack_1b4 - 1 < 8) {
        uVar12 = (uint)bStack_1b0;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c73128e:
            bStack_1b0 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_1b4 & 0xff,uVar12), iVar1 == 0)) goto LAB_0c73128e;
        *(byte *)((int)auStack_210 + (uStack_1b4 - 1)) = bStack_1b0;
      }
      if (uStack_1ac - 1 < 8) {
        uVar12 = (uint)bStack_1a8;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c7312b6:
            bStack_1a8 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_1ac & 0xff,uVar12), iVar1 == 0)) goto LAB_0c7312b6;
        *(byte *)((int)auStack_210 + (uStack_1ac - 1)) = bStack_1a8;
      }
      if (uStack_1a4 - 1 < 8) {
        uVar12 = (uint)bStack_1a0;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c7312de:
            bStack_1a0 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_1a4 & 0xff,uVar12), iVar1 == 0)) goto LAB_0c7312de;
        *(byte *)((int)auStack_210 + (uStack_1a4 - 1)) = bStack_1a0;
      }
      if (uStack_19c - 1 < 8) {
        uVar12 = (uint)bStack_198;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c731306:
            bStack_198 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_19c & 0xff,uVar12), iVar1 == 0)) goto LAB_0c731306;
        *(byte *)((int)auStack_210 + (uStack_19c - 1)) = bStack_198;
      }
      if (uStack_194 - 1 < 8) {
        uVar12 = (uint)bStack_190;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c73132e:
            bStack_190 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_194 & 0xff,uVar12), iVar1 == 0)) goto LAB_0c73132e;
        *(byte *)((int)auStack_210 + (uStack_194 - 1)) = bStack_190;
      }
      if (uStack_18c - 1 < 8) {
        uVar12 = (uint)bStack_188;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c731356:
            bStack_188 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_18c & 0xff,uVar12), iVar1 == 0)) goto LAB_0c731356;
        *(byte *)((int)auStack_210 + (uStack_18c - 1)) = bStack_188;
      }
      if (uStack_184 - 1 < 8) {
        uVar12 = (uint)bStack_180;
        if (uVar12 - 1 < 0x32) {
          if (acStack_1f0[uVar12] == '\0') {
LAB_0c73137e:
            bStack_180 = 0;
          }
        }
        else if (((uVar12 != 0x80) && (9 < (uVar12 + 0x10 & 0xff))) ||
                (iVar1 = FUN_0c902e88(uStack_184 & 0xff,uVar12), iVar1 == 0)) goto LAB_0c73137e;
        *(byte *)((int)auStack_210 + (uStack_184 - 1)) = bStack_180;
      }
      iVar1 = FUN_0c901e90(auStack_210);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc845f0,0x2cc843f0,0x2cdd89b0);
      }
      goto LAB_0c731060;
    }
    if (iVar1 == 0) goto LAB_0c731060;
  }
  FUN_0ca4ef40(3,0,0x2cc84618,0x2cc843f0,0x2cdd89b0,iVar1);
LAB_0c731060:
  FUN_0c902168();
  iVar1 = FUN_0c54c618(0x2cc84384,1);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc8463c,0x2cc843f0,0x2cdd89b0);
  }
  iVar1 = FUN_0c9147ec(0x2cc843a8,0x2cc843c4);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  iVar2 = FUN_0c9147ec(0x2cc843a8,0x2cc843dc);
  if (iVar2 != 0) {
    iVar1 = iVar1 + 1;
  }
  iVar2 = 0;
  do {
    FUN_0ca46938(&uStack_1bc,0x20,0x2cc2fad0,0x2cc84464,iVar2);
    iVar3 = FUN_0c9147ec(0x2cc843a8,&uStack_1bc);
    if (iVar3 != 0) {
      iVar1 = iVar1 + 1;
    }
    FUN_0ca46938(&uStack_1bc,0x20,0x2cc2fad0,0x2cc844ec,iVar2);
    iVar3 = FUN_0c9147ec(0x2cc843a8,&uStack_1bc);
    iVar2 = iVar2 + 1;
    if (iVar3 != 0) {
      iVar1 = iVar1 + 1;
    }
  } while (iVar2 != 0x33);
  if (0 < iVar1) {
    FUN_0ca4ef40(4,0,0x2cc84668,0x2cc843f0,0x2cdd8958,iVar1);
  }
  FUN_0ca4ef40(6,0,0x2cc84690,0x2cc843f0,0x2cdd8958);
  return;
}


