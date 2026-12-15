// FUN_0c5e5ea4 @ 0xc5e5ea4  (thumb)

void FUN_0c5e5ea4(int param_1,char *param_2)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uStack_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [4];
  undefined1 uStack_2c;
  uint uStack_24;
  uint uStack_20;
  
  iVar3 = FUN_0c54c764(0x2cc364c4,0);
  uVar7 = *(undefined4 *)(param_1 + 400);
  if (iVar3 != 0) {
    iVar3 = 1;
  }
  *(char *)(param_1 + 0x1b0) = (char)iVar3;
  uVar8 = (uint)(byte)param_2[8];
  FUN_0ca4ef40(3,0,0x2cc3e834,0x2cc3e42c,*param_2,iVar3,uVar7,uVar8);
  cVar1 = *param_2;
  if (cVar1 == '\a') {
    if ((byte)param_2[8] - 0xd < 2) {
      uVar5 = (uint)*(byte *)(param_1 + 0x1b0);
      if (uVar5 != 0) goto LAB_0c5e61fc;
      if (*(int *)(param_1 + 400) != 0) {
        uVar6 = *(undefined4 *)(param_1 + 0x180);
        uStack_58 = uVar5;
        uStack_54 = uVar5;
        uStack_50 = uVar5;
        uStack_4c = uVar5;
        FUN_0ca61a5c(1,&uStack_58);
        uVar5 = (int)uStack_50 / 1000000;
        iVar4 = FUN_0caffef4(uVar6,uStack_58 * 0x7d,uStack_58 * 1000 + uVar5,
                             ((uStack_54 +
                              ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                               (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e)
                              + (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 |
                             uStack_58 * 0x7d >> 0x1d) +
                             ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar5),3);
        FUN_0ca4ef40(3,0,0x2cc3e860,0x2cc3e42c,iVar4,iVar3,uVar7,uVar8);
        goto joined_r0x0c5e61c4;
      }
    }
    else {
      if (1 < (byte)param_2[8] - 7) {
        return;
      }
      if (cRam201041c7 != -1) {
        iVar4 = FUN_0c54c764(0x2cc364c4,0);
        iVar3 = iVar4;
        if (iVar4 != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0x1b0) = (char)iVar3;
        if (cRam20104dae != '\0') {
          return;
        }
        if (iVar4 == 0) {
          return;
        }
        if (cRam201041cb == '\0') {
          return;
        }
        if (cRam201041c7 == -1) {
          return;
        }
        goto FUN_0c5e5c00;
      }
      if (*(int *)(param_1 + 400) != 0) {
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        uVar7 = *(undefined4 *)(param_1 + 0x180);
        FUN_0ca61a5c(1,&uStack_58);
        uVar8 = (int)uStack_50 / 1000000;
        iVar4 = FUN_0caffef4(uVar7,uStack_58 * 0x7d,uStack_58 * 1000 + uVar8,
                             ((uStack_54 +
                              ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                               (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e)
                              + (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 |
                             uStack_58 * 0x7d >> 0x1d) +
                             ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar8),3);
joined_r0x0c5e61c4:
        if (iVar4 == 4) {
          bRam20104dad = bRam20104dad + '\x01';
          FUN_0c5e5178(param_1);
        }
      }
    }
LAB_0c5e5fcc:
    if (cRam20104dae != '\0') {
      FUN_0ca4ef40(6,0,0x2cc3e820,0x2cc3e42c);
      FUN_0caffbfc(*(undefined4 *)(param_1 + 0x180),0xc5e44e5);
      FUN_0caffc64(*(undefined4 *)(param_1 + 0x180),&UNK_0c5e65a9);
      FUN_0caffe54(*(undefined4 *)(param_1 + 0x180));
      FUN_0c54f124(param_1,0x2ce0a778,0);
      FUN_0c54f124(param_1,0x2cd80e50,0);
      FUN_0c54f124(param_1,0x2cdbc2e4,0);
      FUN_0c5db6e4(param_1 + 0x28);
      *(undefined4 *)(param_1 + 400) = 0;
      cRam20104db8 = 0;
      cRam20104dae = 0;
      return;
    }
  }
  else {
    if (cVar1 == '\x02') {
      if (*(short *)(param_2 + 8) == 0x60b) {
        func_0x0c596e18(&uStack_58,0,0x40);
        FUN_0ca46938(&uStack_58,0x3f,0x2cc355d4,*(undefined4 *)(iRam20104da8 + 400));
        FUN_0ca4ef40(3,0,0x2cc3e7cc,0x2cc3e42c,*(undefined4 *)(iRam20104da8 + 400),iVar3,uVar7,uVar8
                    );
        FUN_0c561a7c(0x2cc2f8b8,0xc5e4465,&uStack_58,0);
        return;
      }
      if (param_2[8] == '\x14') {
        uVar8 = (uint)*(byte *)(param_1 + 0x1b0);
        if (uVar8 == 0) {
          if (*(int *)(param_1 + 400) != 0) {
            uVar7 = *(undefined4 *)(param_1 + 0x180);
            uStack_58 = uVar8;
            uStack_54 = uVar8;
            uStack_50 = uVar8;
            uStack_4c = uVar8;
            FUN_0ca61a5c(1,&uStack_58);
            uVar8 = (int)uStack_50 / 1000000;
            iVar4 = FUN_0caffef4(uVar7,uStack_58 * 0x7d,uStack_58 * 1000 + uVar8,
                                 ((uStack_54 +
                                  ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                                   (uint)(uStack_58 * 0x20 < uStack_58)) * 4 |
                                  uStack_58 * 0x1f >> 0x1e) +
                                  (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 |
                                 uStack_58 * 0x7d >> 0x1d) +
                                 ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar8),3);
            goto joined_r0x0c5e61c4;
          }
          goto LAB_0c5e5fcc;
        }
LAB_0c5e61fc:
        iVar4 = FUN_0c54c764(0x2cc364c4,0);
        iVar3 = iVar4;
        if (iVar4 != 0) {
          iVar3 = 1;
        }
        *(char *)(param_1 + 0x1b0) = (char)iVar3;
        if (cRam20104dae != '\0') {
          return;
        }
        if (iVar4 == 0) {
          return;
        }
        if (cRam201041cb == '\0') {
          return;
        }
        if (cRam201041c7 == -1) {
          return;
        }
FUN_0c5e5c00:
        FUN_0c5db6e4(param_1 + 0x28);
        FUN_0cb00498();
        FUN_0ca4ef40(6,0,0x2cc3e7ec,0x2cc3e42c);
        uVar7 = FUN_0caffc98(1);
        *(undefined4 *)(param_1 + 0x180) = uVar7;
        FUN_0caffbc8(uVar7,0xc5e44e5);
        FUN_0caffc30(*(undefined4 *)(param_1 + 0x180),&UNK_0c5e65a9);
        FUN_0c54f0a8(param_1,0x2ce0a778,0,0);
        FUN_0c54f0a8(param_1,0x2cd80e50,0,0);
        FUN_0c54f0a8(param_1,0x2cdbc2e4,0,0);
        cRam20104dae = 1;
        return;
      }
      if (*(short *)(param_2 + 8) != 0x305) {
        return;
      }
      if (cRam20104db8 == '\0') {
        return;
      }
      if (*(int *)(param_2 + 0xc) != 2) {
        return;
      }
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uVar6 = *(undefined4 *)(param_1 + 0x180);
      FUN_0ca61a5c(1,&uStack_58);
      uVar7 = 3;
    }
    else {
      if (cVar1 == '\b') {
        if (param_2[8] != '\x01') {
          return;
        }
        if (*(int *)(param_1 + 400) == 0) {
          return;
        }
        uVar7 = *(undefined4 *)(param_1 + 0x180);
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = 0;
        uStack_4c = 0;
        FUN_0ca61a5c(1,&uStack_58);
        uVar8 = (int)uStack_50 / 1000000;
        iVar3 = FUN_0caffef4(uVar7,uStack_58 * 0x7d,uStack_58 * 1000 + uVar8,
                             ((uStack_54 +
                              ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                               (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e)
                              + (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 |
                             uStack_58 * 0x7d >> 0x1d) +
                             ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar8),2);
        if (iVar3 != 4) {
          return;
        }
        bRam20104dad = bRam20104dad + 1;
        uStack_58 = (uint)bRam20104dad;
        FUN_0ca4ef40(3,0,0x2cc3e61c,0x2cc3e42c);
        if (bRam20104dad < 3) {
          *(undefined1 *)(param_1 + 0x1bc) = 1;
          uStack_2c = 1;
          uRam20104dac = 0;
          FUN_0c54f124(param_1,0x2cd93e0c,0x19,0);
          FUN_0c54f124(param_1,0x2cdbc2ac,0,0);
          uStack_58 = *(uint *)(iRam20104da8 + 0x1b8);
          uStack_44 = 0;
          iStack_48 = param_1;
          uStack_20 = uStack_58;
          FUN_0ca4ef40(3,0,0x2cc3e648,0x2cc3e42c);
          auStack_30[0] = 2;
          uStack_58 = *(uint *)(iRam20104da8 + 0x1b4);
          *(uint *)(iRam20104da8 + 400) = uStack_58;
          uStack_54 = uStack_58;
          uStack_24 = uStack_58;
          FUN_0ca4ef40(3,0,0x2cc3e514,0x2cc3e42c);
          uVar5 = (uint)uRam2ce0a76c;
          uVar8 = FUN_0c287554(*(undefined4 *)(iRam20104da8 + 0x18c),auStack_30,uVar5);
          if (uVar8 != uVar5) {
            puVar2 = (uint *)FUN_0ca40254();
            uStack_50 = *(int *)(iRam20104da8 + 0x184);
            uStack_54 = *puVar2;
            uStack_58 = 0xffffffff;
            FUN_0ca4ef40(3,0,0x2cc3e538,0x2cc3e42c);
          }
          uVar7 = *(undefined4 *)(iRam20104da8 + 0x180);
          uStack_40 = 0;
          iStack_3c = 0;
          iStack_38 = 0;
          uStack_34 = 0;
          FUN_0ca61a5c(1,&uStack_40);
          uStack_58 = 6;
          uVar8 = iStack_38 / 1000000;
          iVar3 = iStack_3c +
                  ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_40 * 0x7c,uStack_40);
          FUN_0caffebc(uVar7,iVar3,uStack_40 * 1000 + uVar8,
                       (iVar3 * 8 | uStack_40 * 0x7d >> 0x1d) +
                       ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar8));
          FUN_0c5e4328(&iStack_48);
          uStack_44 = CONCAT31(uStack_44._1_3_,1);
          FUN_0c5e4328(&iStack_48);
          iVar3 = iRam20104da8;
          *(undefined4 *)(iRam20104da8 + 0x1b4) = 0;
          *(undefined4 *)(iVar3 + 0x1b8) = 0;
          cRam20104db8 = 0;
          *(undefined1 *)(iVar3 + 0x194) = 0;
          *(undefined4 *)(iVar3 + 400) = 0;
          return;
        }
        return;
      }
      if (cVar1 != '\x01') {
        return;
      }
      if (param_2[10] != '\x03') {
        return;
      }
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uVar6 = *(undefined4 *)(param_1 + 0x180);
      FUN_0ca61a5c(1,&uStack_58);
      uVar7 = 5;
    }
    uVar8 = (int)uStack_50 / 1000000;
    FUN_0caffebc(uVar6,uStack_58 * 0x7d,uStack_58 * 1000 + uVar8,
                 ((uStack_54 +
                  ((((uStack_54 << 5 | uStack_58 >> 0x1b) - uStack_54) -
                   (uint)(uStack_58 * 0x20 < uStack_58)) * 4 | uStack_58 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_58 * 0x7c,uStack_58)) * 8 | uStack_58 * 0x7d >> 0x1d) +
                 ((int)uVar8 >> 0x1f) + (uint)CARRY4(uStack_58 * 1000,uVar8),uVar7);
  }
  return;
}


