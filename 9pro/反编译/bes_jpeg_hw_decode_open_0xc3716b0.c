// bes_jpeg_hw_decode_open @ 0xc3716b0  (thumb)

undefined8
bes_jpeg_hw_decode_open
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
          undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined *puVar6;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint extraout_r1_04;
  undefined4 extraout_r1_05;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 uVar15;
  undefined1 auStack_40 [12];
  int aiStack_34 [4];
  
  if ((param_4 != -1) || (param_5 == 0)) {
    func_0x0c35e5e0(3,0x2c73fe78,0x2c73fd0e,0x24d,param_5);
    return 0x300000000;
  }
  aiStack_34[0] = 0;
  uVar15 = 0x2c73f191;
  piVar1 = aiStack_34;
  uVar10 = func_0x0c35ced8();
  if ((int)uVar10 == 0) {
    aiStack_34[0] = 0;
  }
  if (aiStack_34[0] == 0) {
    func_0x0c35e5e0(3,0x2c73fd22,0x2c73fd0e,0x253,uVar15,piVar1);
    return 0x300000000;
  }
  uVar15 = param_6[1];
  iVar7 = -1;
  piVar1 = (int *)send_btmsg_to_server_by_id_with_conn_hdl
                            (param_1,(int)((ulonglong)uVar10 >> 0x20),param_3,0xffffffff,*param_6,
                             uVar15);
  if (piVar1 == (int *)0x0) {
LAB_0c371c68:
    return CONCAT44(2,piVar1);
  }
  func_0x0c37a03c(auStack_40,piVar1);
  uVar10 = func_0x0c14dd98(param_1);
  uVar11 = func_0x0c14dd80(param_1);
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar2 = (int)uVar11;
  if (iVar5 == -1) {
    iVar7 = piVar1[8];
  }
  if (iVar5 == -1) {
    *(int *)(iVar2 + 0x28) = iVar7;
  }
  uVar12 = (**(code **)(*piVar1 + 8))(piVar1);
  uVar8 = (uint)((ulonglong)uVar12 >> 0x20);
  if ((int)uVar12 != 0) {
    uVar12 = (**(code **)(*piVar1 + 8))(piVar1);
    if ((int)uVar12 != 0xf) {
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c73fdb4,0x229,0x2c73fe28,0x2c73fddf,0x2c5e8ede,0x2c73fdc6);
      piVar1 = (int *)func_0x0c064b8a(0x2c73ebce,0x229,0);
      goto LAB_0c371c68;
    }
    func_0x0c4699c4(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c6240ea,0x2c62b09d);
    uVar15 = extraout_r1_05;
    goto LAB_0c371818;
  }
  iVar7 = piVar1[0x15];
  if (iVar7 == 0) {
LAB_0c371760:
    lVar14 = (ulonglong)uVar8 << 0x20;
    iVar7 = 3;
  }
  else {
    func_0x0c0781a8(aiStack_34,0x2c73fd50,7);
    iVar7 = FUN_0c36de42(iVar7,aiStack_34);
    func_0x0c0761d8(aiStack_34);
    uVar8 = extraout_r1_03;
    if (iVar7 == 0) goto LAB_0c371760;
    if ((*(int *)(iVar7 + 0x10) == 0) || (*(char *)(iVar7 + 4) == '\0')) {
      func_0x0c35e5e0(3,0x2c73fd60,0x2c73fd58,0x33a);
      uVar8 = extraout_r1_04;
      goto LAB_0c371760;
    }
    uVar12 = func_0x0c14dd80(param_1);
    lVar14 = styleStringToKid(param_1,iVar7,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
    iVar7 = (int)((ulonglong)lVar14 >> 0x20);
  }
  uVar13 = func_0x0c1520f8(param_1,(int)((ulonglong)lVar14 >> 0x20),(int)lVar14,iVar7,0x2c73fd50);
  uVar9 = (undefined4)(uVar13 >> 0x20);
  piVar3 = (int *)uVar13;
  if (iVar7 == -1) {
    if (0xfffffff4ffffffff < uVar13) {
      *piVar3 = *piVar3 + 1;
    }
    func_0x0c469a90(param_1,uVar9,iVar2,iVar5,0x2c73fd50,uVar15,uVar13);
  }
  func_0x0c35baf8(param_1,uVar9,piVar3,uVar9);
  if ((int)((uint)*(byte *)(piVar1 + 0x12) << 0x1f) < 0) {
    iVar7 = piVar1[0x14];
  }
  else {
    iVar7 = (int)piVar1 + 0x49;
  }
  func_0x0c4699c4(param_1,extraout_r1,iVar2,iVar5,0x2c6240ea,iVar7);
  piVar3 = piVar1 + 0x12;
  if ((*(byte *)(piVar1 + 0x12) & 1) == 0) {
    uVar8 = (uint)(*(byte *)(piVar1 + 0x12) >> 1);
  }
  else {
    uVar8 = piVar1[0x13];
  }
  if (uVar8 == 6) {
    iVar4 = func_0x0c4593c0(piVar3,0x2c73f547,6);
    if (iVar4 == 0) {
      uVar9 = 0x2c73eecf;
      uVar15 = 2;
      puVar6 = &UNK_0c3ee6cd;
    }
    else {
      uVar12 = func_0x0c4593c0(piVar3,0x2c698bb4,6);
      uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) goto LAB_0c371818;
      uVar12 = func_0x0c35c448(param_1,&UNK_0c3ed1d7,0x2c73eed7,4);
      func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c73eed7,iVar7,uVar12);
LAB_0c371a02:
      uVar9 = 0x2c73fd93;
      uVar15 = 4;
      puVar6 = &UNK_0c3ed1c1;
    }
LAB_0c371800:
    uVar12 = func_0x0c35c448(param_1,puVar6,uVar9,uVar15);
  }
  else {
    if (uVar8 == 7) {
      uVar12 = func_0x0c4593c0(piVar3,0x2c73fd8b,7);
      uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
      if ((int)uVar12 != 0) goto LAB_0c371818;
      uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee725,0x2c7464d3,1);
      uVar9 = 0x2c6398c3;
      func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c7464d3,iVar7,uVar12);
      uVar15 = 1;
      puVar6 = &UNK_0c3ee759;
      goto LAB_0c371800;
    }
    if (uVar8 != 4) {
      if (uVar8 == 3) {
        uVar12 = func_0x0c4593c0(piVar3,0x2c64ae73,3);
        uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_0c371818;
        goto LAB_0c371a02;
      }
      if (uVar8 == 8) {
        uVar12 = func_0x0c4593c0(piVar3,0x2c73fd9c,8);
        uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_0c371818;
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee7fd,0x2c73eee0,1);
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c73eee0,iVar7,uVar12
                       );
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee831,0x2c73eef5,1);
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c73eef5,iVar7,uVar12
                       );
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee865,0x2c73ef09,1);
        uVar9 = 0x2c73ef1c;
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c73ef09,iVar7,uVar12
                       );
        uVar15 = 1;
        puVar6 = &UNK_0c3ee899;
      }
      else if (uVar8 == 0xe) {
        uVar12 = func_0x0c4593c0(piVar3,0x2c73fda5,0xe);
        uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_0c371818;
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee725,0x2c7464d3,1);
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c7464d3,iVar7,uVar12
                       );
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee759,0x2c6398c3,1);
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c6398c3,iVar7,uVar12
                       );
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee8cd,0x2c69a595,1);
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c69a595,iVar7,uVar12
                       );
        uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee901,0x2c6d91c1,1);
        uVar9 = 0x2c70c55a;
        func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c6d91c1,iVar7,uVar12
                       );
        uVar15 = 1;
        puVar6 = &UNK_0c3ee935;
      }
      else {
        uVar15 = extraout_r1_00;
        if (uVar8 != 5) goto LAB_0c371818;
        uVar12 = func_0x0c4593c0(piVar3,0x2c6d358b,5);
        uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 != 0) goto LAB_0c371818;
        uVar9 = 0x2c661dd6;
        uVar15 = 2;
        puVar6 = &UNK_0c3ee991;
      }
      goto LAB_0c371800;
    }
    uVar12 = func_0x0c4593c0(piVar3,0x2c625a16,4);
    uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) goto LAB_0c371818;
    uVar12 = func_0x0c35c448(param_1,&UNK_0c3ee78d,0x2c73eed7,3);
    func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,0x2c73eed7,iVar7,uVar12);
    uVar12 = func_0x0c35c448(param_1,&UNK_0c3ed1c1,0x2c73fd93,4);
    uVar9 = 0x2c73fd93;
  }
  func_0x0c469a90(param_1,(int)((ulonglong)uVar12 >> 0x20),iVar2,iVar5,uVar9,iVar7,uVar12);
  uVar15 = extraout_r1_01;
LAB_0c371818:
  iVar7 = piVar1[1];
  func_0x0c469a76(param_1,uVar15,iVar2,iVar5,0x2c62b06c,iVar7);
  func_0x0c469a90(param_1,extraout_r1_02,iVar2,iVar5,0x2c73fe4c,iVar7,uVar10);
  uVar10 = func_0x0c35c448(param_1,&UNK_0c3ee475,0x2c73eeab,1);
  func_0x0c469a90(param_1,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar5,0x2c73eeab,iVar7,uVar10);
  uVar10 = func_0x0c35c448(param_1,&UNK_0c3ee595,0x2c73eec1,1);
  func_0x0c469a90(param_1,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar5,0x2c73eec1,iVar7,uVar10);
  uVar10 = func_0x0c35c448(param_1,&UNK_0c3ee421,0x2c6a3946,2);
  func_0x0c469a90(param_1,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar5,0x2c6a3946,iVar7,uVar10);
  uVar10 = func_0x0c35c448(param_1,&UNK_0c3ee649,0x2c73fe57,1);
  func_0x0c469a90(param_1,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar5,0x2c73fe57,iVar7,uVar10);
  uVar10 = func_0x0c35c448(param_1,&UNK_0c3ee689,0x2c73fe68,1);
  func_0x0c469a90(param_1,(int)((ulonglong)uVar10 >> 0x20),iVar2,iVar5,0x2c73fe68,iVar7,uVar10);
  func_0x0c187518(auStack_40);
  return uVar11;
}


