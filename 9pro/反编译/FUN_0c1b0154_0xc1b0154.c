//  @ 0xc1b0154  (thumb)

void FUN_0c1b0154(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined8 uStack_30;
  
  iVar22 = iRam200be764;
  cVar1 = *param_2;
  if (cVar1 == '\x02') {
    sVar2 = *(short *)(param_2 + 8);
    if (sVar2 == 0x305) {
      func_0x0c06b0e8(6,0x2c67a282,0x2c678615,*(undefined4 *)(param_2 + 0xc));
      if (*(int *)(param_2 + 0xc) == 2) {
        *(undefined1 *)(iRam200be764 + 0x88) = 2;
        uVar11 = *(undefined4 *)(param_1 + 0x10);
        uVar14 = func_0x0c18b490();
        func_0x0c445360(uVar11,6,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),6);
        if (uRam200be760 == 1) {
          uVar11 = *(undefined4 *)(param_1 + 0x14);
          uVar14 = func_0x0c18c7c4();
          func_0x0c40ebcc(uVar11,3,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),3);
          func_0x0c06b0e8(7,0x2c67a290,0x2c678615);
          uRam200be760 = 0;
        }
        *(undefined1 *)(iRam200be764 + 0x88) = 0;
      }
    }
    else if (sVar2 == 0x40f) {
      uStack_40 = CONCAT31(uStack_40._1_3_,param_2[0xc]);
      func_0x0c1b1b56(param_1 + 0x40,&UNK_0c234edd,&uStack_40);
    }
    else {
      if (sVar2 == 0x70f) {
        func_0x0c06b0e8(6,0x2c67a353,0x2c678615);
        func_0x0c4349c0(&uStack_40,0,0x18);
        uStack_34 = 0xffffffff;
        uStack_40 = CONCAT13(param_2[0xc],CONCAT12(param_2[0xf],CONCAT11(0xff,param_2[0xd])));
        uStack_30 = func_0x0c18b490();
        func_0x0c40e850(*(undefined4 *)(param_1 + 0x10),1,uStack_40,uStack_3c,uStack_38,uStack_34,
                        uStack_30);
        uVar14 = func_0x0c18c7c4();
        uVar15 = func_0x0c18b4c8();
        uVar18 = uStack_40 >> 0x18;
        iVar22 = -1;
        uVar8 = uStack_40 >> 0x10 & 0xff;
        iVar20 = -1;
        iVar21 = -1;
        uVar9 = uStack_40 & 0xff;
        iVar19 = -1;
        uVar3 = *(undefined1 *)(param_1 + 0xb5);
        uVar11 = 0x2c67a35f;
        uVar4 = *(undefined1 *)(param_1 + 0xb4);
        uVar5 = *(undefined1 *)(param_1 + 0xb6);
        uVar16 = 0xffffffff;
      }
      else {
        if (sVar2 != 0x80f) {
          if (sVar2 != 0x605) {
            return;
          }
          func_0x0c1b19d0();
          return;
        }
        func_0x0c06b0e8(6,0x2c67a396,0x2c678615);
        func_0x0c4349c0(&uStack_40,0,0x18);
        uStack_34 = (uint)*(ushort *)(param_2 + 0x14);
        uStack_38 = *(undefined4 *)(param_2 + 0xc);
        uStack_3c = CONCAT22(*(undefined2 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0x12));
        uStack_30 = func_0x0c18b490();
        func_0x0c40e850(*(undefined4 *)(param_1 + 0x10),2,uStack_40,uStack_3c,uStack_38,uStack_34,
                        uStack_30);
        uVar14 = func_0x0c18c7c4();
        uVar15 = func_0x0c18b4c8();
        uVar11 = 0x2c67a3a2;
        iVar22 = (int)uStack_38._2_2_;
        iVar21 = (int)(short)uStack_38;
        iVar20 = (int)uStack_3c._2_2_;
        iVar19 = (int)(short)uStack_3c;
        uVar8 = 0xffffffff;
        uVar18 = 0xffffffff;
        uVar9 = 0xffffffff;
        uVar3 = *(undefined1 *)(param_1 + 0xb5);
        uVar4 = *(undefined1 *)(param_1 + 0xb4);
        uVar5 = *(undefined1 *)(param_1 + 0xb6);
        uVar16 = uStack_34;
      }
      func_0x0c19a874(param_1,0,uVar11,uVar5,uVar14,uVar15,uVar5,uVar4,uVar3,uVar9,uVar8,uVar18,
                      iVar19,iVar20,iVar21,iVar22,uVar16);
    }
  }
  else if (cVar1 == '\a') {
    if (((iRam200be764 != 0) && (uVar18 = (uint)(byte)param_2[8], uVar18 < 0x18)) &&
       ((-0x81e002 >> uVar18 & 1U) == 0)) {
      uStack_48 = (uint)bRam200be427;
      uVar13 = (uint)sRam200be428._1_1_;
      uStack_4c = (uint)(byte)sRam200be428;
      uVar10 = (uint)bRam200be70c;
      uVar16 = uStack_48;
      uVar8 = uStack_4c;
      uVar9 = uVar13;
      func_0x0c06b0e8(6,0x2c67a2a5,0x2c678615,uVar18,uStack_48,uStack_4c,uVar13,uVar10);
      if (uVar18 == 0x17) {
        func_0x0c06b0e8(6,0x2c67a2ce,0x2c678615,cRam200be43f,uVar16,uVar8,uVar9,uVar10);
        iVar21 = iRam200be764;
        if (iRam200be764 != 0) {
          if (cRam200be43f == '\0') {
            *(undefined1 *)(iRam200be764 + 0x88) = 0;
            uVar11 = *(undefined4 *)(param_1 + 0x10);
            uVar14 = func_0x0c18b490();
            uVar16 = 0xb;
            func_0x0c445360(uVar11,0xb,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xb);
            uVar17 = uRam200be760;
            if (uRam200be760 == 1) {
              uVar12 = *(undefined4 *)(param_1 + 0x10);
              uVar14 = func_0x0c18c7c4();
              uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
              iVar20 = func_0x0c40ebfc(uVar12,uVar11,(int)uVar14,uVar11,1);
              *(int *)(param_1 + 0xa8) = iVar20;
              uVar16 = uVar17;
              if (iVar20 == 4) {
                func_0x0c06b0e8(7,0x2c67a290,0x2c678615);
                uRam200be760 = 0;
                uVar16 = uVar17;
              }
              func_0x0c190418(param_1 + 0xb8);
              func_0x0c190418(param_1 + 0xe8);
              func_0x0c190418(param_1 + 0xd8);
              func_0x0c190418(param_1 + 200);
            }
            func_0x0c1879f6(param_1,0x2c673014,0);
            *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
            func_0x0c1879f6(param_1,0x2c67a418,0);
            *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
            func_0x0c1879f6(param_1,0x2c676428,0);
            bRam200a1af0 = 0xff;
            func_0x0c181c36(*(undefined4 *)(param_1 + 0x20));
            func_0x0c187988(param_1,0x2c5eba9c,0x19,0);
            func_0x0c187988(param_1,0x2c6418a8,0);
            func_0x0c187988(param_1,0x2c67304c,0);
            func_0x0c187988(param_1,0x2c673044,0);
            func_0x0c187988(param_1,0x2c67a410,0);
            *(undefined1 *)(iVar21 + 0x91) = 1;
          }
          else {
            uVar11 = func_0x0c440ca8(0x2c673014,5);
            *(undefined4 *)(param_1 + 0x18) = uVar11;
            uVar11 = func_0x0c1879d0(param_1,0x2c67a418,0,3);
            *(undefined4 *)(param_1 + 0x1c) = uVar11;
            uVar11 = func_0x0c441070(0x2c673064);
            *(undefined4 *)(param_1 + 0x20) = uVar11;
            bVar6 = func_0x0c1879d0(param_1,0x2c676428,0,3);
            iVar20 = *(int *)(param_1 + 0x1c);
            uVar16 = *(uint *)(param_1 + 0x20);
            iVar19 = *(int *)(param_1 + 0x18);
            bRam200a1af0 = bVar6;
            if (((iVar19 < 0) || (iVar20 < 0)) || ((int)uVar16 < 0)) {
              puVar7 = (uint *)func_0x0c064120();
              uVar10 = *puVar7;
              uVar9 = (uint)bVar6;
              func_0x0c06b0e8(3,0x2c679f75,0x2c678615,iVar19,iVar20,uVar16,uVar9,uVar10);
              uVar8 = uVar16;
            }
            func_0x0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
            func_0x0c18795c(param_1,0x2c6418a8,0,0,0);
            func_0x0c18795c(param_1,0x2c67304c,0,0,0);
            func_0x0c18795c(param_1,0x2c673044,0,0,0);
            uVar16 = 0;
            func_0x0c18795c(param_1,0x2c67a410,0,0,0);
            *(undefined1 *)(iVar21 + 0x91) = 0;
          }
        }
        if (*(char *)(iVar22 + 0x91) != '\0') {
          uVar13 = 0;
          func_0x0c06b0e8(6,0x2c67a2df,0x2c678615,*(char *)(iVar22 + 0x91),uVar16,uVar8,uVar9,uVar10
                         );
          uStack_4c = 0;
          uStack_48 = 0;
        }
      }
      if ((*(char *)(param_1 + 0x89) == '\x02') || (*(char *)(iVar22 + 0x91) != '\0')) {
        func_0x0c06b0e8(6,0x2c67a2ee,0x2c678615,uVar18,bRam200be427,(byte)sRam200be428,
                        sRam200be428._1_1_,uVar10);
      }
      else {
        if (((uStack_48 == 1) || (uStack_4c == 1)) || (uVar13 == 1)) {
          FUN_0c1a66a0(param_1);
          func_0x0c06b0e8(6,0x2c67a321,0x2c678615,*(undefined1 *)(param_1 + 0x8b),
                          *(undefined1 *)(param_1 + 0x8c),uVar8,uVar9,uVar10);
          if ((*(char *)(param_1 + 0x8b) == '\x01') && (*(char *)(param_1 + 0x8c) == '\x02')) {
            func_0x0c18795c(param_1,0x2c5ebb84,0x19,400000,0);
            *(undefined1 *)(param_1 + 0x8c) = 1;
          }
        }
        else {
          func_0x0c06b0e8(6,0x2c67a338,0x2c678615,*(undefined1 *)(param_1 + 0x8c),uVar16,uVar8,uVar9
                          ,uVar10);
          if (*(char *)(param_1 + 0x8c) == '\x01') {
            func_0x0c187988(param_1,0x2c5ebb84,0x19,0);
            *(undefined1 *)(param_1 + 0x8c) = 2;
          }
          if (((bRam200be427 == 0) && (sRam200be428 == 0)) &&
             ((bRam200be41d & bRam200be423) == 0xff)) {
            func_0x0c06b0e8(4,0x2c67a22d,0x2c678615,0xff,uVar16,uVar8,uVar9,uVar10);
          }
        }
        FUN_0c1aff50(param_1,*(undefined1 *)(iVar22 + 0x91));
      }
    }
  }
  else if ((cVar1 == '\t') && (param_2[8] == '\x01')) {
    *(undefined1 *)(iRam200be764 + 0x88) = 3;
    uVar12 = *(undefined4 *)(param_1 + 0x10);
    uVar14 = func_0x0c18b490();
    uVar11 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar11 = func_0x0c445360(uVar12,uVar11,(int)uVar14,uVar11,7);
    if (uRam200be760 != 0) {
      uVar12 = *(undefined4 *)(param_1 + 0x14);
      uVar14 = func_0x0c18c7c4();
      func_0x0c40ebcc(uVar12,4,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),4);
      uVar12 = *(undefined4 *)(param_1 + 0x14);
      uVar14 = func_0x0c18c7c4();
      iVar22 = func_0x0c40ebfc(uVar12,2,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),2);
      *(int *)(param_1 + 0xa8) = iVar22;
      if (iVar22 == 4) {
        func_0x0c06b0e8(7,0x2c67a290,0x2c678615);
        uRam200be760 = 0;
      }
    }
    func_0x0c06b0e8(6,0x2c67a3da,0x2c678615,uVar11);
    if (*(char *)(param_1 + 0x90) != '\0') {
      btn_no_remind_cb(2);
    }
  }
  return;
}


