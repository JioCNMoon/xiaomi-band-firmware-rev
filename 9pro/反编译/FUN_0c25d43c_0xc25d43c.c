//  @ 0xc25d43c  (thumb)

void FUN_0c25d43c(char *param_1)

{
  byte bVar1;
  ushort uVar2;
  int3 iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  undefined1 auStack_158 [88];
  uint uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [90];
  undefined2 uStack_96;
  
  pcVar13 = *(char **)(param_1 + 0x18);
  if (*param_1 == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar5 = 0xffffffff;
  }
  iVar6 = func_0x0c2e6bac(uVar5);
  if (iVar6 != 0x10) {
    func_0x0c06b0e8(6,0x2c6b255e,0x2c6bf31a,0x2c6b3af1);
    return;
  }
  func_0x0c06b0e8(6,0x2c6b2583,0x2c6bf31a,0x2c6b3af1,*(undefined2 *)(pcVar13 + 2));
  cVar4 = *pcVar13;
  if (cVar4 == '\b') {
    uRam200a6487 = 0;
    if (*(short *)(pcVar13 + 2) == 100) {
      bVar1 = pcVar13[8];
      func_0x0c06b0e8(4,0x2c6b25a3,0x2c6bf31a,0x2c6b3a6f,(uint)bVar1);
      if (pcVar13[1] == '\x1a') {
        func_0x0c09996e(0x200c8e00);
        FUN_0c25bef4((uint)bVar1 << 0x10);
      }
    }
    uVar12 = (uint)*(ushort *)(pcVar13 + 8);
    iVar3 = CONCAT12(pcVar13[1],*(ushort *)(pcVar13 + 8));
    func_0x0c06b0e8(6,0x2c6b25bb,0x2c6bf31a,0x2c6b3a6f,pcVar13[1],uVar12);
    if (iVar3 == 0x1a0015) {
      func_0x0c06b0e8(6,0x2c6b262a,0x2c6bf31a,0x2c6b3fed,pcVar13[0x10],uVar12);
      func_0x0c09996e(0x200c8e00);
      if (pcVar13[0x18] != '\0') {
        FUN_0c25a608(pcVar13 + 0x20);
      }
      iVar6 = func_0x0c26065c(4);
      if (iVar6 != 0) {
        FUN_0c25bb58(iVar6,pcVar13[0x10],pcVar13 + 0x10);
        uRam200a6487 = 1;
        return;
      }
      FUN_0c25bdd8(pcVar13 + 0x10);
      uRam200a6487 = 1;
      return;
    }
    if (iVar3 == 0x1d0018) {
      FUN_0c25a608(pcVar13 + 0x10);
      func_0x0c3b466c(0xf0010,pcVar13 + 0x10,1);
      uRam200a6487 = 1;
      return;
    }
    if (iVar3 != 0x1a0014) {
      func_0x0c06b0e8(4,0x2c6b246f,0x2c6bf31a,0x2c6b3a6f,pcVar13[1],*(undefined2 *)(pcVar13 + 8));
      uRam200a6487 = 1;
      return;
    }
    func_0x0c06b0e8(6,0x2c6b22c4,0x2c6bf31a,0x2c6b4290,*(undefined2 *)(pcVar13 + 0x20),pcVar13[0x22]
                   );
    uVar5 = *(undefined4 *)(pcVar13 + 0x18);
    iVar10 = (int)pcVar13[0x16];
    iVar11 = (int)pcVar13[0x14];
    uVar8 = *(undefined4 *)(pcVar13 + 0x10);
    func_0x0c06b0e8(6,0x2c6b22e6,0x2c6bf31a,0x2c6b4290,uVar8,iVar11,iVar10,uVar5);
    cVar4 = pcVar13[0x22];
    iVar6 = func_0x0c2606c8();
    if ((cVar4 == '\0') || (iVar6 != 0)) {
      cVar4 = func_0x0c2606ac(1);
      if (cVar4 == '\x03') {
        func_0x0c06b0e8(4,0x2c6b25d3,0x2c6bf31a,0x2c6b41d1,uVar8,iVar11,iVar10,uVar5);
        cVar4 = '\x03';
      }
      else {
        iVar6 = func_0x0c2de660(2);
        if (iVar6 == 0) {
          func_0x0c3ce76c(0x2c6bf31a,0x17);
          cVar4 = pcVar13[0x22];
          switch(cVar4) {
          case '\0':
            uVar5 = 0;
            uStack_f8 = 0;
            uStack_f4 = 0;
            uStack_100 = uStack_100 & 0xffffff00;
            uVar8 = 0;
            if (pcVar13[0x30] != '\0') {
              func_0x0c06b0e8(6,0x2c6b1346,0x2c6bf31a,0x2c6b4109,pcVar13[0x38],iVar11,
                              *(undefined4 *)(pcVar13 + 0x40),*(undefined4 *)(pcVar13 + 0x44),
                              *(undefined4 *)(pcVar13 + 0x48));
              uStack_100 = CONCAT31(uStack_100._1_3_,pcVar13[0x38]);
              if (pcVar13[0x39] != '\0') {
                uVar5 = *(undefined4 *)(pcVar13 + 0x40);
                uVar8 = *(undefined4 *)(pcVar13 + 0x44);
              }
              uStack_f8 = uVar5;
              uStack_f4 = uVar8;
              if (*(int *)(pcVar13 + 0x48) != 0) {
                FUN_0c257e4c();
              }
            }
            func_0x0c266d44(*(undefined2 *)(pcVar13 + 0x20),uStack_f4,uStack_100,uStack_fc,uStack_f8
                            ,uStack_f4,4);
            func_0x0c3e39a8(0x430006);
            goto LAB_0c25d552;
          case '\x01':
            func_0x0c266e8c();
            break;
          case '\x02':
            func_0x0c26700c();
            break;
          case '\x03':
            func_0x0c267164();
          }
          cVar4 = '\0';
        }
        else {
          func_0x0c06b0e8(4,0x2c6b2607,0x2c6bf31a,0x2c6b41d1,uVar8,iVar11,iVar10,uVar5);
          cVar4 = '\x03';
        }
      }
    }
    else {
      func_0x0c06b0e8(4,0x2c6b23a9,0x2c6bf31a,0x2c6b41d1,uVar8,iVar11,iVar10,uVar5);
      cVar4 = '\x02';
    }
LAB_0c25d552:
    func_0x0c4349c0(&uStack_100,0,0xe0);
    uStack_f8 = CONCAT31(uStack_f8._1_3_,1);
    uStack_96 = 0x201;
    uStack_100 = CONCAT31(uStack_100._1_3_,cVar4);
    FUN_0c25a7ae(auStack_158);
    func_0x0c4349f0(auStack_f0,auStack_158,0x58);
    FUN_0c25a2cc(0x1a,0x15,&uStack_100,0xe0);
    if ((cVar4 == '\x01') && (pcVar13[0x22] == '\0')) {
      func_0x0c3b466c(0x430003,1,0);
      FUN_0c25bc88(0);
    }
    uRam200a6487 = 1;
    return;
  }
  bVar1 = pcVar13[1];
  uVar7 = (ushort)bVar1;
  if (cVar4 != '\x17') {
    uVar5 = 0x2c6b265a;
    uVar9 = 0x2c6b3af1;
    uVar8 = 0x2c68b4ac;
LAB_0c25d7dc:
    func_0x0c06b0e8(4,uVar5,uVar8,uVar9,cVar4,uVar7);
    return;
  }
  uVar2 = *(ushort *)(pcVar13 + 8);
  uVar12 = (uint)uVar2;
  func_0x0c06b0e8(6,0x2c6b25bb,0x2c6bf31a,0x2c6b3f02,uVar7,uVar12);
  if (CONCAT12(bVar1,uVar2) != 0xc000a) {
    uVar7 = *(ushort *)(pcVar13 + 8);
    uVar8 = 0x2c6bf31a;
    cVar4 = pcVar13[1];
    uVar5 = 0x2c6b246f;
    uVar9 = 0x2c6b3f02;
    goto LAB_0c25d7dc;
  }
  func_0x0c06b0e8(6,0x2c6b263e,0x2c6bf31a,0x2c6b3f02,pcVar13[0x14],uVar12);
  if (cRam200cd6fc != '\0') {
    func_0x0c4349c0(&uStack_f8,0,0x14);
    uStack_100 = 0x35;
    if (pcVar13[0x14] == '\0') {
      uStack_fc = 1;
    }
    else {
      uStack_fc = 2;
    }
    FUN_0c25d354(&uStack_100);
    if ((cRam200cd6fc != '\0') && (pcVar13[0x14] == '\0')) {
      uVar5 = 1;
      goto LAB_0c25d7c4;
    }
  }
  uVar5 = 0;
LAB_0c25d7c4:
  FUN_0c25bc88(uVar5);
  return;
}


