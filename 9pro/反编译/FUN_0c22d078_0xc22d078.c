//  @ 0xc22d078  (thumb)

undefined4 FUN_0c22d078(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 extraout_r1;
  undefined2 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined2 uStack_240;
  undefined1 auStack_23e [14];
  undefined4 auStack_230 [4];
  undefined1 auStack_220 [256];
  undefined4 auStack_120 [4];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  
  if (param_2 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a1030,0x2c6a040a);
    return 0;
  }
  iVar12 = *param_2;
  if (iVar12 == 0) {
    func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a0fc9,0x2c6a0416);
  }
  else {
    iVar2 = 0;
    auStack_120[0] = uRam2c6a0c04;
    auStack_120[1] = uRam2c6a0c08;
    auStack_120[2] = uRam2c6a0c0c;
    auStack_120[3] = uRam2c6a0c10;
    uStack_110 = uRam2c6a0c14;
    uStack_10c = uRam2c6a0c18;
    uStack_108 = uRam2c6a0c1c;
    uStack_104 = uRam2c6a0c20;
    puVar6 = auStack_120;
    do {
      uVar10 = *puVar6;
      uVar1 = func_0x0c434888(uVar10);
      iVar9 = func_0x0c066608(iVar12,uVar10,uVar1);
      if (iVar9 == 0) {
        uVar1 = func_0x0c06756c(0x2c6a051f);
        *(undefined4 *)(param_1 + 0x1c) = uVar1;
        uVar1 = func_0x0c06756c(0x2c6a054f);
        *(undefined4 *)(param_1 + 0x20) = uVar1;
        *(undefined4 *)(param_1 + 0x34) = 0xff277af7;
        return 1;
      }
      iVar2 = iVar2 + 1;
      puVar6 = puVar6 + 1;
    } while (iVar2 != 8);
  }
  func_0x0c43770c(*param_2,auStack_220,0,0x100);
  iVar12 = func_0x0c06e7a6(auStack_220,0);
  if (iVar12 == 0) {
    uVar1 = func_0x0c06756c(auStack_220);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
  }
  else {
    uVar1 = func_0x0c06756c(0x2c6a041d);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    iVar9 = *param_2;
    for (iVar2 = iRam200a4054; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a4050 + 4)) {
      iVar3 = func_0x0c434c78(iVar9,iVar2);
      if (iVar3 == 0) {
        uVar1 = 6;
        uVar10 = 0x2c6a0447;
        goto LAB_0c22d1b4;
      }
    }
    iVar3 = func_0x0c1d7f7a(0x200a4050);
    iVar2 = iVar9;
    func_0x0c06b0e8(6,0x2c6a0473,0x2c6b1b91,0x2c6a0f7c,iVar9);
    iVar4 = func_0x0c1d7e94(0x200a4050);
    if (iVar4 == 0) {
      uVar1 = 3;
      iVar2 = 0x2c679886;
      uVar10 = 0x2c69f2c0;
LAB_0c22d1b4:
      func_0x0c06b0e8(uVar1,uVar10,0x2c6b1b91,0x2c6a0f7c,iVar2);
    }
    else {
      func_0x0c068350(iVar4,0x40,0x2c64bb12,iVar9);
      if (iVar3 == 0) {
        FUN_0c228eb8(iVar4);
        func_0x0c06b0e8(6,0x2c6a0494,0x2c6b1b91,0x2c6a0f7c,iVar2);
        func_0x0c099a74(0x200c9560,&UNK_0c2a8f3d,30000,0,30000,0);
      }
    }
  }
  func_0x0c43770c(*param_2,0,auStack_220,0x100);
  iVar2 = func_0x0c06e7a6(auStack_220,0);
  if (iVar2 == 0) {
    puVar5 = auStack_220;
  }
  else {
    puVar5 = (undefined1 *)0x2c6a04b1;
    if (iVar12 == 0) {
      uVar1 = func_0x0c06756c(0x2c6a04b1);
      *(undefined4 *)(param_1 + 0x20) = uVar1;
      if (cRam200cb828 == '\0') {
        cRam200cb828 = '\x01';
        puVar6 = (undefined4 *)func_0x0c071170(0x40);
        if (puVar6 == (undefined4 *)0x0) {
          cRam200cb828 = 0;
          func_0x0c06b0e8(6,0x2c6a03cf,0x2c6b1b91,0x2c6a1030);
          return 0;
        }
        puVar7 = (undefined4 *)func_0x0c071170(0xc);
        uVar1 = FUN_0c22cddc(*param_2);
        *puVar7 = uVar1;
        uVar1 = func_0x0c06756c(*param_2);
        puVar7[1] = uVar1;
        *(undefined1 *)(puVar7 + 2) = 0;
        *puVar6 = puVar7;
        iVar12 = func_0x0c099838(uRam200c8d8c,puVar6,&UNK_0c2a9001,&UNK_0c2a9101);
        if (iVar12 != 0) {
          cRam200cb828 = '\0';
          func_0x0c070790(puVar7[1]);
          puVar7[1] = 0;
          func_0x0c3b478a(*puVar7);
          *puVar7 = 0;
          func_0x0c070790(puVar7);
          func_0x0c070790(puVar6);
          func_0x0c06b0e8(6,0x2c6a03ec,0x2c6b1b91,0x2c6a1030);
        }
      }
      goto LAB_0c22d296;
    }
  }
  uVar1 = func_0x0c06756c(puVar5);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
LAB_0c22d296:
  iVar2 = *param_2;
  func_0x0c43770c(iVar2,auStack_120,0,0x100);
  iVar12 = func_0x0c06e7a6(auStack_120,0);
  if (iVar12 == 0) {
    func_0x0c4349c0(&uStack_240,0,0x10);
    auStack_230[0] = uRam2c6a0c24;
    auStack_230[1] = uRam2c6a0c28;
    auStack_230[2] = uRam2c6a0c2c;
    auStack_230[3] = uRam2c6a0c30;
    puVar6 = auStack_120;
    func_0x0c06b0e8(6,0x2c6a04e1,0x2c6b1b91,0x2c6a1479,iVar2,auStack_120);
    uVar13 = func_0x0c2fe30c(auStack_120,0x401);
    uVar1 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar12 = (int)uVar13;
    if (iVar12 < 0) {
      func_0x0c06b0e8(3,0x2c6a0509,0x2c6b1b91,0x2c6a1479,iVar2,puVar6);
      uVar8 = func_0x0c1c13a8();
    }
    else {
      iVar2 = 0;
      puVar6 = auStack_230;
      do {
        func_0x0c2fe1f4(iVar12,uVar1,*puVar6,0,0);
        iVar9 = iVar2 + -2;
        iVar2 = iVar2 + 4;
        func_0x0c2ff458(iVar12,auStack_23e + iVar9,4);
        uVar1 = extraout_r1;
        puVar6 = puVar6 + 1;
      } while (iVar2 != 0x10);
      func_0x0c2fdba4(iVar12);
      puVar11 = &uStack_240;
      iVar12 = 0;
      iVar2 = iVar12;
      do {
        do {
          iVar9 = func_0x0c06674e(puVar11,auStack_23e + iVar12 * 4 + -2,4);
          if (iVar9 == 0) {
            auStack_23e[0] = *(undefined1 *)((int)auStack_230 + iVar2 * 4 + -0xe);
            uStack_240 = *(undefined2 *)(auStack_23e + iVar2 * 4 + -2);
            goto LAB_0c22d36e;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != 4);
        iVar12 = iVar2 + 1;
        puVar11 = puVar11 + 2;
        iVar2 = iVar12;
      } while (iVar12 != 4);
LAB_0c22d36e:
      uVar8 = CONCAT12(auStack_23e[0],uStack_240) | 0xff000000;
    }
  }
  else {
    uVar8 = 0xff277af7;
  }
  *(uint *)(param_1 + 0x34) = uVar8;
  return 1;
}


