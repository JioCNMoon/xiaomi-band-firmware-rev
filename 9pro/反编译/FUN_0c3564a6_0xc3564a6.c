//  @ 0xc3564a6  (thumb)

ulonglong FUN_0c3564a6(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                      int param_5,undefined4 *param_6)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  uint auStack_4c [3];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_40 = param_4;
  iStack_3c = param_4;
  iStack_38 = param_4;
  iStack_34 = param_4;
  iStack_30 = param_4;
  iStack_2c = param_4;
  func_0x0c35d0f0(&iStack_40);
  if (2 < param_5) {
    uVar16 = func_0x0c35c2f8(param_1,extraout_r1,*param_6,param_6[1]);
    iVar3 = (int)uVar16;
    iVar4 = func_0x0c35c2f8(param_1,(int)((ulonglong)uVar16 >> 0x20),param_6[2],param_6[3]);
    if (iVar3 == 0) {
      uVar17 = 0x300000000;
      goto LAB_0c35664a;
    }
    piVar5 = (int *)func_0x0c15235c(param_1,1,param_6[4],param_6[5],1);
    piVar6 = piVar5;
    if (piVar5 == (int *)0x0) {
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a6e9,0x103,0x2c70a757,0x2c70a707,0x2c5e8ede,0x2c70a6f4);
      piVar6 = (int *)func_0x0c064b8a(0x2c70a626,0x103,0);
    }
    uVar7 = (**(code **)(*piVar6 + 0x34))();
    iVar8 = func_0x0c434c78(uVar7,iVar3);
    if ((iVar8 == 0) && (iVar4 != 0)) {
      piVar6 = (int *)piVar5[0x52];
      while (piVar6 != piVar5 + 0x53) {
        uVar9 = func_0x0c434888(iVar4);
        if ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0) {
          uVar10 = piVar6[5];
        }
        else {
          uVar10 = (uint)(*(byte *)(piVar6 + 4) >> 1);
        }
        if ((uVar9 == uVar10) && (iVar8 = func_0x0c4593c0(piVar6 + 4,iVar4,uVar9), iVar8 == 0)) {
          puVar1 = (ulonglong *)(piVar6 + 8);
          uVar2 = *puVar1;
          if (piVar6[9] != 3) {
            uVar17 = *puVar1;
            if (0xfffffff4 < (uint)piVar6[9]) {
              **(int **)puVar1 = **(int **)puVar1 + 1;
              uVar17 = uVar2;
            }
            goto LAB_0c35663a;
          }
          break;
        }
        piVar12 = (int *)piVar6[1];
        piVar11 = piVar6;
        if ((int *)piVar6[1] == (int *)0x0) {
          do {
            piVar6 = (int *)piVar11[2];
            bVar15 = piVar11 != (int *)*piVar6;
            piVar11 = piVar6;
          } while (bVar15);
        }
        else {
          do {
            piVar6 = piVar12;
            piVar12 = (int *)*piVar6;
          } while ((int *)*piVar6 != (int *)0x0);
        }
      }
      func_0x0c35d0ce(&iStack_40,0x2c6aad0e);
      func_0x0c35d0ce(&iStack_40,0x2c6aaf2d);
      func_0x0c35d0ce(&iStack_40,iVar3);
      func_0x0c35d0ce(&iStack_40,0x2c65f041);
      func_0x0c35d0ce(&iStack_40,iVar4);
      func_0x0c35d0ce(&iStack_40,0x2c70ae31);
      func_0x0c433618(&iStack_40);
      uVar17 = func_0x0c425db0(param_1,iStack_40);
      if ((int)(uVar17 >> 0x20) == 6) {
        auStack_4c[0] = auStack_4c[0] & 0xffffff00;
        func_0x0c45d5a6(&iStack_40,iStack_3c + -2,auStack_4c);
        uVar17 = func_0x0c425f54(param_1,iStack_40);
        if ((int)(uVar17 >> 0x20) == 6) {
          func_0x0c35f0d4(param_1);
          func_0x0c35baf8(param_1,extraout_r1_00,(int)uVar17,6);
        }
      }
      piVar12 = (int *)uVar17;
      iVar8 = (**(code **)(*piVar5 + 0x24))(piVar5);
      uVar13 = *(undefined4 *)(iVar8 + 0x14);
      uVar7 = func_0x0c434888(iVar4);
      piVar11 = piVar5 + 0x52;
      func_0x0c0781a8(auStack_4c,iVar4,uVar7);
      piVar6 = (int *)func_0x0c363fe8(piVar11,auStack_4c);
      func_0x0c0761d8(auStack_4c);
      if (piVar5 + 0x53 == piVar6) {
        if (0xfffffff4ffffffff < uVar17) {
          *piVar12 = *piVar12 + 1;
        }
        iVar8 = func_0x0c4916d8(0x28);
        iVar14 = iVar8 + 0x10;
        if (iVar14 != 0) {
          uVar7 = func_0x0c434888(iVar4);
          func_0x0c0781a8(iVar14,iVar4,uVar7);
          *(ulonglong *)(iVar8 + 0x20) = uVar17;
        }
        piVar6 = (int *)func_0x0c364124(piVar11,auStack_4c,iVar14);
        if (*piVar6 == 0) {
          func_0x0c1815ca(piVar11,auStack_4c[0]);
        }
        else {
          func_0x0c0761d8(iVar14,*piVar6,piVar6);
          func_0x0c4908d4(iVar8,0x28);
        }
      }
      else {
        func_0x0c35baf8(uVar13,extraout_r1_01,piVar6[8]);
        if (0xfffffff4ffffffff < uVar17) {
          *piVar12 = *piVar12 + 1;
        }
        *(ulonglong *)(piVar6 + 8) = uVar17;
      }
LAB_0c35663a:
      func_0x0c14c12c(param_1,iVar4);
      func_0x0c14c12c(param_1,iVar3);
      goto LAB_0c35664a;
    }
  }
  uVar17 = func_0x0c14da0e(param_1,0x2c709bee);
LAB_0c35664a:
  func_0x0c35d024(&iStack_40);
  return uVar17;
}


