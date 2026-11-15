//  @ 0xc23b04c  (thumb)

void FUN_0c23b04c(int *param_1)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  bool bVar15;
  ulonglong uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 uStack_d0;
  undefined1 auStack_c4 [4];
  int iStack_c0;
  int iStack_bc;
  undefined8 uStack_98;
  uint uStack_90;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  puVar2 = (undefined4 *)func_0x0c3db5e8(0x280000);
  func_0x0c06b0e8(6,0x2c6a644f,0x2c6a5183,0x2c6a81e0,cRam200cbbd0);
  if (((puVar2 == (undefined4 *)0x0) || (cRam200cbbd0 != '\0')) ||
     (piVar13 = (int *)*puVar2, piVar13 == (int *)0x0)) {
    func_0x0c06b0e8(6,0x2c6a646b,0x2c6a5183,0x2c6a80a3,*param_1,(char)param_1[0xc]);
    if (*param_1 == 1) {
      uStack_98._0_4_ = param_1[3];
      uStack_98._4_4_ = 0;
      func_0x0c0712d4(&uStack_98,&uStack_60);
      func_0x0c06b0e8(6,0x2c6a64a9,0x2c6a5183,0x2c6a80a3,uStack_58,uStack_5c,uStack_4c,iStack_50,
                      iStack_54);
    }
    else {
      if ((char)param_1[0xc] == '\x01') {
        uVar3 = param_1[2];
        uVar5 = param_1[3];
        uStack_90 = param_1[4];
        iStack_8c = param_1[5];
        iStack_88 = param_1[6];
        uStack_84 = param_1[7];
        iStack_80 = param_1[8];
        iStack_7c = param_1[9];
        iStack_78 = param_1[10];
        iStack_74 = param_1[0xb];
        iStack_70 = param_1[0xc];
        iStack_6c = param_1[0xd];
        iStack_68 = param_1[0xe];
        iStack_64 = param_1[0xf];
        uVar8 = uStack_90 & 0xff;
        uStack_98._0_4_ = uVar3;
        uStack_98._4_4_ = uVar5;
        uStack_60 = uVar3;
        uStack_5c = uVar5;
        uStack_58 = uStack_90;
        iStack_54 = iStack_8c;
        iStack_50 = iStack_88;
        uStack_4c = uStack_84;
        iStack_48 = iStack_80;
        iStack_44 = iStack_7c;
        iStack_40 = iStack_78;
        iStack_3c = iStack_74;
        iStack_38 = iStack_70;
        iStack_34 = iStack_6c;
        iStack_30 = iStack_68;
        iStack_2c = iStack_64;
        func_0x0c06b0e8(6,0x2c6a64e0,0x2c6a5183,0x2c6a85fe,uVar5,uVar3,uVar8,uStack_84,1);
        iVar4 = func_0x0c2382bc(&uStack_60);
        if (iVar4 == 0) {
          uVar9 = 0x2c6a85fe;
          uVar6 = 0x2c6a6519;
          uStack_98 = CONCAT44(uStack_98._4_4_,(uint)uStack_98);
          goto LAB_0c23b172;
        }
        if (*(char *)(iVar4 + 0x10) == '\0') {
          uVar9 = 0x2c6a85fe;
          uVar6 = 0x2c6a652a;
          goto LAB_0c23b172;
        }
        func_0x0c47b6c8();
        puVar2 = (undefined4 *)func_0x0c2384b8(iVar4,&uStack_60);
        if (((puVar2 == (undefined4 *)0x0) || (*(char *)(puVar2 + 10) != '\x01')) ||
           (*(char *)(puVar2 + 2) == '\0')) {
          uVar9 = 0x2c6a85fe;
          uVar6 = 0x2c6a661c;
          goto LAB_0c23b172;
        }
        uStack_d0 = func_0x0c06b470(0);
        func_0x0c0712d4(&uStack_d0,auStack_c4);
        iVar12 = iStack_bc;
        iVar14 = iStack_c0;
        uVar1 = uStack_d0;
        iVar11 = uStack_d0._4_4_;
        uVar8 = (uint)uStack_d0;
        iVar17 = uStack_d0._4_4_;
        uVar5 = uStack_5c;
        uVar3 = uStack_60;
        iVar18 = iStack_40;
        iVar19 = iStack_3c;
        func_0x0c06b0e8(6,0x2c6a6543,0x2c6a5183,0x2c6a85fe,puVar2[0xc],puVar2[0xd],uStack_d0,
                        iStack_bc,iStack_c0,uStack_5c,uStack_60,iStack_40,iStack_3c);
        iVar14 = iVar12 * 0x3c + iVar14;
        if (iVar14 >> 0x1f == *(int *)(iVar4 + 0xc) && iVar14 == *(int *)(iVar4 + 8)) {
          uVar10 = puVar2[8];
          uVar7 = puVar2[9];
          if (((int)((uVar7 - iVar11) - (uint)(uVar10 < uVar8)) < 0 !=
               (SBORROW4(uVar7,iVar11) != SBORROW4(uVar7 - iVar11,(uint)(uVar10 < uVar8)))) &&
             (iVar4 = uVar7 + (0xffffffe2 < uVar10), bVar15 = uVar10 + 0x1d < uVar8,
             (int)((iVar4 - iVar11) - (uint)bVar15) < 0 ==
             (SBORROW4(iVar4,iVar11) != SBORROW4(iVar4 - iVar11,(uint)bVar15)))) {
            iVar17 = iVar11;
            func_0x0c06b0e8(4,0x2c6a6590,0x2c6a5183,0x2c6a85fe,iStack_bc,iStack_c0,uVar1,puVar2[1],
                            *puVar2,uVar10,uVar7,iVar18,iVar19);
            uVar5 = uVar10;
            uVar3 = uVar7;
          }
        }
        uVar7 = puVar2[0xc];
        iVar4 = puVar2[0xd];
        if (uVar7 == 0 && iVar4 == 0) {
          func_0x0c23843c(&uStack_60);
        }
        else {
          iVar14 = iVar4 + (uint)(0xfffffda8 < uVar7);
          bVar15 = uVar7 + 599 < uVar8;
          if ((int)((iVar14 - iVar11) - (uint)bVar15) < 0 ==
              (SBORROW4(iVar14,iVar11) != SBORROW4(iVar14 - iVar11,(uint)bVar15))) {
            func_0x0c06b0e8(6,0x2c6a65d6,0x2c6a5183,0x2c6a85fe,uVar7,iVar4,600,iVar17,uVar1,uVar5,
                            uVar3,iVar18,iVar19);
            return;
          }
        }
        *(undefined8 *)(puVar2 + 0xc) = uVar1;
        iVar4 = param_1[0xe];
        iVar11 = param_1[0xf];
        iVar14 = param_1[2];
        uVar9 = 0x2c6a5183;
        iVar12 = param_1[3];
        uVar6 = 0x2c6a6641;
      }
      else {
        iVar4 = param_1[0xe];
        iVar11 = param_1[0xf];
        iVar14 = param_1[2];
        uVar9 = 0x2c6c3299;
        iVar12 = param_1[3];
        uVar6 = 0x2c6a6683;
      }
      func_0x0c06b0e8(6,uVar6,uVar9,0x2c6a80a3,iVar12,iVar14,iVar4,iVar11);
    }
    goto LAB_0c23b0e2;
  }
  func_0x0c06b0e8(6,0x2c6a66c7,0x2c6a5183,0x2c6a80a3,*piVar13);
  if (*piVar13 == 1) {
    func_0x0c4349c0(&uStack_60,0,0x2c);
    uVar16 = func_0x0c06b470(0);
    iVar4 = param_1[2];
    iVar11 = param_1[3];
    uVar5 = (uint)(uVar16 - 0x3f);
    iVar14 = (int)(uVar16 - 0x3f >> 0x20);
    func_0x0c06b0e8(6,0x2c6a66f7,0x2c6a5183,0x2c6a80a3,iVar11);
    uVar8 = param_1[3];
    if (-iVar14 < (int)(uint)(uVar8 < uVar5)) {
      iVar12 = (int)uVar8 >> 0x1f;
      if (((int)((iVar12 - iVar14) - (uint)(uVar8 < uVar5)) < 0 ==
           (SBORROW4(iVar12,iVar14) != SBORROW4(iVar12 - iVar14,(uint)(uVar8 < uVar5)))) ||
         (uVar8 = param_1[2], iVar12 = (int)uVar8 >> 0x1f,
         (int)((iVar12 - iVar14) - (uint)(uVar8 < uVar5)) < 0 ==
         (SBORROW4(iVar12,iVar14) != SBORROW4(iVar12 - iVar14,(uint)(uVar8 < uVar5))))) {
        func_0x0c06b0e8(6,0x2c6a6751,0x2c6a5183,0x2c6a80a3,iVar11);
        goto LAB_0c23b446;
      }
      func_0x0c06b0e8(6,0x2c6a672f,0x2c6a5183,0x2c6a80a3,iVar11);
      uStack_58 = param_1[3];
      uStack_5c = param_1[2];
    }
    else {
      func_0x0c06b0e8(6,0x2c6a6771,0x2c6a5183,0x2c6a80a3,iVar11);
      uVar16 = (ulonglong)(uint)param_1[3];
LAB_0c23b446:
      uStack_98 = uVar16;
      func_0x0c0712d4(&uStack_98,&uStack_60);
    }
    func_0x0c06b0e8(6,0x2c6a6792,0x2c6a5183,0x2c6a80a3,uStack_58,uStack_5c,uStack_4c,iStack_50,
                    iStack_54,iVar4,uStack_98,param_1[3],param_1[2]);
    uVar7 = uStack_5c;
    uVar10 = uStack_58;
  }
  else {
    uVar7 = piVar13[2];
    uVar10 = piVar13[3];
  }
  uVar5 = param_1[3];
  if (*param_1 == 1) {
    uStack_98._4_4_ = 0;
    uStack_98._0_4_ = uVar5;
    func_0x0c0712d4(&uStack_98,&uStack_60);
    uVar5 = uStack_58;
    uVar3 = uStack_5c;
    uVar8 = uStack_4c;
    iVar4 = iStack_50;
    iVar11 = iStack_54;
    func_0x0c06b0e8(6,0x2c6a67e3,0x2c6a5183,0x2c6a80a3,uStack_58,uStack_5c,uStack_4c,iStack_50,
                    iStack_54);
    if ((uStack_58 != uVar10) || (uStack_5c != uVar7)) {
      func_0x0c06b0e8(6,0x2c6a6855,0x2c6c3299,0x2c6a80a3,uVar5,uVar3,uVar8,iVar4,iVar11);
LAB_0c23b0e2:
      func_0x0c1ba740(0x200cbb90,param_1,0x40);
      func_0x0c438c38();
      return;
    }
    uVar9 = 0x2c6a80a3;
    uVar6 = 0x2c6a6823;
LAB_0c23b172:
    func_0x0c06b0e8(6,uVar6,0x2c6a5183,uVar9,uVar5,uVar3,uVar8);
    return;
  }
  uVar8 = (uint)((char)param_1[0xc] == '\x01');
  uVar3 = param_1[2];
  func_0x0c06b0e8(6,0x2c6a688b,0x2c6a5183,0x2c6a80a3,uVar5,uVar3,uVar8);
  if (*piVar13 == 1) {
    uVar6 = 0x2c6a68bf;
  }
  else {
    if ((param_1[3] == uVar10) && (param_1[2] == uVar7)) {
      uVar9 = 0x2c6a80a3;
      uVar6 = 0x2c6a68f1;
      goto LAB_0c23b172;
    }
    uVar6 = 0x2c6a692c;
  }
  func_0x0c06b0e8(6,uVar6,0x2c6a5183,0x2c6a80a3,uVar5,uVar3,uVar8);
  func_0x0c47b63c(param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],param_1[8],
                  param_1[9],param_1[10],param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe],
                  param_1[0xf]);
  return;
}


