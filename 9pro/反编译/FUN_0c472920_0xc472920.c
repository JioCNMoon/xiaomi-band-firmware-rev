// FUN_0c472920 @ 0xc472920  (thumb)

undefined4 FUN_0c472920(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *extraout_s15;
  undefined4 *puVar15;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [44];
  
  puVar13 = &uStack_68;
  puVar10 = auStack_58;
  iVar7 = param_4;
  puVar9 = param_1;
  if (param_2 != (undefined4 *)0x0) goto LAB_0c472960;
  uStack_5c = 0x2c79a9cf;
  uStack_60 = 0x2c5e8ede;
  uStack_64 = 0x2c79a9e3;
  uStack_68 = 0x2c79aa63;
  iVar7 = 0x587;
  FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a9c4);
  uVar3 = 0x587;
  puVar13 = &uStack_68;
LAB_0c47295a:
  do {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              param_1 = (undefined4 *)FUN_0c064b8a(0x2c71199a,uVar3,0);
LAB_0c472960:
              if (0 < iVar7) break;
              puVar13[3] = 0x2c79aa82;
              puVar13[2] = 0x2c5e8ede;
              puVar13[1] = 0x2c79a9e3;
              *puVar13 = 0x2c79aa99;
              iVar7 = 0x588;
              FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a9c4);
              uVar3 = 0x588;
            }
            if (*(char *)(param_1 + 7) == '\x02') {
              *puVar13 = 0x2c79a9c4;
              FUN_0c35e5e0(3,0x2c79aab8,0x2c79a9c4,0x58b);
              return 0;
            }
            iVar7 = FUN_0c09bc3c(param_2,param_1 + 0x36,&UNK_0c3e4dd5);
            if (iVar7 == 0) break;
            puVar13[3] = 0x2c6ab09a;
            puVar13[2] = 0x2c5e8ede;
            puVar13[1] = 0x2c79aafc;
            *puVar13 = 0x2c79ab42;
            iVar7 = 0x4d6;
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79aaf4);
            uVar3 = 0x4d6;
          }
          puVar9[0x36] = puVar9;
          iVar7 = FUN_0c09bc3c(param_2,puVar9 + 0x1d,&UNK_0c3e4ca5);
          if (iVar7 == 0) break;
          puVar13[3] = 0x2c6ab09a;
          puVar13[2] = 0x2c5e8ede;
          puVar13[1] = 0x2c79aafc;
          *puVar13 = 0x2c79ab61;
          iVar7 = 0x4d9;
          FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79aaf4);
          uVar3 = 0x4d9;
        }
        puVar9[0x1d] = puVar9;
        iVar7 = FUN_0c09bc3c(param_2,puVar9 + 0x4f,&UNK_0c3e4f2d);
        if (iVar7 == 0) break;
        puVar13[3] = 0x2c6ab09a;
        puVar13[2] = 0x2c5e8ede;
        puVar13[1] = 0x2c79aafc;
        *puVar13 = 0x2c79ab80;
        iVar7 = 0x4dc;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79aaf4);
        uVar3 = 0x4dc;
      }
      puVar9[0x4f] = puVar9;
      iVar7 = FUN_0c09bc3c(param_2,puVar9 + 0x68,&UNK_0c3e5015);
      if (iVar7 == 0) break;
      puVar13[3] = 0x2c6ab09a;
      puVar13[2] = 0x2c5e8ede;
      puVar13[1] = 0x2c79aafc;
      *puVar13 = 0x2c79ab9f;
      iVar7 = 0x4df;
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79aaf4);
      uVar3 = 0x4df;
    }
    puVar9[0x68] = puVar9;
    FUN_0c368220(puVar9);
    uVar3 = *(undefined4 *)(puVar10 + 0x58);
    *(undefined1 *)(puVar9 + 7) = 0;
    func_0x0c4349f0(puVar9 + 0x18,uVar3,0x10);
    puVar11 = (undefined4 *)puVar9[1];
    param_2 = (undefined4 *)puVar9[2];
    puVar8 = puVar9 + 1;
    while (puVar11 != param_2) {
      param_2 = param_2 + -3;
      FUN_0c0761d8(param_2);
    }
    puVar9[2] = puVar11;
    param_3 = param_3 + -1;
    iVar7 = 0;
    puVar11 = puVar13;
    do {
      param_3 = param_3 + 1;
      uVar1 = func_0x0c434888(*param_3);
      puVar13 = puVar11;
      if (0xff < uVar1) {
        puVar11[3] = 0x2c79abbe;
        puVar11[2] = 0x2c5e8ede;
        puVar11[1] = 0x2c79a9e3;
        *puVar11 = 0x2c79abdc;
        iVar7 = 0x599;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a9c4);
        uVar3 = 0x599;
        goto LAB_0c47295a;
      }
      uVar3 = *param_3;
      param_2 = (undefined4 *)(puVar10 + 8);
      *(undefined4 *)(puVar10 + 4) = uVar3;
      uVar3 = func_0x0c434888(uVar3);
      FUN_0c0781a8(param_2,*(undefined4 *)(puVar10 + 4),uVar3);
      puVar12 = (undefined4 *)puVar9[2];
      puVar4 = (undefined4 *)puVar9[3];
      if (puVar12 < puVar4) {
        if (puVar12 != (undefined4 *)0x0) {
          uVar3 = *(undefined4 *)(puVar10 + 0xc);
          uVar6 = *(undefined4 *)(puVar10 + 0x10);
          *puVar12 = *param_2;
          puVar12[1] = uVar3;
          puVar12[2] = uVar6;
          *(undefined4 *)(puVar10 + 8) = 0;
          *(undefined4 *)(puVar10 + 0xc) = 0;
          *(undefined4 *)(puVar10 + 0x10) = 0;
        }
        puVar9[2] = puVar12 + 3;
      }
      else {
        iVar14 = puVar9[1];
        puVar15 = puVar9 + 3;
        puVar12 = (undefined4 *)(((int)puVar12 - iVar14 >> 2) * -0x55555555);
        puVar2 = (undefined1 *)((int)puVar12 + 1);
        if ((undefined1 *)0x15555555 < puVar2) {
          iVar14 = 0xc472bcd;
          puVar2 = (undefined1 *)FUN_0c064b80();
          puVar4 = puVar11 + 0xe3;
          puVar10 = (undefined1 *)0x68a06060;
          *(undefined4 *)((int)(puVar11 + 0xe2) + (int)puVar2) = 0x231de9d5;
          puVar13 = puVar11 + -0x3f;
          iVar7 = 0x68a0;
          puVar9 = puVar11 + 4;
          *(undefined1 *)((int)puVar11 + 0x231ded5d) = 0xd5;
          param_2 = (undefined4 *)((int)(puVar11 + 0xe2) >> 0x15);
          puVar12 = puVar11 + 0x6b;
          puVar15 = extraout_s15;
        }
        if ((uint)((int)puVar4 - iVar14) < 0x7fffffed) {
          puVar5 = (undefined1 *)(((int)puVar4 - iVar14 >> 2) * 0x55555556);
          if (puVar5 < puVar2) {
            puVar5 = puVar2;
          }
        }
        else {
          puVar5 = (undefined1 *)0x15555555;
        }
        FUN_0c187e34(puVar10 + 0x14,puVar5,puVar12,puVar15);
        puVar11 = *(undefined4 **)(puVar10 + 0x1c);
        if (puVar11 != (undefined4 *)0x0) {
          uVar3 = param_2[1];
          uVar6 = param_2[2];
          *puVar11 = *param_2;
          puVar11[1] = uVar3;
          puVar11[2] = uVar6;
          *(undefined4 *)(puVar10 + 8) = 0;
          *(undefined4 *)(puVar10 + 0xc) = 0;
          *(undefined4 *)(puVar10 + 0x10) = 0;
        }
        *(undefined4 **)(puVar10 + 0x1c) = puVar11 + 3;
        FUN_0c187908(puVar8,puVar10 + 0x14);
        FUN_0c1878e0(puVar10 + 0x14);
      }
      iVar7 = iVar7 + 1;
      FUN_0c0761d8(param_2);
      puVar11 = puVar13;
    } while (param_4 != iVar7);
    param_2 = (undefined4 *)0x1;
    *(undefined4 *)(puVar10 + 0x14) = 1;
    *(undefined4 *)(puVar10 + 0x18) = 0x20000;
    iVar7 = FUN_0c094e78(puVar9 + 0x1c,puVar10 + 0x14,&UNK_0c3eb0a5,puVar9);
    uVar3 = puVar9[0x1c];
    *puVar13 = 0x2c79a9c4;
    puVar13[1] = iVar7;
    puVar13[2] = uVar3;
    FUN_0c35e5e0(3,0x2c79abfb,0x2c79a9c4,0x5a3);
    if (iVar7 == 0) {
      return 1;
    }
    puVar13[3] = 0x2c79ac34;
    puVar13[2] = 0x2c5e8ede;
    puVar13[1] = 0x2c79a9e3;
    *puVar13 = 0x2c79ac43;
    iVar7 = 0x5a4;
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c79a9c4);
    uVar3 = 0x5a4;
  } while( true );
}


