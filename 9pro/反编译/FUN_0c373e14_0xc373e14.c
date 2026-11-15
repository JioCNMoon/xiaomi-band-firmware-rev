//  @ 0xc373e14  (thumb)

void FUN_0c373e14(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  code *pcVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iStack_c8;
  int iStack_c4;
  int iStack_c0;
  int iStack_bc;
  undefined1 auStack_b8 [8];
  byte bStack_b0;
  undefined1 auStack_af [3];
  uint uStack_ac;
  undefined1 *puStack_a8;
  byte bStack_a4;
  undefined1 auStack_a3 [3];
  undefined1 auStack_a0 [4];
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined1 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 uStack_80;
  undefined4 uStack_78;
  uint uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined4 uStack_58;
  char cStack_54;
  int iStack_50;
  byte bStack_4c;
  undefined1 auStack_4b [3];
  undefined1 *puStack_48;
  undefined1 *puStack_44;
  uint uStack_40;
  
  if (param_4 < param_2 - 0x2711U) {
    if (param_4 < param_2 - 1U) {
      if (param_2 - 0x4e21U <= param_4) {
        return;
      }
      func_0x0c35e5e0(2,0x2c7406e8,0x2c7406de,0x48d,0x2c7406de,0,param_2);
      return;
    }
    iVar1 = imageFrameStart(*(undefined4 *)(param_1 + 0x54),0x2763);
    if (iVar1 == 0) {
      func_0x0c35e5e0(3,0x2c7407d7,0x2c7407be,0x4cc,0x2c7407be);
      return;
    }
    iVar1 = imageFrameStart(iVar1,param_2);
    if (((iVar1 == 0) || (iStack_bc = *(int *)(iVar1 + 0x10), iStack_bc == 0)) ||
       (*(char *)(iVar1 + 4) != '\b')) {
      uVar7 = 0x2c7407be;
      uVar9 = 0x4d4;
      uVar8 = 0x2c7407be;
      uVar6 = 0x2c740807;
      goto LAB_0c373e42;
    }
    uVar6 = func_0x0c434888(iStack_bc);
    func_0x0c0781a8(&bStack_a4,iStack_bc,uVar6);
    uVar14 = func_0x0c15e46c(*(undefined4 *)(param_1 + 0x34),extraout_r1_06,
                             *(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c),0,3,0,0);
    iStack_bc = (int)((ulonglong)uVar14 >> 0x20);
    func_0x0c470a24(&uStack_58,*(undefined4 *)(param_1 + 0x34),(int)uVar14,iStack_bc,0);
    scroll_to_next(param_1,&bStack_a4,&uStack_58);
    func_0x0c35baf8(*(undefined4 *)(param_1 + 0x34),extraout_r1_07,(int)uVar14,iStack_bc);
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1c) << 0x1f)) {
      if (-1 < (int)((uint)bStack_a4 << 0x1f)) {
        puStack_9c = auStack_a3;
      }
      func_0x0c364b74(&uStack_78,puStack_9c);
      iVar1 = iStack_70;
      if (-1 < (int)uStack_78 << 0x1f) {
        iVar1 = (int)&uStack_78 + 1;
      }
      if ((int)(uStack_6c << 0x1f) < 0) {
        uVar13 = uStack_68;
        if (uStack_68 != 0) {
          uVar13 = uStack_64;
        }
      }
      else {
        uVar13 = uStack_6c >> 1 & 0x7f;
        if (uVar13 != 0) {
          uVar13 = (int)&uStack_6c + 1;
        }
      }
      uVar6 = FUN_0c36c530(param_1);
      func_0x0c367780(&uStack_98,param_1,iVar1);
      iVar1 = func_0x0c35d60e(uVar6,iVar1,uVar13);
      if (iVar1 != 0) {
        func_0x0c425afc(iVar1,&uStack_98);
      }
      func_0x0c469844(&uStack_98);
      FUN_0c36fad4(param_1);
      func_0x0c4698b2(&uStack_78);
    }
    FUN_0c36de14(&uStack_58);
    pbVar3 = &bStack_a4;
    goto LAB_0c3741ac;
  }
  iVar1 = imageFrameStart(*(undefined4 *)(param_1 + 0x54));
  if ((iVar1 == 0) || (*(char *)(iVar1 + 4) != '\b')) {
    uVar8 = *(undefined4 *)(iVar1 + 0x10);
    uVar7 = 0x2c740716;
    uVar9 = 0x4a3;
    uVar6 = 0x2c740730;
LAB_0c373e42:
    func_0x0c35e5e0(3,uVar6,uVar7,uVar9,uVar8,param_2);
    return;
  }
  iStack_bc = *(int *)(iVar1 + 0x10);
  uVar6 = func_0x0c434888(iStack_bc);
  func_0x0c0781a8(&bStack_b0,iStack_bc,uVar6);
  uVar14 = func_0x0c15e46c(*(undefined4 *)(param_1 + 0x34),extraout_r1,*(undefined4 *)(iVar1 + 0x18)
                           ,*(undefined4 *)(iVar1 + 0x1c),0,3,0,0);
  iVar1 = (int)((ulonglong)uVar14 >> 0x20);
  uVar6 = (undefined4)uVar14;
  uStack_90 = 0xffffffff;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_98 = 0x2c70f5d0;
  uStack_94 = 0;
  if ((param_2 == 0x275d) && (iVar1 != 1)) {
    uStack_80 = func_0x0c425ab2(*(undefined4 *)(param_1 + 0x34),iVar1,uVar6,iVar1);
    uStack_94 = 3;
  }
  else {
    uStack_78 = (uint *)0x2c70f5d0;
    uVar7 = *(undefined4 *)(param_1 + 0x34);
    iStack_70 = -1;
    uStack_6c = 0;
    uStack_68 = 0;
    uStack_64 = 0;
    uStack_74 = uStack_74 & 0xffffff00;
    uVar15 = func_0x0c35c486(uVar7,iVar1,uVar6,iVar1);
    uVar14 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),iStack_c0);
    if (((int)uVar15 == 0) && (iVar1 != -1)) {
LAB_0c374004:
      puVar4 = puStack_a8;
      if (-1 < (int)((uint)bStack_b0 << 0x1f)) {
        puVar4 = auStack_af;
      }
      func_0x0c470a24(&uStack_58,uVar7,uVar6,iVar1,puVar4);
      FUN_0c36de9e(&uStack_78,&uStack_58);
      FUN_0c36de14(&uStack_58);
    }
    else {
      if (-1 < (int)((uint)bStack_b0 << 0x1f)) {
        uStack_ac = (uint)(bStack_b0 >> 1);
      }
      if (uStack_ac == 5) {
        uVar8 = 0x2c75a2b2;
LAB_0c373fb6:
        uVar15 = func_0x0c4593c0(&bStack_b0,uVar8);
        uVar14 = CONCAT44((int)((ulonglong)uVar15 >> 0x20),iStack_c0);
        if ((int)uVar15 == 0) goto LAB_0c374004;
      }
      else {
        if (uStack_ac == 9) {
          uVar8 = 0x2c74060a;
          goto LAB_0c373fb6;
        }
        if (uStack_ac == 2) {
          uVar8 = 0x2c6b2cb2;
          goto LAB_0c373fb6;
        }
        if (uStack_ac == 6) {
          uVar15 = func_0x0c4593c0(&bStack_b0,0x2c73f9f3);
          uVar8 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar14 = CONCAT44(uVar8,iStack_c0);
          if ((int)uVar15 == 0) {
            uVar14 = func_0x0c35cf5c(uVar7,uVar8,uVar6,iVar1);
            iVar2 = 0;
            while( true ) {
              iStack_c0 = (int)uVar14;
              if (iStack_c0 == iVar2) break;
              uVar14 = func_0x0c35cfb4(uVar7,(int)((ulonglong)uVar14 >> 0x20),uVar6,iVar1,iVar2);
              iVar12 = (int)((ulonglong)uVar14 >> 0x20);
              uVar8 = (undefined4)uVar14;
              iVar10 = iVar12;
              if (iVar12 == -1) {
                iStack_bc = iVar12;
                uVar14 = func_0x0c35f55e(uVar7,0xffffffff,uVar8,0xffffffff,0x2c748aca);
                iVar12 = (int)((ulonglong)uVar14 >> 0x20);
                iVar10 = iStack_bc;
                if (((int)uVar14 != 0) &&
                   (iVar12 = func_0x0c35cf20(uVar7,iVar12,uVar8,iStack_bc,0x2c748aca),
                   iVar10 = iStack_bc, iVar12 != 0)) {
                  iStack_c8 = iStack_bc;
                  uStack_58 = uStack_58 & 0xffffff00;
                  iStack_c4 = iVar12;
                  iStack_bc = func_0x0c41e9c8(param_1,iVar12,&uStack_58);
                  func_0x0c14c12c(uVar7,iStack_c4);
                  iStack_c4 = iStack_c8;
                  func_0x0c4699c4(uVar7,extraout_r1_01,uVar8,iStack_c8,0x2c748aca,iStack_bc);
                  func_0x0c070790(iStack_bc);
                  iVar12 = extraout_r1_02;
                  iVar10 = iStack_c4;
                }
              }
              func_0x0c35baf8(uVar7,iVar12,uVar8,iVar10);
              uVar14 = CONCAT44(extraout_r1_03,iStack_c0);
              iVar2 = iVar2 + 1;
            }
          }
        }
      }
      iStack_c0 = (int)uVar14;
      uVar14 = func_0x0c35ce5e(uVar7,(int)((ulonglong)uVar14 >> 0x20),uVar6,iVar1);
      iVar2 = (int)((ulonglong)uVar14 >> 0x20);
      if (iVar2 == -7) {
        puVar4 = puStack_a8;
        if (-1 < (int)((uint)bStack_b0 << 0x1f)) {
          puVar4 = auStack_af;
        }
        iStack_bc = (int)uVar14;
        func_0x0c470a24(&uStack_58,uVar7,(int)uVar14,0xfffffff9,puVar4);
        FUN_0c36de9e(&uStack_78,&uStack_58);
        FUN_0c36de14(&uStack_58);
        uVar14 = CONCAT44(extraout_r1_04,iStack_bc);
      }
      func_0x0c35baf8(uVar7,(int)((ulonglong)uVar14 >> 0x20),(int)uVar14,iVar2);
    }
    FUN_0c36de9e(&uStack_98,&uStack_78);
    FUN_0c36de14(&uStack_78);
  }
  iVar12 = param_1 + 0x5c;
  iVar2 = func_0x0c363fe8(iVar12,&bStack_b0);
  if (param_1 + 0x60 == iVar2) {
    func_0x0c07813e(&uStack_58,&bStack_b0);
    func_0x0c4695f0(&puStack_48,&uStack_98);
    FUN_0c370180(&uStack_78,iVar12,&uStack_58);
    FUN_0c36de14(&puStack_48);
    func_0x0c0761d8(&uStack_58);
    uVar7 = extraout_r1_05;
  }
  else {
    uVar7 = FUN_0c373a20(iVar12);
    FUN_0c370000(uVar7,&uStack_98);
    uVar7 = extraout_r1_00;
  }
  func_0x0c35baf8(*(undefined4 *)(param_1 + 0x34),uVar7,uVar6,iVar1);
  uVar13 = *(byte *)(param_1 + 0x1c) & 1;
  if ((*(byte *)(param_1 + 0x1c) & 1) == 0) {
    if (((param_2 == 0x2731) || (param_2 == 0x271c)) || (param_2 == 0x2763)) {
      if ((int)((uint)bStack_b0 << 0x1f) < 0) {
        puVar4 = puStack_a8;
        if (puStack_a8 != (undefined1 *)0x0) goto LAB_0c3741b6;
LAB_0c374194:
        FUN_0c373454(param_1);
      }
      else {
        puVar4 = auStack_af;
LAB_0c3741b6:
        iVar1 = func_0x0c3643b4(puVar4,0);
        if (((iVar1 == 0x2731) || (iVar1 == 0x271c)) || (iVar1 == 0x2763)) {
          iVar1 = func_0x0c3643b4(puVar4,0);
          if (iVar1 != 0x2763) {
            if ((iVar1 == 0x2731) || (iVar1 == 0x271c)) goto LAB_0c374194;
            goto LAB_0c37419a;
          }
          uVar6 = FUN_0c36c530(param_1);
          uVar13 = 0;
          func_0x0c3645b0(&bStack_a4,param_1,0x2c75a2b2);
          uStack_78 = &uStack_74;
          uStack_74 = 0;
          iStack_70 = 0;
          func_0x0c0781a8(&uStack_58,0x2c75a2b2,5);
          puVar4 = (undefined1 *)func_0x0c363fe8(&bStack_a4,&uStack_58);
          func_0x0c0761d8(&uStack_58);
          if (puVar4 != auStack_a0) {
            if (puVar4[0x24] == '\a') {
              iVar1 = *(int *)(puVar4 + 0x38);
              if (iVar1 != 0) {
                for (; uVar13 < *(uint *)(puVar4 + 0x2c); uVar13 = uVar13 + 1) {
                  iVar2 = *(int *)(iVar1 + uVar13 * 4);
                  if (((iVar2 != 0) && (*(char *)(iVar2 + 4) != '\0')) &&
                     (*(uint *)(iVar2 + 0x10) != 0)) {
                    uStack_58 = *(uint *)(iVar2 + 0x10);
                    func_0x0c4695f0(&iStack_50);
                    func_0x0c3676f4(auStack_b8,&uStack_78,&uStack_58);
                    FUN_0c36de14(&iStack_50);
                  }
                }
              }
            }
            else if (puVar4[0x24] == '\x05') {
              func_0x0c361b54(uVar6,*(undefined4 *)(puVar4 + 0x38),1);
            }
          }
          if (iStack_70 != 0) {
            func_0x0c36793c(uVar6,&uStack_78,param_1,1);
          }
          func_0x0c469844(&uStack_78);
          iVar1 = 0x24;
        }
        else {
          uVar6 = FUN_0c36c530(param_1);
          func_0x0c367780(&uStack_78,param_1,puVar4);
          func_0x0c364b74(&uStack_58,puVar4);
          if (-1 < (int)(uStack_58 << 0x1f)) {
            iStack_50 = (int)&uStack_58 + 1;
          }
          if ((int)((uint)bStack_4c << 0x1f) < 0) {
            if (puStack_48 != (undefined1 *)0x0) {
              puStack_48 = puStack_44;
            }
          }
          else {
            puStack_48 = (undefined1 *)(uint)(bStack_4c >> 1);
            if (puStack_48 != (undefined1 *)0x0) {
              puStack_48 = auStack_4b;
            }
          }
          iVar1 = func_0x0c35d60e(uVar6,iStack_50,puStack_48);
          if (iVar1 != 0) {
            func_0x0c425afc(iVar1,&uStack_78);
          }
          func_0x0c4698b2(&uStack_58);
          iVar1 = 0x50;
        }
        func_0x0c469844((int)&iStack_c8 + iVar1);
      }
LAB_0c37419a:
      FUN_0c36fad4(param_1);
    }
    else {
      if (*(int *)(param_1 + 0x30) == 0) {
        func_0x0c35e5e0(2,0x2c73f574,0x2c740763,0x1eb,0x2c740763);
        goto LAB_0c3741a0;
      }
      puVar4 = puStack_a8;
      if (-1 < (int)((uint)bStack_b0 << 0x1f)) {
        puVar4 = auStack_af;
      }
      iVar1 = func_0x0c3643b4(puVar4,0);
      iVar2 = *(int *)(param_1 + 0x54);
      if (iVar2 != 0) {
        func_0x0c0781a8(&uStack_58,0x2c711821,8);
        uVar13 = FUN_0c36de42(iVar2,&uStack_58);
        func_0x0c0761d8(&uStack_58);
        if (uVar13 != 0) {
          uVar13 = 1;
        }
      }
      setAttrIteration(&uStack_58,param_1,&bStack_b0,uVar13);
      if (cStack_54 == '\0') {
        uVar6 = 2;
        if (-1 < (int)((uint)bStack_b0 << 0x1f)) {
          puStack_a8 = auStack_af;
        }
        uVar7 = 0x1fd;
        uVar8 = 0x2c740778;
LAB_0c3743b4:
        func_0x0c35e5e0(uVar6,uVar8,0x2c740763,uVar7,puStack_a8);
      }
      else {
        switch(cStack_54) {
        case '\x01':
          piVar5 = *(int **)(param_1 + 0x30);
          pcVar11 = *(code **)(*piVar5 + 0x78);
code_r0x0c3743f0:
          (*pcVar11)(piVar5,iVar1,uStack_40);
          break;
        default:
          uVar6 = 3;
          if (-1 < (int)((uint)bStack_b0 << 0x1f)) {
            puStack_a8 = auStack_af;
          }
          uVar7 = 0x220;
          uVar8 = 0x2c73fb37;
          goto LAB_0c3743b4;
        case '\x03':
          (**(code **)(**(int **)(param_1 + 0x30) + 0x74))
                    (*(int **)(param_1 + 0x30),iVar1,uStack_40 & 0xff);
          break;
        case '\x04':
          (**(code **)(**(int **)(param_1 + 0x30) + 0x7c))
                    (uStack_40,*(int **)(param_1 + 0x30),iVar1);
          break;
        case '\x05':
          if (iVar1 != 0x2760) {
            if (iVar1 == 0x2715) {
              iVar2 = func_0x0c434c78(uStack_40,0x2c5e95cf);
              if (iVar2 != 0) goto code_r0x0c3743f6;
              piVar5 = *(int **)(param_1 + 0x30);
              uStack_40 = 0x2c62996e;
              pcVar11 = *(code **)(*piVar5 + 0x70);
            }
            else {
              piVar5 = *(int **)(param_1 + 0x30);
              pcVar11 = *(code **)(*piVar5 + 0x70);
            }
            goto code_r0x0c3743f0;
          }
code_r0x0c3743f6:
          uStack_78 = (uint *)((uint)uStack_78 & 0xffffff00);
          uVar6 = func_0x0c41e9c8(param_1,uStack_40,&uStack_78);
          (**(code **)(**(int **)(param_1 + 0x30) + 0x70))(*(int **)(param_1 + 0x30),iVar1,uVar6);
          func_0x0c070790(uVar6);
        }
      }
      FUN_0c36de14(&uStack_58);
    }
  }
LAB_0c3741a0:
  FUN_0c36de14(&uStack_98);
  pbVar3 = &bStack_b0;
LAB_0c3741ac:
  func_0x0c0761d8(pbVar3);
  return;
}


