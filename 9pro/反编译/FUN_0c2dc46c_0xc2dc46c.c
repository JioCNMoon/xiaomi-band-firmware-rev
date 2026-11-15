//  @ 0xc2dc46c  (thumb)

undefined4 FUN_0c2dc46c(undefined4 param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined *puVar11;
  ushort *puVar12;
  byte bVar13;
  short sVar14;
  ushort uVar15;
  int iVar16;
  undefined8 uVar17;
  undefined4 uStack_34;
  
  bVar1 = bRam200d05c8;
  uStack_34 = 0;
  uVar4 = func_0x0c0e10b8();
  uVar5 = func_0x0c2de698(param_1,0);
  func_0x0c3be6bc(uVar5,1);
  func_0x0c1baf58(uVar5,0x148,0x27d1);
  func_0x0c1bbaba(uVar5,0x100);
  uVar6 = func_0x0c1debbc(uVar5);
  func_0x0c2eee14(uVar6,0x200ba28c,0xff,0);
  func_0x0c1c303a(uVar6,0xff999999,0);
  func_0x0c1c308a(uVar6,1,0);
  if (param_3 == 0) {
    uVar7 = 0x2c6e3d3a;
  }
  else {
    uVar7 = 0x2c6e3d25;
  }
  uVar15 = 0;
  uVar7 = func_0x0c0645e0(uVar7);
  bVar13 = 0;
  func_0x0c1e3e08(uVar6,uVar7);
  func_0x0c1baf58(uVar6,0x17c,0x27d1);
  func_0x0c1bafe2(uVar6,1,0xc,0);
  func_0x0c3b4968(uVar6,&uStack_34);
  iVar16 = (int)(short)(uStack_34._2_2_ + 10);
  do {
    if (*param_2 <= uVar15) {
      if (((param_3 == 0) && (bVar13 == 0)) && ((uRam200d05cc & 3) == 2)) {
        uVar6 = func_0x0c2de698(uVar5,0);
        func_0x0c1bbaba(uVar6,0x100);
        func_0x0c3be6bc(uVar6,1);
        func_0x0c1baf58(uVar6,0x134,0x27d1);
        func_0x0c1c308a(uVar6,2,0);
        func_0x0c1bafe2(uVar6,2,0,(int)(short)((short)iVar16 + 0x18));
        uVar7 = func_0x0c1debbc(uVar6);
        func_0x0c2eee14(uVar7,0x200c90a8,0xff,0);
        func_0x0c1baf58(uVar7,0x2064,0x27d1);
        uVar8 = func_0x0c0645e0(0x2c6e3d87);
        func_0x0c1e3e08(uVar7,uVar8);
        func_0x0c1bafe2(uVar7,2,0,0);
        func_0x0c3b4968(uVar7,&uStack_34);
        iVar16 = (int)uStack_34._2_2_;
        uVar6 = func_0x0c1debbc(uVar6);
        func_0x0c2eee14(uVar6,0x200ca520,0xff,0);
        func_0x0c1baf58(uVar6,0x2064,0x27d1);
        func_0x0c1c303a(uVar6,0xffaaaaaa,0);
        uVar7 = func_0x0c0645e0(0x2c6e3da0);
        func_0x0c1e3e08(uVar6,uVar7);
        func_0x0c1bafe2(uVar6,2,0,iVar16);
      }
LAB_0c2dc86e:
      uVar4 = func_0x0c1d967e(uVar4);
      func_0x0c06b0e8(6,0x2c6e3db8,0x2c68b4ac,0x2c6e4dd3,uVar4);
      return uVar5;
    }
    puVar12 = param_2 + (uint)uVar15 * 0x1c + 2;
    iVar9 = FUN_0c2d51b4(puVar12,0);
    if (param_3 == 0) {
      if (iVar9 == 0) {
LAB_0c2dc646:
        iVar9 = func_0x0c1f02b4(uVar5);
        func_0x0c1bbaba(iVar9,0x100);
        func_0x0c1c307a(iVar9,0,0x90000);
        func_0x0c1c303a(iVar9,0xffaaaaaa,0xa0000);
        func_0x0c1c304a(iVar9,0xff,0xa0000);
        func_0x0c1b913a(iVar9,0x148);
        func_0x0c1b916c(iVar9,0x27d1);
        func_0x0c434002(iVar9,0x10);
        bVar13 = bVar13 + 1;
        iVar10 = FUN_0c2d5208(puVar12,0);
        if (iVar10 == 0) {
          uVar17 = FUN_0c2d5efc(puVar12);
          if ((int)uVar17 == (int)((ulonglong)uVar17 >> 0x20)) {
            uVar6 = 0xd;
          }
          else {
            uVar6 = 3;
          }
        }
        else {
          uVar6 = 3;
        }
        uVar7 = 0x2c6a5a29;
        if (*(char *)((int)puVar12 + 1) == '\x11') {
          uVar7 = 0x2c6e3cf5;
        }
        iVar10 = FUN_0c2d51c4(puVar12,0);
        if (iVar10 == 0) {
          iVar10 = FUN_0c2d521e(puVar12);
          if (iVar10 != 0) {
            uVar8 = 0x2c6e3d62;
            goto LAB_0c2dc6dc;
          }
          if ((puVar12[0x18] & 0x1c) == 0xc) {
            uVar8 = 0x2c6e29df;
            goto LAB_0c2dc6dc;
          }
          iVar10 = FUN_0c2d51b4(puVar12);
          if (iVar10 != 0) {
            uVar8 = 0x2c6e3d77;
            goto LAB_0c2dc6dc;
          }
        }
        else {
          uVar8 = 0x2c6e3d4e;
LAB_0c2dc6dc:
          iVar10 = func_0x0c0645e0(uVar8);
        }
        func_0x0c1f5ad4(iVar9,uVar7,puVar12 + 4,iVar10,0,0,uVar6);
        if (*(int *)(iVar9 + 0x4c) != 0) {
          func_0x0c1b913a(*(int *)(iVar9 + 0x4c),0xb4);
        }
        iVar10 = *(int *)(iVar9 + 0x50);
        if (iVar10 != 0) {
          func_0x0c434f78(iVar10,0xc0);
          func_0x0c1f67f8(iVar9,2);
          func_0x0c1bc880(iVar10);
          func_0x0c3b4968(iVar10,&uStack_34);
          iVar10 = (int)uStack_34._2_2_;
        }
        sVar14 = (short)iVar10;
        iVar10 = *(int *)(iVar9 + 0x54);
        if (iVar10 != 0) {
          func_0x0c1b913a(iVar10,0xb4);
          func_0x0c1b90fe(iVar10,(int)(short)(uStack_34._2_2_ + 2));
          func_0x0c3b4968(iVar10,&uStack_34);
          sVar14 = uStack_34._2_2_ + 2 + sVar14;
        }
        func_0x0c1bafe2(iVar9,2,0,iVar16);
        iVar10 = FUN_0c2d5208(puVar12,0);
        if (iVar10 == 0) {
          iVar10 = FUN_0c2d5efc(puVar12);
          if (((iVar10 != 0) || ((puVar12[0x18] & 0x1c) == 0xc)) &&
             (func_0x0c1c2f3a(iVar9,0xff277af7,0), iVar10 != 0)) {
            func_0x0c1c1158(iVar9,&UNK_0c355a5d,4,puVar12);
            uVar6 = 0;
            puVar11 = &UNK_0c35c3d9;
            goto LAB_0c2dc77a;
          }
        }
        else {
          uVar6 = 4;
          puVar11 = &UNK_0c35d319;
LAB_0c2dc77a:
          func_0x0c1c1158(iVar9,puVar11,uVar6,puVar12);
        }
        sVar2 = func_0x0c1ba18c(iVar9,0);
        sVar3 = func_0x0c1ba19a(iVar9,0);
        iVar10 = (int)(short)(sVar2 + sVar3 + sVar14);
        if (iVar10 < 0x78) {
          iVar10 = 0x78;
        }
        func_0x0c1b916c(iVar9,iVar10);
        iVar16 = (int)(short)((short)iVar16 + 8 + (short)iVar10);
      }
    }
    else if (iVar9 != 0) {
      if (bVar13 < bVar1) goto LAB_0c2dc646;
      goto LAB_0c2dc86e;
    }
    uVar15 = uVar15 + 1;
  } while( true );
}


