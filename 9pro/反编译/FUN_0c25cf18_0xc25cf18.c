//  @ 0xc25cf18  (thumb)

void FUN_0c25cf18(char *param_1)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  longlong lVar14;
  undefined1 auStack_160 [88];
  uint uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f8 [90];
  undefined2 uStack_9e;
  
  pcVar12 = *(char **)(param_1 + 0x18);
  if (*param_1 == '\0') {
    uVar5 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar5 = 0xffffffff;
  }
  iVar6 = func_0x0c2e6bac(uVar5);
  if (2 < iVar6 + 1U) {
    func_0x0c06b0e8(6,0x2c6b2226,0x2c6bf31a,0x2c6b40e1,iVar6);
    return;
  }
  if (*pcVar12 != '\b') {
    return;
  }
  uVar3 = CONCAT12(pcVar12[1],*(undefined2 *)(pcVar12 + 8));
  if (uVar3 == 0x1d0018) {
LAB_0c25d278:
    func_0x0c06b0e8(6,0x2c6b2413,0x2c6bf31a,0x2c6b40e1);
    FUN_0c25a7ae(&uStack_108);
    uVar11 = 0x58;
    uVar8 = 0x18;
    uVar5 = 0x1d;
  }
  else if (uVar3 < 0x1d0019) {
    if (uVar3 == 0x1a0015) {
      func_0x0c06b0e8(6,0x2c6b23c6,0x2c6bf31a,0x2c6b40e1);
      if (pcVar12[0x18] != '\0') {
        FUN_0c25a608(pcVar12 + 0x20);
      }
      if (pcVar12[0x78] != '\0') {
        func_0x0c06b0e8(6,0x2c6b23f8,0x2c6bf31a,0x2c6b3ec6,pcVar12[0x79]);
      }
      if (pcVar12[0x7a] != '\0') {
        func_0x0c06b0e8(6,0x2c6b1418,0x2c6bf31a,0x2c6b3ec6,pcVar12[0x7b]);
      }
      goto LAB_0c25d264;
    }
    if (uVar3 == 0x1d0000) goto LAB_0c25d278;
    if (uVar3 != 0x1a0014) goto LAB_0c25cf80;
    func_0x0c06b0e8(6,0x2c6b2294,0x2c6bf31a,0x2c6b40e1);
    func_0x0c06b0e8(6,0x2c6b22c4,0x2c6bf31a,0x2c6b3fcc,*(undefined2 *)(pcVar12 + 0x20),pcVar12[0x22]
                   );
    uVar5 = *(undefined4 *)(pcVar12 + 0x18);
    uVar9 = (uint)pcVar12[0x16];
    iVar6 = (int)pcVar12[0x14];
    uVar13 = 0;
    func_0x0c06b0e8(6,0x2c6b22e6,0x2c6bf31a,0x2c6b3fcc,*(undefined4 *)(pcVar12 + 0x10),iVar6,uVar9,
                    uVar5);
    uVar10 = (uint)*(ushort *)(pcVar12 + 0x2a);
    func_0x0c06b0e8(6,0x2c6b2310,0x2c6bf31a,0x2c6b3fcc,uVar10);
    bRam200a6500 = 7;
    uRam200cd708 = 0;
    while (uVar13 < *(ushort *)(pcVar12 + 0x2a)) {
      uVar9 = (uint)*(byte *)(*(int *)(pcVar12 + 0x2c) + uVar13 * 8);
      iVar7 = uVar13 * 8;
      iVar6 = *(int *)(*(int *)(pcVar12 + 0x2c) + uVar13 * 8 + 4);
      uVar10 = uVar13;
      func_0x0c06b0e8(6,0x2c6b2336,0x2c6bf31a,0x2c6b3fcc,uVar13,iVar6,uVar9,uVar5);
      bVar1 = *(byte *)(*(int *)(pcVar12 + 0x2c) + uVar13 * 8);
      uVar13 = uVar13 + 1;
      if (bVar1 - 1 < 3) {
        uRam200cd708 = *(undefined4 *)(iVar7 + *(int *)(pcVar12 + 0x2c) + 4);
        bRam200a6500 = bVar1;
      }
    }
    if ((*(short *)(pcVar12 + 0x20) == 0) || (iVar7 = func_0x0c27b374(), iVar7 == 0)) {
      func_0x0c06b0e8(3,0x2c6b235a,0x2c6bf31a,0x2c6b3fcc,uVar10,iVar6,uVar9,uVar5);
      uVar4 = 4;
    }
    else {
      uVar4 = func_0x0c2606ac(0);
      iVar6 = func_0x0c2606c8();
      if ((iVar6 == 0) || (lVar14 = func_0x0c2606ac(1), lVar14 == 2)) {
        if ((pcVar12[0x22] == '\0') || (iVar6 != 0)) {
          func_0x0c3ce76c(0x2c6bf31a,0x17);
          uRam200a6484 = 0;
          switch(pcVar12[0x22]) {
          case '\0':
            uStack_108 = uStack_108 & 0xffffff00;
            uStack_100 = 0;
            uStack_fc = 0;
            func_0x0c266d44(*(undefined2 *)(pcVar12 + 0x20),0,uStack_108,uStack_104,0,0,2);
            break;
          case '\x01':
            func_0x0c266e8c();
            break;
          case '\x02':
            func_0x0c26700c();
            break;
          case '\x03':
            func_0x0c267164();
          }
          uVar4 = 0;
          uRam200a6484 = 1;
        }
        else {
          func_0x0c06b0e8(4,0x2c6b23a9,0x2c6bf31a,0x2c6b3fcc);
          uVar4 = 2;
        }
      }
      else {
        func_0x0c06b0e8(4,0x2c6b2378,0x2c6bf31a,0x2c6b3fcc,uVar4);
        uVar4 = 1;
      }
    }
    func_0x0c4349c0(&uStack_108,0,0xe0);
    uStack_100 = CONCAT31(uStack_100._1_3_,1);
    uStack_9e = 0x201;
    uStack_108 = CONCAT31(uStack_108._1_3_,uVar4);
    FUN_0c25a7ae(auStack_160);
    func_0x0c4349f0(auStack_f8,auStack_160,0x58);
    uVar11 = 0xe0;
    uVar8 = 0x15;
    uVar5 = 0x1a;
  }
  else {
    if (uVar3 != 0x1e0019) {
      if (uVar3 == 0x34002c) {
        func_0x0c06b0e8(6,0x2c6b243f,0x2c6bf31a,0x2c6b40e1);
        uVar2 = *(ushort *)(pcVar12 + 0x10);
        for (uVar10 = 0; (uVar10 & 0xffff) < (uint)uVar2; uVar10 = uVar10 + 1) {
          iVar7 = *(int *)(pcVar12 + 0x14) + uVar10 * 0x10;
          iVar6 = func_0x0c07112c(0x10);
          if (iVar6 == 0) {
            FUN_0c25a8bc(iVar7);
          }
          else {
            func_0x0c4349f0(iVar6,iVar7,0x10);
            iVar7 = func_0x0c3ea040(&UNK_0c2da90d,iVar6,0);
            if (iVar7 < 0) {
              func_0x0c06b0e8(4,0x2c695f75,0x2c6bf31a,0x2c6b3d29);
              FUN_0c25a90c(iVar6);
            }
          }
        }
        goto LAB_0c25d264;
      }
LAB_0c25cf80:
      func_0x0c06b0e8(4,0x2c6b246f,0x2c6bf31a,0x2c6b40e1,pcVar12[1],*(undefined2 *)(pcVar12 + 8));
      goto LAB_0c25d264;
    }
    func_0x0c06b0e8(6,0x2c6b2267,0x2c6bf31a,0x2c6b40e1);
    uVar8 = 0x1a;
    uStack_108 = 0x200;
    uVar5 = 0x1e;
    uVar11 = 4;
  }
  FUN_0c257ecc(uVar5,uVar8,&uStack_108,uVar11);
LAB_0c25d264:
  if (iRam200ba3e8 == 0) {
    uVar5 = 6;
    uVar8 = 0x2c6b2491;
  }
  else {
    if (iRam200ba29c != 0) {
      if (iRam200cd76c != 0) {
        func_0x0c06b0e8(6,0x2c6b24d4,0x2c63f68f,0x2c6b3f19);
        func_0x0c1dbae8(iRam200cd76c);
        return;
      }
      func_0x0c06b0e8(6,0x2c6b24ea,0x2c63f68f,0x2c6b3f19);
      iRam200cd76c = func_0x0c1da288(&UNK_0c2f2999,1000,0);
      return;
    }
    uVar5 = 3;
    uVar8 = 0x2c6b24b2;
  }
  func_0x0c06b0e8(uVar5,uVar8,0x2c63f68f,0x2c6b4016);
  return;
}


