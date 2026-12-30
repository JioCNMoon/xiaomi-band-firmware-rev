// FUN_0c464304 @ 0xc464304  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c464304(void)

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
  
  FUN_0c1d97ec();
  FUN_0c1d97ec(4,0x2c6843f8,0x453,0x2c791839);
  FUN_0c1d97ec(4,0x2c6843f8,0x454,0x2c791839);
  FUN_0c1d97ec(4,0x2c6843f8,0x455,0x2c791839);
  FUN_0c1d97ec(4,0x2c6843f8,0x456,0x2c791839);
  iVar4 = FUN_0c1e0f7c(*(undefined4 *)(unaff_r7 + 0x1d0),unaff_r7 + 0x1e8);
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
        nfc_app_bridge_sem_timedwait();
        FUN_0c1d97ec(3,0x2c6843f8,0x47a,0x2c791839);
      }
      else {
        FUN_0c1d97ec(4,0x2c6843f8,0x47f,0x2c791839);
        if (*(char *)(unaff_r7 + 0x204) != '\0') {
          func_0x0c4349c0(unaff_r7 + 0xc,0,0x1c);
          *(char *)(unaff_r7 + 0x16) = *(char *)(unaff_r7 + 0x1f2) + '\x01';
          iVar4 = FUN_0c1e0f7c(*(undefined4 *)(unaff_r7 + 0x1d0),unaff_r7 + 0xc);
          if (-1 < iVar4) {
            if (*(char *)(unaff_r7 + 0x17) == *(char *)(unaff_r7 + 499)) {
              uVar8 = *(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 0x1d4);
              if (uVar8 != (uint)*(ushort *)(unaff_r7 + 0x1f0) *
                           (uVar8 / *(ushort *)(unaff_r7 + 0x1f0))) {
                FUN_0c1d97ec(2,0x2c6843f8,0x37e,0x2c791820);
              }
              if (uVar8 == 0) {
                *(uint *)(unaff_r7 + 0x1dc) = (uint)*(ushort *)(unaff_r7 + 0x1e4);
                uVar6 = 0x38a;
                *(uint *)(unaff_r7 + 0x1d8) =
                     (uint)*(ushort *)(unaff_r7 + 0x1e4) * (uint)*(ushort *)(unaff_r7 + 0x14) +
                     *(int *)(unaff_r7 + 0xc);
              }
              else {
                *(int *)(unaff_r7 + 0x1d8) = *(int *)(unaff_r7 + 0xc);
                *(uint *)(unaff_r7 + 0x1dc) = uVar8 / *(ushort *)(unaff_r7 + 0x1f0);
                uVar6 = 0x391;
              }
              FUN_0c1d97ec(4,0x2c6843f8,uVar6,0x2c791820);
            }
            else {
              FUN_0c1d97ec(2,0x2c6843f8,0x372,0x2c791820);
            }
          }
        }
        puVar5 = (undefined4 *)FUN_0c071170(0x200);
        uVar1 = *(ushort *)(unaff_r7 + 0x1e2);
        uVar2 = *(ushort *)(unaff_r7 + 0x1e4);
        if (puVar5 == (undefined4 *)0x0) {
          FUN_0c1d97ec(3,0x2c6843f8,0x3c3,_init_vglite);
        }
        else {
          func_0x0c4349f0(puVar5,unaff_r7 + 0x28,0x200);
          puRam200bfc68 = puVar5;
          image_coord_x(puVar5 + 7);
          *(ushort *)((int)puVar5 + 0x1e) = uVar2;
          puVar5[0x1a] = &UNK_0c25ea53;
          puVar5[10] = puVar5;
          puVar5[0xc] = &UNK_0c2611cd;
          puVar5[0x23] = puVar5;
          *(byte *)(puVar5 + 0xb) = *(byte *)(puVar5 + 0xb) & 0xbe | 1;
          *(ushort *)(puVar5 + 7) = uVar1;
          FUN_0c1d97ec(4,0x2c6843f8,0x3d8,0x2c791815);
          puVar5[0x19] = &UNK_0c2632cd;
          puVar3 = puRam200bfc68;
          puVar5[0x11] = &UNK_0c261185;
          puVar5[0x20] = &UNK_0c266f25;
          puVar5[0x22] = 0x58;
          FUN_0c0649a4(puVar3 + 0x7a,0);
          FUN_0c0649a4(puRam200bfc68 + 0x7d,0);
          uVar6 = FUN_0c03acec();
          FUN_0c03bc44(uVar6,unaff_r7 + 4,unaff_r7 + 8);
          FUN_0c064744(unaff_r7 + 0xc);
          *(undefined4 *)(unaff_r7 + 0x14) = 0x1000;
          *(char *)(unaff_r7 + 0xc) = (char)*(undefined4 *)(unaff_r7 + 8) + '\x01';
          FUN_0c066a00(0x200e1ddc,unaff_r7 + 0xc,&UNK_0c261095,0);
          FUN_0c066740(puVar5,0x1c);
          puVar5[1] = 0;
          puVar5[2] = 0x20000000;
          puVar5[0x26] = puVar5[0x6b];
          *puVar5 = 0x20000000;
          puVar5[3] = (uint)uVar2 * (uint)uVar1;
          uVar6 = FUN_0c1da354(puVar5 + 7);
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
            FUN_0c1d97ec(3,0x2c6843f8,0x32f,0x2c7917e8);
            uVar7 = 0;
          }
          *puVar9 = uVar7;
          if (*(char *)puVar5[0x1f] == '\0') {
            FUN_0c1d97ec(3,0x2c6843f8,0x3fe,0x2c791815);
          }
          else {
            if (*(char *)puVar5[0x1f] == '\x0f') {
              FUN_0c1d97ec(4,0x2c6843f8,0x404,0x2c791815);
              puVar5[0xe] = &UNK_0c25ea59;
            }
            if (puVar5[0x24] != 0) {
              return;
            }
          }
        }
        em_bt_rxccmpldcnt2_getf(*(undefined4 *)(unaff_r7 + 0x1d4),*(undefined4 *)(unaff_r7 + 0x1ec))
        ;
      }
    }
    else {
      FUN_0c1d97ec(3,0x2c6843f8,0x464,0x2c791839);
    }
  }
  FUN_0c2fdba4(*(undefined4 *)(unaff_r7 + 0x1d0));
  return;
}


