// FUN_0c82a17c @ 0xc82a17c  (thumb)

undefined4 * FUN_0c82a17c(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  int aiStack_a0 [8];
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  float fStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  uVar14 = 0x2cdecdf0;
  FUN_0ca4ef40(6,0,0x2ccb1dd8,0x2ccb1358,0x2cdecdf0);
  if (param_2 == 0) {
    uVar5 = 0x2ccd9bf8;
LAB_0c82a826:
    puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,uVar14,uVar5);
    return puVar2;
  }
  iRam2011571c = FUN_0c827008();
  if (iRam2011571c != 0) {
    (**(code **)(iRam2011571c + 0x58))(iRam2011571c,1);
  }
  func_0x0c595e08(0);
  (*(code *)*puRam200eade4)(param_1,0);
  uRam20115728 = 0;
  iRam2011572c = FUN_0c89e6c8(param_2);
  if ((puRam20115720 == (undefined4 *)0x0) &&
     (puRam20115720 = (undefined4 *)ps_record_2(1,0x24), puRam20115720 == (undefined4 *)0x0)) {
    uVar5 = 0x2ccb1e00;
    uVar14 = 0x2cdecdc4;
    goto LAB_0c82a826;
  }
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e10);
  *puVar2 = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e1c);
  puVar2[1] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e28);
  puVar2[2] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e34);
  puVar2[3] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e3c);
  puVar2[4] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e48);
  puVar2[5] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e50);
  puVar2[6] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e28);
  puVar2[7] = uVar14;
  puVar2 = puRam20115720;
  uVar14 = FUN_0ca41974(0x2ccb1e58);
  puVar2[8] = uVar14;
  iVar3 = FUN_0c8357c4();
  iVar9 = iRam2011572c;
  cRam20115750 = *(char *)(iVar3 + 0x40);
  iRam20115734 = 0;
  uRam20115738 = 0;
  uRam2011573c = 0;
  iRam20115740 = 0;
  iRam20115744 = 0;
  iRam20115748 = 0;
  puRam2011574c = (undefined4 *)0x0;
  if (iRam2011571c == 0) {
    uVar5 = 0x2cc685e0;
    uVar14 = 0x2cdecdb4;
    goto LAB_0c82a826;
  }
  puRam2011574c = (undefined4 *)(**(code **)(iRam2011571c + 100))(iRam2011571c,iVar3);
  if (puRam2011574c == (undefined4 *)0x0) {
    uVar5 = 0x2ccb1a70;
    uVar14 = 0x2cdecdb4;
    goto LAB_0c82a826;
  }
  iRam20115748 = (**(code **)(iRam2011571c + 0x68))(iRam2011571c,iVar3);
  if (iRam20115748 == 0) {
    uVar5 = 0x2ccb1a84;
    uVar14 = 0x2cdecdb4;
    goto LAB_0c82a826;
  }
  iVar4 = FUN_0c875b2c(iVar9);
  iRam20115734 = iVar4;
  if (iVar4 == 0) {
    uVar5 = 0x2ccb1ba0;
    uVar14 = 0x2cdecdb4;
    goto LAB_0c82a826;
  }
  uVar14 = FUN_0c874aec();
  FUN_0c875b50(iVar4,0x150,0x1e0,uVar14);
  func_0x0c597708(iRam20115734,0xaf);
  func_0x0c597290(iRam20115734,9,0,0xfffffff2);
  iVar4 = FUN_0c875dec(iRam20115734);
  if (iVar4 == 0) {
    uVar5 = 0x2ccb1e70;
    uVar14 = 0x2cdecdb4;
    goto LAB_0c82a826;
  }
  FUN_0c909258();
  func_0x0c596f60(iVar4,0,0);
  uVar14 = func_0x0c595bb0(iVar4);
  FUN_0c909258();
  func_0x0c596f60(uVar14,0,0);
  func_0x0c5964b8(uVar14,0x10);
  func_0x0c596248(uVar14,0x150,0x1e0);
  uVar5 = FUN_0c875d98(iRam20115734);
  iVar6 = func_0x0c595f18(uVar14);
  if (iVar6 != 0) {
    uVar7 = FUN_0c90c9e0(uVar5);
    func_0x0c595d78(uVar7,iVar6);
    func_0x0c596e40(uVar5,uVar7);
  }
  if (cRam20115750 == '\0') {
    uVar5 = FUN_0c82d418();
    uRam20115738 = uVar5;
    uRam20115728 = func_0x0c597298();
    func_0x0c5963f0(uVar5,uVar14);
    func_0x0c5964b8(iVar9,0x10);
    func_0x0c597238(iRam20115734,0x30,0);
    (**(code **)(iRam2011571c + 200))(iRam2011571c,iVar3);
    FUN_0c81eaf0(0);
    iRam20115744 = FUN_0c82d440();
    (**(code **)(iRam2011571c + 0x8c))(iRam2011571c,iRam20115744,1);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,1);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,2);
    iRam20115740 = FUN_0c828950(iVar9);
    uRam2011573c = FUN_0c828d88();
  }
  else {
    uVar14 = func_0x0c595bb0(iVar4);
    FUN_0c909258();
    func_0x0c5964b8(uVar14,0x10);
    func_0x0c596248(uVar14,0x150,0x1e0);
    uRam20115738 = uVar14;
    iRam20115744 = (**(code **)(iRam2011571c + 0xc0))(iRam2011571c,uVar14,iVar3);
    if (iRam20115744 == 0) {
      uVar5 = 0x2ccb1a98;
      uVar14 = 0x2cdecdb4;
      goto LAB_0c82a826;
    }
    (**(code **)(iRam2011571c + 0x8c))(iRam2011571c,iRam20115744,1);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,1);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,0);
    (**(code **)(iRam2011571c + 0x84))(iRam2011571c,iRam20115744,2);
    iRam20115740 = FUN_0c828950(iVar9);
    uRam2011573c = FUN_0c828d88();
    uVar14 = func_0x0c595bb0(uRam20115738);
    FUN_0c909258();
    func_0x0c596248(uVar14,0xec);
    func_0x0c596f60(uVar14,0);
    func_0x0c597208(uVar14,0);
    func_0x0c596cf0(uVar14,0x4000);
    func_0x0c597290(uVar14,9,0);
  }
  FUN_0c875da8(iRam20115734);
  FUN_0c8d34a8(iVar3);
  iRam20115714 = FUN_0c8753e0(iVar9);
  func_0x0c596248(iRam20115714,0x92,0x46);
  func_0x0c597290(iRam20115714,5,0,0xfffffffc);
  func_0x0c5964d0(iRam20115714,0xffffff,0);
  func_0x0c596f60(iRam20115714,0x33,0);
  FUN_0c875458(iRam20115714,0x2cc46ffc);
  func_0x0c596cf0(iRam20115714,2);
  func_0x0c595e50(iRam20115714,0xc8281d9,7,0);
  uVar14 = uRam2011573c;
  piVar8 = (int *)ps_record_2(1,0x9c);
  piRam20115724 = piVar8;
  if (piVar8 == (int *)0x0) {
    uVar5 = 0x2ccb19f8;
    uVar14 = 0x2cdecd9c;
    goto LAB_0c82a826;
  }
  uVar5 = *puRam2011574c;
  iVar9 = ps_record_2(1,8);
  if (iVar9 == 0) {
    uVar5 = 0x2ccb1e7c;
    uVar14 = 0x2cdecd8c;
    goto LAB_0c82a826;
  }
  *(int *)iVar9 = iVar9;
  *(int *)(iVar9 + 4) = iVar9;
  iVar3 = (**(code **)(iRam2011571c + 0xb8))(iRam2011571c,iRam20115744,uVar5,0xc8298c9,iVar9);
  if (-1 < iVar3) {
    piVar8[8] = iVar9;
  }
  piVar8 = piRam20115724;
  piVar11 = (int *)piRam20115724[8];
  *(undefined1 *)(piRam20115724 + 3) = 9;
  *(undefined4 *)((int)piVar8 + 0xe) = 0;
  *(undefined4 *)((int)piVar8 + 0x12) = 0;
  *(undefined1 *)((int)piVar8 + 0x16) = 0;
  if (piVar11 == (int *)0x0) {
    *(undefined1 *)((int)piVar8 + 0x16) = 0;
  }
  else {
    piVar12 = (int *)*piVar11;
    if (piVar11 == piVar12) {
      *(undefined1 *)((int)piVar8 + 0x16) = 0;
    }
    else {
      do {
        if (((piVar12 != (int *)0x0) && (piVar12[0xb] != 0)) &&
           ((1 < (uint)piVar12[5] || ((char)piVar12[6] != '\0')))) {
          *(undefined1 *)((int)piVar8 + 0x16) = 1;
          *(undefined1 *)(piVar8 + 3) = 8;
          goto LAB_0c82a544;
        }
        piVar12 = (int *)*piVar12;
      } while (piVar11 != piVar12);
      *(undefined1 *)((int)piVar8 + 0x16) = 0;
    }
LAB_0c82a544:
    for (piVar12 = (int *)*piVar11; piVar11 != piVar12; piVar12 = (int *)*piVar12) {
      while( true ) {
        while (piVar12 == (int *)0x0) {
          *(undefined1 *)((int)piVar8 + 0x12) = 0;
          piVar12 = piRam00000000;
          if (piRam00000000 == piVar11) goto LAB_0c82a574;
        }
        if (piVar12[0xb] == 0) break;
        uVar10 = *(uint *)(piVar12[0xb] + 0x14);
        *(bool *)((int)piVar8 + 0x12) = 1 < uVar10;
        piVar12 = (int *)*piVar12;
        if (piVar11 == piVar12) goto LAB_0c82a574;
        if (1 < uVar10) goto LAB_0c82a56e;
      }
      *(undefined1 *)((int)piVar8 + 0x12) = 0;
    }
  }
  goto LAB_0c82a574;
LAB_0c82a56e:
  do {
    piVar12 = (int *)*piVar12;
  } while (piVar11 != piVar12);
LAB_0c82a574:
  if (0 < *(int *)(iRam20115748 + 0xa4)) {
    *(undefined1 *)((int)piVar8 + 0x15) = 1;
    *(undefined1 *)(piVar8 + 3) = 7;
  }
  if ((*(char *)(iRam20115748 + 0x93) == '\0') && (1 < (uint)puRam2011574c[2])) {
    if (*(char *)((int)piVar8 + 0x12) != '\0') {
      *(undefined1 *)(piVar8 + 3) = 4;
    }
  }
  else {
    *(undefined1 *)((int)piVar8 + 0x12) = 0;
  }
  iVar9 = (**(code **)(iRam2011571c + 0xbc))(iRam2011571c,iRam20115744);
  puVar2 = puRam2011574c;
  if ((puRam2011574c != (undefined4 *)0x0) && (iVar9 != 0)) {
    *(undefined1 *)(piVar8 + 4) = 1;
    iVar9 = puRam2011574c[5];
    *(undefined1 *)(piVar8 + 3) = 2;
    puVar2 = puRam2011574c;
    piVar8[0x26] = iVar9;
  }
  iVar9 = iRam20115748;
  piVar8[0x25] = puVar2[3];
  uVar10 = *(uint *)(iVar9 + 0x9c);
  if (uVar10 == 0) {
LAB_0c82a5f0:
    iVar3 = puVar2[0xb];
    if (((((iVar3 != 0) || (iVar3 = puVar2[0xd], iVar3 != 0)) || (iVar3 = puVar2[0xf], iVar3 != 0))
        && (iVar3 != 1)) && ((*(char *)(iVar9 + 0x93) != '\0' || (*(char *)(iVar9 + 0x9a) != '\0')))
       ) {
      *(undefined1 *)((int)piVar8 + 0xe) = 1;
      *(undefined1 *)(piVar8 + 3) = 0;
    }
  }
  else {
    iVar4 = *(int *)(iVar9 + 0xa0);
    iVar3 = uVar10 * 0x41 + iVar4;
    do {
      pcVar13 = (char *)(iVar4 + 0x40);
      iVar4 = iVar4 + 0x41;
      if (*pcVar13 != '\0') {
        uVar10 = uVar10 - 1;
      }
    } while (iVar3 != iVar4);
    if (1 < uVar10) {
      *(undefined1 *)((int)piVar8 + 0xf) = 1;
      *(undefined1 *)(piVar8 + 3) = 1;
      iVar9 = iRam20115748;
    }
    if (iVar9 != 0) {
      puVar2 = puRam2011574c;
      if (puRam2011574c != (undefined4 *)0x0) goto LAB_0c82a5f0;
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cdece68,0x2ccb1a70);
    }
  }
  piVar8 = piRam20115724;
  if (*(char *)((int)piRam20115724 + 0x16) == '\0') {
    uVar10 = (uint)(char)piRam20115724[3];
  }
  else {
    iVar9 = func_0x0c595bb0(uVar14);
    FUN_0c909258();
    func_0x0c596f60(iVar9,0);
    func_0x0c596cf0(iVar9,1);
    func_0x0c596248(iVar9,0x200007d1);
    func_0x0c596cf0(iVar9,0x4000);
    piVar8[7] = iVar9;
    iVar9 = func_0x0c595bb0(uVar14);
    FUN_0c909258();
    func_0x0c596f60(iVar9,0);
    func_0x0c596cf0(iVar9,1);
    func_0x0c596248(iVar9,0x200007d1);
    func_0x0c596cf0(iVar9,0x4000);
    piVar8[6] = iVar9;
    FUN_0c82a050(piVar8);
    piVar8 = piRam20115724;
    uVar10 = (uint)(char)piRam20115724[3];
    if (*(char *)((int)piRam20115724 + 0x16) != '\0') {
      func_0x0c596cf0(piRam20115724[6],1);
    }
  }
  if (uVar10 == 8) {
    func_0x0c5964b8(piVar8[6],1);
    if (iRam20115740 != 0) {
      func_0x0c597208(iRam20115740,0);
    }
LAB_0c82aa8a:
    if (cRam20115750 == '\0') {
      func_0x0c596790(iRam20115734,0x4c);
      func_0x0c596708(uRam20115738,0xff,0);
    }
    else {
      func_0x0c596790(iRam20115734,0x4c,0);
    }
    if (uVar10 == 8) {
LAB_0c82a64c:
      if (piRam20115724[6] != 0) {
        func_0x0c5964b8(piRam20115724[6],1);
      }
    }
  }
  else {
    if (iRam20115740 != 0) {
      func_0x0c597208(iRam20115740,0xff,0);
    }
    if (7 < (uVar10 & 0xff)) goto LAB_0c82aa8a;
    if ((int)((0x96U >> (uVar10 & 0xff)) << 0x1f) < 0) {
      if (uVar10 != 4) goto LAB_0c82a65a;
      goto LAB_0c82a64c;
    }
    if (uVar10 != 0) goto LAB_0c82aa8a;
  }
LAB_0c82a65a:
  FUN_0c828174(uVar10);
  FUN_0c827d24(iRam2011572c,piRam20115724);
  FUN_0c828f2c(iRam2011572c,piRam20115724);
  FUN_0c827e6c(0);
  if (iRam2011571c != 0) {
    (**(code **)(iRam2011571c + 0x1d8))(iRam2011571c,&UNK_0c82b975,param_2,0);
  }
  func_0x0c595e50(iRam2011572c,0xc828349,0);
  func_0x0c596f60(param_2,0);
  func_0x0c596f60(iRam2011572c,0);
  uVar14 = FUN_0c870bf4();
  if (piRam20115724 != (int *)0x0) {
    if (*piRam20115724 != 0) {
      func_0x0c5970e8(*piRam20115724,0x3e);
      func_0x0c595d30(aiStack_a0);
      aiStack_a0[0] = *piRam20115724;
      iVar9 = func_0x0c597850();
      fStack_70 = (float)(longlong)iVar9;
      uStack_78 = 0x42780000;
      uStack_74 = 0xcf000000;
      uStack_6c = 0x1c2;
      uStack_50 = 0x400015c;
      uStack_80 = 0x1c05e7c5;
      aiStack_a0[1] = 0xc8280f9;
      uStack_54 = 0x2a3;
      FUN_0c870cb4(uVar14,aiStack_a0);
      if (piRam20115724 == (int *)0x0) goto LAB_0c82a7a4;
    }
    if (piRam20115724[1] != 0) {
      iVar9 = func_0x0c596490(piRam20115724[1],1);
      if (iVar9 == 0) {
        func_0x0c596f08(piRam20115724[1],0x11b);
        func_0x0c595d30(aiStack_a0);
        aiStack_a0[0] = piRam20115724[1];
        iVar9 = func_0x0c5967c8();
        fStack_70 = (float)(longlong)iVar9;
        uStack_78 = 0x438d8000;
        uStack_74 = 0xcf000000;
        uStack_6c = 200;
        uStack_50 = 0x400015c;
        uStack_80 = 0x1c05e7c5;
        uStack_54 = 0x2a3;
        aiStack_a0[1] = 0xc8280b1;
        FUN_0c870cb4(uVar14,aiStack_a0);
      }
      if (piRam20115724 == (int *)0x0) goto LAB_0c82a7a4;
    }
    iVar9 = iRam2011572c;
    if (((char)piRam20115724[3] != 2) && (1 < ((int)(char)piRam20115724[3] - 7U & 0xff))) {
      func_0x0c597028(iRam2011572c,0x150,0x20000);
      func_0x0c597028(iVar9,0x150,0x10000);
      func_0x0c595d30(aiStack_a0);
      fStack_70 = 320.0;
      uStack_78 = 0x43a80000;
      aiStack_a0[0] = iRam2011572c;
      uStack_74 = 0xcf000000;
      uStack_50 = 0x400015c;
      uStack_6c = 200;
      uStack_80 = 0x1c05e7c5;
      uStack_54 = 0x2a3;
      aiStack_a0[1] = 0xc8280c9;
      FUN_0c870cb4(uVar14,aiStack_a0);
    }
  }
LAB_0c82a7a4:
  if (iRam20115714 != 0) {
    func_0x0c5970e8(iRam20115714,0x1e0);
    func_0x0c595d30(aiStack_a0);
    uStack_78 = 0x43f00000;
    uStack_6c = 300;
    aiStack_a0[0] = iRam20115714;
    uStack_74 = 0xcf000000;
    fStack_70 = -4.0;
    aiStack_a0[1] = 0xc8280f9;
    FUN_0c870cb4(uVar14,aiStack_a0);
  }
  pcVar13 = pcRam20101308 + 0x10;
  uRam20115718 = uVar14;
  if (*pcRam20101308 == '\0') {
    FUN_0c390c28();
  }
  puVar1 = (undefined4 *)func_0x0c5971d0(pcVar13);
  puVar2 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x1;
    *puVar1 = 0xc827cbd;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  return puVar2;
}


