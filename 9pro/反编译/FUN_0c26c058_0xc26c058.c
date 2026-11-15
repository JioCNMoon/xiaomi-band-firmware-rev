//  @ 0xc26c058  (thumb)

void FUN_0c26c058(undefined4 param_1)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  undefined2 uVar19;
  uint uVar20;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [28];
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined2 uStack_94;
  ushort uStack_92;
  undefined2 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_84;
  undefined4 uStack_80;
  byte bStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [64];
  
  bVar2 = func_0x0c2606ac(2);
  uVar16 = (uint)bVar2;
  if (uVar16 - 0xb < 10) {
    iVar5 = func_0x0c2594dc(uVar16);
    if (iVar5 != 0) {
      iVar5 = func_0x0c2586ac();
      if (iVar5 == 0) {
        uVar11 = 0x2c6b0d4f;
      }
      else {
        iVar6 = func_0x0c2606ac(0xf);
        uVar20 = iVar6 - 1;
        iVar7 = func_0x0c2606ac(0x10);
        if (*(byte *)(iVar5 + 1) <= uVar20) {
          func_0x0c06b0e8(3,0x2c6b0d73,0x2c6bf31a,0x2c6b9423,uVar20,uVar16);
          return;
        }
        iVar5 = iVar5 + 4;
        iVar17 = iVar5 + uVar20 * 8;
        iVar8 = func_0x0c2586dc(*(undefined1 *)(iVar5 + uVar20 * 8));
        if (iVar8 != 0) {
          sVar4 = func_0x0c2606ac(5);
          func_0x0c06b0e8(6,0x2c6b7d1a,0x2c6b3184,0x2c6b9423,sVar4);
          if (sVar4 == 0) {
            uVar11 = func_0x0c1debbc(param_1);
            func_0x0c1baf58(uVar11,0xca,0x2a);
            func_0x0c2eee14(uVar11,0x200ba28c,0xff,0);
            uVar14 = func_0x0c0645e0(0x2c6b0909);
            func_0x0c1e3e08(uVar11,uVar14);
            uVar14 = func_0x0c44f104(param_1);
            func_0x0c3bfb10(uVar14,0x2c68b59f);
            func_0x0c1c30aa(uVar14,0,0);
            iVar9 = func_0x0c2e6c74();
            if (iVar9 == 0) {
              func_0x0c1c308a(uVar11,1,0);
              func_0x0c1bafe2(uVar11,1,0x10,7);
              uVar15 = 0xfffffff0;
              uVar12 = 3;
            }
            else {
              func_0x0c1c308a(uVar11,3,0);
              func_0x0c1bafe2(uVar11,3,0xfffffff0,7);
              uVar15 = 0x10;
              uVar12 = 1;
            }
            func_0x0c1bafe2(uVar14,uVar12,uVar15,7);
          }
          else {
            uVar11 = 0;
          }
          uVar14 = func_0x0c1deba0(param_1);
          func_0x0c1e17d8(uVar14,0x2c6b7d2f);
          func_0x0c1bafe2(uVar14,7,0,0xffffffdc);
          if (uVar20 == 0) {
            func_0x0c1c2fca(uVar14,0x66,0);
          }
          else {
            func_0x0c1bba44(uVar14,2);
            func_0x0c1be9dc(uVar14,0x1e);
            func_0x0c1c1158(uVar14,&UNK_0c2d9409,4,0);
          }
          uVar14 = func_0x0c1deba0(param_1);
          func_0x0c1e17d8(uVar14,0x2c6b7d55);
          func_0x0c1bafe2(uVar14,8,0,0xffffffdc);
          if (uVar20 < iVar7 - 1U) {
            func_0x0c1bba44(uVar14,2);
            func_0x0c1be9dc(uVar14,0x1e);
            func_0x0c1c1158(uVar14,&UNK_0c2d942d,4,0);
          }
          else {
            func_0x0c1c2fca(uVar14,0x66,0);
          }
          uVar14 = func_0x0c1debbc(param_1);
          func_0x0c1b913a(uVar14,0x130);
          func_0x0c2eee14(uVar14,0x200c9c9c,0xff,0);
          func_0x0c1e44d8(uVar14,3);
          func_0x0c1e3e08(uVar14,*(undefined4 *)(iVar8 + 8));
          func_0x0c1bafe2(uVar14,4,0x10);
          iVar9 = func_0x0c1debbc(param_1);
          func_0x0c2eee14(iVar9,0x200c9098,0x99,0);
          if (sVar4 == 0) {
            uVar14 = 0xffffffe5;
          }
          else {
            uVar14 = 0xffffffda;
          }
          func_0x0c1bafe2(iVar9,4,0x10);
          uStack_70 = 0;
          func_0x0c4349c0(auStack_6c,0,0x3c);
          uVar19 = *(undefined2 *)(iVar17 + 2);
          if (sVar4 == 1) {
            if (*(char *)(iVar17 + 1) == '\0') {
              uVar12 = func_0x0c0645fa(0x2c6b0e23,0x2c6b0e14,uVar19);
              uVar19 = *(undefined2 *)(iVar17 + 2);
            }
            else {
              uVar12 = func_0x0c0645fa(0x2c6b0e41,0x2c6b0e31,uVar19);
              uVar19 = *(undefined2 *)(iVar17 + 2);
            }
            func_0x0c068350(&uStack_70,0x40,uVar12,0,uVar19);
          }
          else {
            if (*(char *)(iVar17 + 1) == '\0') {
              uVar15 = 0x2c6b0e16;
              uVar12 = 0x2c6b0e25;
            }
            else {
              uVar15 = 0x2c6b0e33;
              uVar12 = 0x2c6b0e43;
            }
            uVar12 = func_0x0c0645fa(uVar12,uVar15,uVar19);
            func_0x0c068350(&uStack_70,0x40,uVar12,*(undefined2 *)(iVar17 + 2));
          }
          func_0x0c1e3e08(iVar9,&uStack_70);
          uVar12 = func_0x0c1debbc(param_1);
          func_0x0c2eee14(uVar12,0x200c9098,0x99,0);
          uStack_bc = 0;
          func_0x0c4349c0(auStack_b8,0,0x1c);
          uVar15 = func_0x0c0645e0(0x2c6b7d7b);
          func_0x0c068350(&uStack_bc,0x1f,uVar15,iVar6,iVar7);
          func_0x0c1e3e08(uVar12,&uStack_bc);
          func_0x0c1bafe2(uVar12,6,0xfffffff0,uVar14);
          iVar6 = func_0x0c2e6c74();
          if (iVar6 != 0) {
            func_0x0c1bafe2(iVar9,6,0xfffffff0,uVar14);
            func_0x0c1bafe2(uVar12,4,0x10,uVar14);
          }
          if (sVar4 == 1) {
            uVar14 = func_0x0c3c8430(param_1);
            func_0x0c1baf58(uVar14,0x130,8);
            func_0x0c434d78(uVar14);
            func_0x0c1c2f4a(uVar14,0x66,0);
            func_0x0c1c2f3a(uVar14,0xffffe61b,0);
            func_0x0c1c309a(uVar14,100,0);
            func_0x0c1c2f3a(uVar14,0xffffe61b,0x20000);
            func_0x0c1dbc78(uVar14,0,*(undefined2 *)(iVar17 + 2));
            func_0x0c1dbc38(uVar14,0);
            func_0x0c1bafe2(uVar14,5,0,0xffffffe4);
            *(uint *)(iVar9 + 0x10) = (uint)*(byte *)(iVar17 + 1);
            func_0x0c25d938(iVar9,0x60,&UNK_0c2d9535,uVar14);
          }
          else {
            uVar14 = 0;
          }
          iVar6 = func_0x0c3b64cc(param_1);
          func_0x0c1bafe2(iVar6,2,0,0x38);
          func_0x0c068350(0x200cd910,0x40,0x2c6b7d8e,*(undefined4 *)(iVar8 + 4));
          func_0x0c4349c0(&uStack_9c,0,0x2c);
          uVar19 = 1;
          uStack_94 = 1;
          uStack_98 = 0x2c6564ea;
          uStack_92 = (ushort)*(byte *)(iVar8 + 1);
          uStack_9c = 0x200cd910;
          uStack_90 = 100;
          uStack_8c = 1;
          if (sVar4 == 0) {
            if (*(ushort *)(iVar8 + 2) < 5) {
              uVar19 = 0xffff;
              bStack_74 = bStack_74 | 8;
            }
            uRam200cd7bc = 0;
          }
          else if (*(char *)(iVar17 + 1) == '\0') {
            uVar19 = 0xffff;
            bStack_74 = bStack_74 | 8;
          }
          else {
            puStack_84 = &UNK_0c2d9495;
            uStack_8c = 0;
            uVar19 = *(undefined2 *)(iVar17 + 2);
            uStack_80 = uVar14;
          }
          func_0x0c06b0e8(6,0x2c6b7dae,0x2c6bf31a,0x2c6b9423,1,*(byte *)(iVar8 + 1),0x200cd910,
                          0x2c6564ea,*(undefined2 *)(iVar8 + 2),*(undefined1 *)(iVar17 + 1),
                          *(undefined2 *)(iVar17 + 2),uVar19);
          func_0x0c3b6500(iVar6,&uStack_9c,1);
          func_0x0c3b663c(iVar6,uVar19);
          func_0x0c3b6610(iVar6,&UNK_0c2d9451,0);
          *(uint *)(iVar6 + 0x10) = (uint)*(byte *)(iVar17 + 1);
          func_0x0c472374(iVar6);
          func_0x0c3b4944(iVar6,0xf0001,&UNK_0c2d866d,uVar11);
          func_0x0c258624(iVar6,uVar11);
          uVar3 = func_0x0c2606ac(1);
          uVar11 = func_0x0c2606ac(0xc);
          pcVar10 = (char *)func_0x0c2586dc(*(undefined1 *)(iVar5 + uVar20 * 8));
          if (pcVar10 == (char *)0x0) {
            func_0x0c06b0e8(3,0x2c6b7d00,0x2c6bf31a,0x2c6b8df1);
            uVar18 = 0;
          }
          else {
            cVar1 = *(char *)(iVar17 + 1);
            func_0x0c06b0e8(6,0x2c6b7e0b,0x2c6bf31a,0x2c6b9475,cVar1,*(undefined4 *)(pcVar10 + 8),
                            *pcVar10,pcVar10[1],*(undefined2 *)(pcVar10 + 2));
            uVar20 = (uint)*(ushort *)(pcVar10 + 2);
            uVar16 = uVar20;
            if ((cVar1 == '\x01') && (*pcVar10 == '\x02')) {
              uVar16 = uVar20 + 1 & 0xffff;
            }
            uVar13 = (uint)*(ushort *)(iVar17 + 2);
            if (sVar4 == 0) {
              uVar18 = uVar20;
              if (uVar20 < 5) {
                uVar18 = 5;
              }
            }
            else {
              uVar18 = uVar13;
              if (*(char *)(iVar17 + 1) != '\0') {
                uVar18 = uVar16 * uVar13;
              }
            }
            func_0x0c06b0e8(6,0x2c6b7e47,0x2c6bf31a,0x2c6b8df1,sVar4,uVar20,uVar16,uVar13,
                            *(char *)(iVar17 + 1),uVar18);
          }
          func_0x0c25a2f8(uVar18 & 0xffff);
          func_0x0c260dd4(uVar3,uVar11,uVar18,0,7);
          return;
        }
        uVar11 = 0x2c6b7d00;
      }
      func_0x0c06b0e8(3,uVar11,0x2c6bf31a,0x2c6b9423);
      return;
    }
    uVar14 = 0x2c6bf31a;
    uVar11 = 0x2c6b0d2d;
  }
  else {
    uVar14 = 0x2c6b3184;
    uVar11 = 0x2c6b0d0c;
  }
  func_0x0c06b0e8(3,uVar11,uVar14,0x2c6b9423,uVar16);
  return;
}


