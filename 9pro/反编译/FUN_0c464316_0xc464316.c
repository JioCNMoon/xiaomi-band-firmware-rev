//  @ 0xc464316  (thumb)

void FUN_0c464316(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  int unaff_r7;
  bool bVar10;
  undefined4 uStack00000000;
  
  uStack00000000 = param_4;
  func_0x0c1d97ec(4,0x2c6843f8,param_3,0x2c791839);
  uStack00000000 = 0x2c77fac3;
  func_0x0c1d97ec(4,0x2c6843f8,0x454,0x2c791839);
  uStack00000000 = 0x2c77fad1;
  func_0x0c1d97ec(4,0x2c6843f8,0x455,0x2c791839);
  uStack00000000 = 0x2c77fadf;
  func_0x0c1d97ec(4,0x2c6843f8,0x456,0x2c791839);
  iVar4 = func_0x0c1e0f7c(*(undefined4 *)(unaff_r7 + 0x1d0),unaff_r7 + 0x1e8);
  if (-1 < iVar4) {
    if ((*(char *)(unaff_r7 + 499) == ' ') || (*(char *)(unaff_r7 + 499) == '\x18')) {
      iVar4 = *(int *)(unaff_r7 + 0x1f8);
      bVar10 = iVar4 == (uint)*(ushort *)(unaff_r7 + 0x1e4) * 2;
      if (bVar10) {
        iVar4 = 1;
      }
      uVar7 = (undefined1)iVar4;
      if (!bVar10) {
        uVar7 = 0;
      }
      *(undefined1 *)(unaff_r7 + 0x204) = uVar7;
      iVar4 = FUN_0c4602bc(*(undefined4 *)(unaff_r7 + 0x1ec),3,9,*(undefined4 *)(unaff_r7 + 0x1d0));
      *(int *)(unaff_r7 + 0x1d4) = iVar4;
      if (iVar4 == -1) {
        func_0x0c064120();
        uStack00000000 = 0x2c68441f;
        func_0x0c1d97ec(3,0x2c6843f8,0x47a,0x2c791839);
      }
      else {
        uStack00000000 = 0x2c77fb2e;
        func_0x0c1d97ec(4,0x2c6843f8,0x47f,0x2c791839);
        if (*(char *)(unaff_r7 + 0x204) != '\0') {
          func_0x0c4349c0(unaff_r7 + 0xc,0,0x1c);
          *(char *)(unaff_r7 + 0x16) = *(char *)(unaff_r7 + 0x1f2) + '\x01';
          iVar4 = func_0x0c1e0f7c(*(undefined4 *)(unaff_r7 + 0x1d0),unaff_r7 + 0xc);
          if (-1 < iVar4) {
            if (*(char *)(unaff_r7 + 0x17) == *(char *)(unaff_r7 + 499)) {
              uVar8 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x1d4);
              if (uVar8 != (uint)*(ushort *)(unaff_r7 + 0x1f0) *
                           (uVar8 / *(ushort *)(unaff_r7 + 0x1f0))) {
                uStack00000000 = 0x2c77fb50;
                func_0x0c1d97ec(2,0x2c6843f8,0x37e,0x2c791820);
              }
              if (uVar8 == 0) {
                *(uint *)(unaff_r7 + 0x1dc) = (uint)*(ushort *)(unaff_r7 + 0x1e4);
                uVar6 = 0x38a;
                *(uint *)(unaff_r7 + 0x1d8) =
                     (uint)*(ushort *)(unaff_r7 + 0x1e4) * (uint)*(ushort *)(unaff_r7 + 0x14) +
                     *(int *)(unaff_r7 + 0xc);
                uStack00000000 = 0x2c77fbd9;
              }
              else {
                *(int *)(unaff_r7 + 0x1d8) = *(int *)(unaff_r7 + 0xc);
                *(uint *)(unaff_r7 + 0x1dc) = uVar8 / *(ushort *)(unaff_r7 + 0x1f0);
                uVar6 = 0x391;
                uStack00000000 = 0x2c77fc04;
              }
              func_0x0c1d97ec(4,0x2c6843f8,uVar6,0x2c791820);
            }
            else {
              uStack00000000 = 0x2c77fb3c;
              func_0x0c1d97ec(2,0x2c6843f8,0x372,0x2c791820);
            }
          }
        }
        puVar5 = (undefined4 *)func_0x0c071170(0x200);
        uVar1 = *(ushort *)(unaff_r7 + 0x1e2);
        uVar2 = *(ushort *)(unaff_r7 + 0x1e4);
        if (puVar5 == (undefined4 *)0x0) {
          uStack00000000 = 0x2c77fc33;
          func_0x0c1d97ec(3,0x2c6843f8,0x3c3,0x2c791815);
        }
        else {
          func_0x0c4349f0(puVar5,unaff_r7 + 0x28,0x200);
          puRam200bfc68 = puVar5;
          func_0x0c1d3718(puVar5 + 7);
          *(ushort *)((int)puVar5 + 0x1e) = uVar2;
          puVar5[0x1a] = &UNK_0c25ea53;
          puVar5[10] = puVar5;
          puVar5[0xc] = &UNK_0c2611cd;
          puVar5[0x23] = puVar5;
          *(byte *)(puVar5 + 0xb) = *(byte *)(puVar5 + 0xb) & 0xbe | 1;
          *(ushort *)(puVar5 + 7) = uVar1;
          uStack00000000 = 0x2c77fc4d;
          func_0x0c1d97ec(4,0x2c6843f8,0x3d8,0x2c791815);
          puVar5[0x19] = &UNK_0c2632cd;
          puVar3 = puRam200bfc68;
          puVar5[0x11] = &UNK_0c261185;
          puVar5[0x20] = &UNK_0c266f25;
          puVar5[0x22] = 0x58;
          func_0x0c0649a4(puVar3 + 0x7a,0);
          func_0x0c0649a4(puRam200bfc68 + 0x7d,0);
          uVar6 = func_0x0c03acec();
          func_0x0c03bc44(uVar6,unaff_r7 + 4,unaff_r7 + 8);
          func_0x0c064744(unaff_r7 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0x1000;
          *(char *)(unaff_r7 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 8) + '\x01';
          func_0x0c066a00(0x200e1ddc,unaff_r7 + 0xc,&UNK_0c261095,0);
          func_0x0c066740(puVar5,0x1c);
          puVar5[1] = 0;
          puVar5[2] = 0x20000000;
          puVar5[0x26] = puVar5[0x6b];
          *puVar5 = 0x20000000;
          puVar5[3] = (uint)uVar2 * (uint)uVar1;
          uVar6 = func_0x0c1da354(puVar5 + 7);
          puVar5[0x24] = uVar6;
          puVar9 = (undefined1 *)puVar5[0x1f];
          switch(*(undefined1 *)(unaff_r7 + 0x1e0)) {
          case 0xb:
            uVar7 = 0x12;
            break;
          case 0xc:
            uVar7 = 0xf;
            break;
          case 0xd:
          case 0x15:
            uVar7 = 0x10;
            break;
          default:
            uStack00000000 = 0x2c77fc7e;
            func_0x0c1d97ec(3,0x2c6843f8,0x32f,0x2c7917e8);
            uVar7 = 0;
          }
          *puVar9 = uVar7;
          if (*(char *)puVar5[0x1f] == '\0') {
            uStack00000000 = 0x2c77fc7e;
            func_0x0c1d97ec(3,0x2c6843f8,0x3fe,0x2c791815);
          }
          else {
            if (*(char *)puVar5[0x1f] == '\x0f') {
              uStack00000000 = 0x2c77fc9b;
              func_0x0c1d97ec(4,0x2c6843f8,0x404,0x2c791815);
              puVar5[0xe] = &UNK_0c25ea59;
            }
            if (puVar5[0x24] != 0) {
              return;
            }
          }
        }
        func_0x0c470a0e(*(undefined4 *)(unaff_r7 + 0x1d4),*(undefined4 *)(unaff_r7 + 0x1ec));
      }
    }
    else {
      uStack00000000 = 0x2c77faed;
      func_0x0c1d97ec(3,0x2c6843f8,0x464,0x2c791839);
    }
  }
  func_0x0c2fdba4(*(undefined4 *)(unaff_r7 + 0x1d0));
  return;
}


