//  @ 0xc3595f0  (thumb)

undefined8
FUN_0c3595f0(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;
  undefined8 uVar13;
  int *piStack_68;
  uint uStack_64;
  undefined4 uStack_5c;
  undefined1 auStack_58 [12];
  undefined4 uStack_4c;
  undefined1 auStack_48 [12];
  undefined1 auStack_3c [8];
  int iStack_34;
  
  piStack_68 = param_3;
  uStack_64 = param_4;
  uVar13 = func_0x0c152346(param_3,param_4,uRam200d59b4);
  iVar1 = (int)uVar13;
  if (cRam200d59cc != '\0') goto LAB_0c35961a;
  if (iVar1 == 0) {
    uVar2 = 0x192;
LAB_0c35962c:
    func_0x0c14da0e(param_1,0x2c709e43,0x2c709e33,uVar2);
    func_0x0c35f0d4(param_1);
    cRam200d59cc = '\x01';
  }
  else {
    piVar10 = (int *)*param_6;
    uVar11 = param_6[1];
    iVar3 = func_0x0c35c476(param_1,(int)((ulonglong)uVar13 >> 0x20),piVar10);
    if (iVar3 == 0) {
      uVar2 = 0x194;
      goto LAB_0c35962c;
    }
    if (0xfffffff4 < uVar11) {
      *piVar10 = *piVar10 + 1;
    }
    *(int **)(iVar1 + 0x10) = piVar10;
    *(uint *)(iVar1 + 0x14) = uVar11;
    uVar13 = func_0x0c092280(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                             *(undefined4 *)(iVar1 + 0x28));
    if ((int)uVar13 != 0) {
      uVar2 = 0x196;
      goto LAB_0c35962c;
    }
    if (cRam200d59cc == '\0') {
      if (*(int *)(iVar1 + 8) != 0) {
        *(int *)(*(int *)(iVar1 + 8) + 0x4c) = iVar1;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 3;
        iVar3 = func_0x0c35c476(param_1,(int)((ulonglong)uVar13 >> 0x20),param_6[2],param_6[3]);
        if (iVar3 != 0) {
          func_0x0c092280(*(undefined4 *)(iVar1 + 8),2);
          piVar8 = (int *)param_6[2];
          uVar11 = param_6[3];
          if (0xfffffff4 < uVar11) {
            *piVar8 = *piVar8 + 1;
          }
          *(int **)(iVar1 + 0x20) = piVar8;
          *(uint *)(iVar1 + 0x24) = uVar11;
        }
        if ((*(int *)(iVar1 + 0xc) == 1) &&
           (iVar4 = FUN_0c352ffc(), iVar3 = iRam200d280c, iVar4 == 0)) {
          iVar4 = *(int *)(iVar1 + 0x2c);
          if (iRam200d280c == 0) {
            func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70b33c,0xf7,0x2c70b394,0x2c70b35b,0x2c5e8ede,0x2c70ada5
                           );
            func_0x0c064b8a(0x2c70b3a8,0xf7,0);
          }
          iVar9 = *(int *)(iVar3 + 4);
          if (*(char *)(iVar9 + 1) == '\0') {
            iVar7 = 0x2c62996e;
            if (iVar4 != 0) {
              iVar7 = iVar4;
            }
            uStack_4c = 6;
            uVar2 = func_0x0c434888(iVar7);
            func_0x0c0781a8(auStack_48,iVar7,uVar2);
            uVar11 = *(uint *)(iVar9 + 0x138);
            if (uVar11 < *(uint *)(iVar9 + 0x13c)) {
              if (uVar11 != 0) {
                func_0x0c469680(uVar11,&uStack_4c);
              }
              *(uint *)(iVar9 + 0x138) = uVar11 + 0x10;
            }
            else {
              iVar12 = *(int *)(iVar9 + 0x134);
              iVar7 = (int)(uVar11 - iVar12) >> 4;
              uVar11 = iVar7 + 1;
              if (0xfffffff < uVar11) goto LAB_0c3597dc;
              uVar6 = *(uint *)(iVar9 + 0x13c) - iVar12;
              if (uVar6 < 0x7fffffe1) {
                uVar6 = ((int)uVar6 >> 4) << 1;
                if (uVar6 < uVar11) {
                  uVar6 = uVar11;
                }
              }
              else {
                uVar6 = 0xfffffff;
              }
              func_0x0c470fee(auStack_3c,uVar6,iVar7,iVar9 + 0x13c);
              if (iStack_34 != 0) {
                func_0x0c469680(iStack_34,&uStack_4c);
              }
              iStack_34 = iStack_34 + 0x10;
              func_0x0c36da7c(iVar9 + 0x134,auStack_3c);
              func_0x0c4696a2(auStack_3c);
            }
            func_0x0c0761d8(auStack_48);
            func_0x0c372468(*(int *)(iVar3 + 4) + 0x48);
          }
          else {
            iVar9 = iVar9 + 0x11c;
            func_0x0c078bfa(iVar9);
            iVar7 = 0x2c62996e;
            if (iVar4 != 0) {
              iVar7 = iVar4;
            }
            uStack_5c = 6;
            uVar2 = func_0x0c434888(iVar7);
            piVar10 = *(int **)(iVar3 + 4);
            func_0x0c0781a8(auStack_58,iVar7,uVar2);
            uVar11 = piVar10[0x4e];
            if (uVar11 < (uint)piVar10[0x4f]) {
              if (uVar11 != 0) {
                func_0x0c469680(uVar11,&uStack_5c);
              }
              piVar10[0x4e] = uVar11 + 0x10;
            }
            else {
              iVar12 = piVar10[0x4d];
              uVar11 = ((int)(uVar11 - iVar12) >> 4) + 1;
              uVar13 = CONCAT44(piVar10[0x4f],uVar11);
              if (0xfffffff < uVar11) {
LAB_0c3597dc:
                uVar13 = func_0x0c064b80();
              }
              uVar11 = (int)((ulonglong)uVar13 >> 0x20) - iVar12;
              if (uVar11 < 0x7fffffe1) {
                uVar11 = ((int)uVar11 >> 4) << 1;
                if (uVar11 < (uint)uVar13) {
                  uVar11 = (uint)uVar13;
                }
              }
              else {
                uVar11 = 0xfffffff;
              }
              func_0x0c470fee(auStack_3c,uVar11);
              if (iStack_34 != 0) {
                func_0x0c469680(iStack_34,&uStack_5c);
              }
              iStack_34 = iStack_34 + 0x10;
              func_0x0c36da7c(piVar10 + 0x4d,auStack_3c);
              func_0x0c4696a2(auStack_3c);
            }
            func_0x0c0761d8(auStack_58);
            func_0x0c09ba60(*(int *)(iVar3 + 4) + 0x48);
            func_0x0c03cc28(iVar9);
          }
          func_0x0c35e5e0(2,0x2c70b3b8,0x2c70b33c,0xf9,iVar4);
          func_0x0c35e5e0(3,0x2c70b3f1,0x2c70b3e7,0x1a1);
          if (0xfffffff4 < param_4) {
            *param_3 = *param_3 + 1;
          }
          func_0x0c14dac4(param_1,&UNK_0c3d773d,1,&piStack_68);
        }
        else {
          if (cRam200d59cc != '\0') goto LAB_0c35961a;
          iVar3 = func_0x0c091b74(*(undefined4 *)(*(int *)(iVar1 + 4) + 4),
                                  *(undefined4 *)(iVar1 + 8),&UNK_0c3d7489);
          if (iVar3 != 0) {
            uVar2 = 0x1ac;
            goto LAB_0c35962c;
          }
          func_0x0c35e5e0(1,0x2c70b43d,0x2c70b3e7,0x1ad);
        }
        func_0x0c070790(*(undefined4 *)(iVar1 + 0x28));
        uVar2 = 1;
        uVar5 = 1;
        goto LAB_0c35961e;
      }
      uVar2 = 0x197;
      goto LAB_0c35962c;
    }
  }
LAB_0c35961a:
  uVar2 = 0;
  uVar5 = 6;
LAB_0c35961e:
  return CONCAT44(uVar5,uVar2);
}


