// FUN_0c71efcc @ 0xc71efcc  (thumb)

undefined4 FUN_0c71efcc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined2 *puVar12;
  int iVar13;
  
  iVar13 = param_1 + 0x174;
  FUN_0c642828(*(undefined4 *)(param_1 + 0x268));
  puVar5 = (undefined4 *)FUN_0c71f914(iVar13,param_2);
  puVar6 = (undefined2 *)hidd_receive_report_cb(param_4 + 2);
  if (puVar6 == (undefined2 *)0x0) {
    iVar13 = FUN_0c714708(0x2cc22214);
    if (iVar13 != 0) {
      uVar11 = FUN_0c71f9ac(puVar5);
      FUN_0c6427d0(0x2cc2642c,uVar11);
    }
  }
  else {
    func_0x0c4c8980(puVar6,0,param_4 + 2);
    *puVar6 = (short)param_4;
    func_0x0c4c8db0(puVar6 + 1,param_3,param_4);
    uVar7 = FUN_0c714708(0x2cc22214);
    if (3 < uVar7) {
      uVar2 = *puVar6;
      uVar3 = puVar6[2];
      uVar4 = puVar6[1];
      uVar11 = FUN_0c71f9ac(puVar5);
      FUN_0c6427d0(0x2cc26450,uVar2,uVar3,uVar4,param_2,uVar11);
    }
    puVar8 = (undefined4 *)hidd_receive_report_cb(0xc);
    if (puVar8 != (undefined4 *)0x0) {
      func_0x0c4c8980(puVar8,0,0xc);
      if (puVar6[2] == 1) {
        uVar7 = FUN_0c714708(0x2cc22214);
        if (3 < uVar7) {
          FUN_0c6427d0(0x2cc264d0);
        }
        if (*(char *)(puVar6 + 3) == '\0') {
          *puVar8 = puVar6;
          FUN_0c71fa28(puVar5,puVar8);
          iVar9 = FUN_0c71f950(puVar5);
          if (iVar9 == -1) {
            uVar7 = FUN_0c714708(0x2cc22214);
            if (3 < uVar7) {
              FUN_0c6427d0(0x2cc26540);
            }
            puVar12 = puVar6 + 4;
            FUN_0c6427f4(0x2cc2658c,puVar12,0x10);
            FUN_0c641d6c(puVar5 + 0xd,&UNK_0c7de7d9,0);
            FUN_0c641e00(puVar5[0xd],45000,puVar5);
            uVar11 = FUN_0c711d4c();
            puVar5[0xc] = 0;
            *(undefined1 *)((int)puVar5 + 0x39) = 0;
            *puVar5 = 0xfffffffe;
            puVar5[1] = uVar11;
            *(undefined2 *)((int)puVar5 + 0x3a) = 1;
            *(undefined2 *)(puVar5 + 0xf) = puVar6[1];
            FUN_0c711d70(puVar5);
            uVar7 = FUN_0c714708(0x2cc22214);
            if (3 < uVar7) {
              FUN_0c6427d0(0x2cc265a0,puVar5[1]);
            }
            uVar11 = FUN_0c64288c();
            puVar5[8] = uVar11;
            func_0x0c4c8db0((int)puVar5 + 0x51,puVar12,0x10);
            FUN_0c642a08(puVar5 + 0x19);
            bVar1 = *(byte *)(puVar6 + 3);
            puVar5[0x13] = *(undefined4 *)(puVar6 + 0xc);
            uVar7 = FUN_0c714708(0x2cc22214);
            if (3 < uVar7) {
              FUN_0c6427d0(0x2cc265d8,*(undefined4 *)(puVar6 + 0xc));
            }
            uVar11 = FUN_0c642948(1,*(undefined1 *)((int)puVar6 + 7),puVar12,0x10,
                                  *(undefined4 *)(puVar6 + 0xc),puVar5[1],puVar5[0x19],bVar1 >> 4,
                                  &UNK_0c7deb19);
            FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
            return uVar11;
          }
          if (puVar5[0x11] == 0) {
            iVar10 = page_create(puVar5);
            if (iVar10 == 3) {
              FUN_0c71f96c(puVar5,0);
              uVar7 = FUN_0c714708(0x2cc22214);
              if (2 < uVar7) {
                FUN_0c6427d0(0x2cc266a8);
              }
              FUN_0c641e00(puVar5[0xd],45000,puVar5);
              uVar11 = FUN_0c64288c();
              puVar5[8] = uVar11;
              *(undefined2 *)((int)puVar5 + 0x3a) = 1;
              *(undefined2 *)(puVar5 + 0xf) = puVar6[1];
              FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
              if ((puVar5[0x1d] != iVar13) && (iVar10 = FUN_0c714708(0x2cc22214), iVar10 != 0)) {
                FUN_0c6427d0(0x2cc266e4,puVar5[0x1d],iVar13);
              }
              iVar13 = FUN_0c71e804(puVar5,puVar8);
              if (iVar13 == 0) {
                uVar7 = FUN_0c714708(0x2cc22214);
                if (uVar7 < 4) {
                  return 0;
                }
                FUN_0c6427d0(0x2cc2678c,*puVar5,0);
                return 0;
              }
              iVar10 = FUN_0c714708(0x2cc22214);
              if (iVar10 != 0) {
                FUN_0c6427d0(0x2cc26710,iVar13);
              }
LAB_0c71f402:
              FUN_0c71febc(puVar5,iVar9);
              return 0xffffffff;
            }
            iVar13 = FUN_0c714708(0x2cc22214);
            if (iVar13 != 0) {
              FUN_0c6427d0(0x2cc26678,*(undefined1 *)((int)puVar5 + 0x39));
            }
          }
          else {
            iVar13 = FUN_0c714708(0x2cc22214);
            if (iVar13 != 0) {
              FUN_0c6427d0(0x2cc26610,puVar5[0x11]);
            }
          }
          FUN_0c71f730(puVar5,puVar8);
          FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
          return 0xffffffff;
        }
        iVar13 = FUN_0c714708(0x2cc22214);
        if (iVar13 != 0) {
          FUN_0c6427d0(0x2cc26500,*(undefined1 *)(puVar6 + 3));
        }
      }
      else {
        iVar9 = page_create(puVar5);
        if (iVar9 == 3) {
          iVar13 = FUN_0c714708(0x2cc22214);
          if (iVar13 != 0) {
            FUN_0c6427d0(0x2cc26800,puVar6[2]);
          }
        }
        else {
          iVar9 = FUN_0c71f950(puVar5);
          if (iVar9 == -1) {
            iVar13 = FUN_0c714708(0x2cc22214);
            if (iVar13 != 0) {
              FUN_0c6427d0(0x2cc26870,puVar6[2]);
            }
          }
          else {
            if (puVar6[1] == *(short *)(puVar5 + 0xf)) {
              uVar7 = FUN_0c714708(0x2cc22214);
              if (3 < uVar7) {
                FUN_0c6427d0(0x2cc26910,puVar6[2],iVar9);
              }
              if ((uint)(ushort)puVar6[2] != *(ushort *)((int)puVar5 + 0x3a) + 1) {
                iVar13 = FUN_0c714708(0x2cc22214);
                if (iVar13 != 0) {
                  FUN_0c6427d0(0x2cc26950,*(ushort *)((int)puVar5 + 0x3a) + 1,puVar6[2]);
                }
                FUN_0c5f9cf0(puVar6);
                FUN_0c5f9cf0(puVar8);
                FUN_0c720094(*(undefined4 *)(param_1 + 0x26c),(int)puVar5 + 0x51,
                             *(undefined1 *)(puVar5 + 0xe));
                uVar7 = FUN_0c714708(0x2cc22214);
                if (2 < uVar7) {
                  FUN_0c6427d0(0x2cc269a0);
                }
                FUN_0c71febc(puVar5,iVar9,6);
                FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
                return 0xffffffff;
              }
              *(undefined2 *)((int)puVar5 + 0x3a) = puVar6[2];
              iVar10 = FUN_0c71fa9c(puVar5);
              if (iVar10 == 0) {
                iVar10 = page_create(puVar5);
                if (iVar10 == 1) {
                  *puVar8 = puVar6;
                  FUN_0c71fa28(puVar5,puVar8);
                  if ((ushort)puVar6[1] <= (ushort)puVar6[2]) {
                    uVar11 = FUN_0c64288c();
                    puVar5[9] = uVar11;
                  }
                  FUN_0c641e00(puVar5[0xd],45000,puVar5);
                  FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
                  uVar7 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar7) {
                    FUN_0c6427d0(0x2cc269d4);
                  }
                  if (puVar5[0x1d] != iVar13) {
                    puVar5[0x1d] = iVar13;
                  }
                  iVar13 = FUN_0c71e804(puVar5,puVar8);
                  if (iVar13 != 0) {
                    iVar10 = FUN_0c714708(0x2cc22214);
                    if (iVar10 != 0) {
                      FUN_0c6427d0(0x2cc260d0,iVar13);
                    }
                    goto LAB_0c71f402;
                  }
                  uVar7 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar7) {
                    FUN_0c6427d0(0x2cc26a0c,*puVar5,0);
                  }
                }
                else {
                  FUN_0c5f9cf0(puVar6);
                  FUN_0c5f9cf0(puVar8);
                  uVar7 = FUN_0c714708(0x2cc22214);
                  if (3 < uVar7) {
                    uVar11 = page_create(puVar5);
                    FUN_0c6427d0(0x2cc26a4c,uVar11);
                  }
                }
              }
              else {
                *puVar8 = puVar6;
                FUN_0c71fa28(puVar5,puVar8);
                if ((ushort)puVar6[1] <= (ushort)puVar6[2]) {
                  uVar11 = FUN_0c64288c();
                  puVar5[9] = uVar11;
                }
                FUN_0c641e00(puVar5[0xd],45000,puVar5);
                uVar7 = FUN_0c714708(0x2cc22214);
                if (3 < uVar7) {
                  FUN_0c6427d0(0x2cc26aa0);
                }
              }
              FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
              return 0;
            }
            iVar13 = FUN_0c714708(0x2cc22214);
            if (iVar13 != 0) {
              FUN_0c6427d0(0x2cc268b0,*(undefined2 *)(puVar5 + 0xf),puVar6[2]);
            }
          }
        }
      }
      FUN_0c5f9cf0(puVar6);
      FUN_0c5f9cf0(puVar8);
      FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
      return 0xffffffff;
    }
    iVar13 = FUN_0c714708(0x2cc22214);
    if (iVar13 != 0) {
      FUN_0c6427d0(0x2cc264b0);
    }
    FUN_0c5f9cf0(puVar6);
  }
  FUN_0c642850(*(undefined4 *)(param_1 + 0x268));
  return 0xffffffff;
}


