//  @ 0xc3e25b0  (thumb)

undefined4 * FUN_0c3e25b0(int *param_1)

{
  undefined1 uVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_128 [260];
  
  if (param_1[3] == 0) {
    uVar7 = 0x2c75753f;
LAB_0c3e25c4:
    func_0x0c06b0e8(3,uVar7,0x2c6ee86c,0x2c75887e);
    return (undefined4 *)0x0;
  }
  uVar10 = param_1[4];
  if (uVar10 == 0) {
    uVar7 = 0x2c757566;
  }
  else {
    if (0x100000 < uVar10) {
      func_0x0c06b0e8(3,0x2c75758e,0x2c6ee86c,0x2c75887e,0x100000);
      return (undefined4 *)0x0;
    }
    if (uVar10 < (uint)param_1[3]) {
      uVar7 = 0x2c7575c3;
      goto LAB_0c3e25c4;
    }
    if ((short)param_1[5] == 0) {
      uVar7 = 0x2c7575f5;
    }
    else {
      if (*param_1 != 0) {
        if (param_1[1] == 0) {
          uVar7 = 0x2c757645;
        }
        else {
          uVar3 = func_0x0c434888(*param_1);
          uVar10 = (uint)uVar3;
          if (uVar10 == 0) {
            uVar7 = 0x2c757670;
          }
          else {
            bVar14 = *(char *)(*param_1 + (uint)uVar3 + -1) != '/';
            if (bVar14) {
              uVar10 = uVar10 + 1 & 0xffff;
            }
            uVar4 = func_0x0c434888(param_1[1]);
            if ((uVar4 & 0xffff) == 0) {
              uVar7 = 0x2c757697;
            }
            else {
              iVar5 = FUN_0c3e16b0(*param_1,param_1[2]);
              if (iVar5 == 0) {
                return (undefined4 *)0x0;
              }
              puVar6 = (undefined4 *)func_0x0c07110c(1,0x58);
              if (puVar6 == (undefined4 *)0x0) {
                uVar7 = 0x2c7576c3;
                goto LAB_0c3e25d6;
              }
              uVar11 = uVar10 + 0x21 + (uVar4 & 0xffff);
              uVar12 = uVar11 & 0xffff;
              if (param_1[2] == 0) {
                uVar13 = 0;
              }
              else {
                uVar3 = func_0x0c434888();
                uVar13 = (uint)uVar3;
              }
              iVar9 = (uVar4 & 0xffff) + 1;
              iVar5 = func_0x0c071170(param_1[3] + uVar10 + 1 + iVar9 + uVar13 + 1 + uVar12 * 4);
              puVar6[10] = iVar5;
              if (iVar5 != 0) {
                *puVar6 = 5;
                puVar6[1] = 0;
                puVar6[4] = iVar5;
                func_0x0c068350(iVar5,uVar10 + 1,0x2c64bb12,*param_1);
                if (bVar14) {
                  *(undefined1 *)(puVar6[4] + uVar10 + -1) = 0x2f;
                  *(undefined1 *)(puVar6[4] + uVar10) = 0;
                }
                iVar5 = iVar5 + uVar10 + 1;
                puVar6[5] = iVar5;
                func_0x0c068350(iVar5,iVar9,0x2c64bb12,param_1[1]);
                iVar5 = iVar5 + (uVar4 & 0xffff) + 1;
                if (uVar13 != 0) {
                  puVar6[6] = iVar5;
                  func_0x0c068350(iVar5,uVar13 + 1,0x2c64bb12,param_1[2]);
                  iVar5 = iVar5 + uVar13 + 1;
                }
                puVar6[7] = param_1[3];
                puVar6[8] = param_1[4];
                *(short *)(puVar6 + 9) = (short)param_1[5];
                uVar1 = *(undefined1 *)((int)param_1 + 0x16);
                *(short *)((int)puVar6 + 0x4a) = (short)uVar10;
                *(undefined1 *)((int)puVar6 + 0x26) = uVar1;
                puVar6[0xc] = iVar5 + uVar12;
                iVar9 = iVar5 + uVar12 * 2;
                puVar6[0xd] = iVar9;
                iVar9 = iVar9 + uVar12;
                puVar6[0xe] = iVar9;
                sVar2 = (short)uVar11;
                puVar6[0xf] = iVar9 + uVar12;
                puVar6[0xb] = iVar5;
                *(short *)(puVar6 + 0x12) = sVar2;
                *(short *)(puVar6 + 0x13) = (short)uVar4;
                *(short *)((int)puVar6 + 0x4e) = sVar2 - (short)uVar10;
                func_0x0c068350(iVar5,uVar12,0x2c64bb12,puVar6[4]);
                func_0x0c068350(puVar6[0xd],uVar12,0x2c64bb12,puVar6[4]);
                if ((*(char *)((int)puVar6 + 0x26) == '\0') &&
                   (iVar5 = FUN_0c3e1b14(puVar6,puVar6[0x10],0,puVar6[4]), iVar5 == 0)) {
                  uVar15 = func_0x0c47076c(*(undefined2 *)((int)puVar6 + 0x4a),
                                           *(undefined2 *)(puVar6 + 0x13),puVar6[0xb]);
                  *(undefined8 *)(puVar6 + 2) = uVar15;
                }
                *(undefined1 *)(puVar6 + 0x15) = 1;
                if (cRam200d6dbd == '\0') {
                  iVar5 = func_0x0c41d7c0(0x2c639deb,auStack_128,0x2c654ab0);
                  if (iVar5 < 0) {
                    uVar7 = 3;
                    uVar8 = 0x2c6ea5aa;
                  }
                  else {
                    func_0x0c0669c8(0x200d6dbd,auStack_128,0x20);
                    iVar5 = func_0x0c434888(0x200d6dbd);
                    if (iVar5 != 0) {
                      return puVar6;
                    }
                    uVar7 = 4;
                    uVar8 = 0x2c6ea5c4;
                  }
                  func_0x0c06b0e8(uVar7,uVar8,0x2c6ee86c,0x2c75887e,0x2c639deb);
                  return puVar6;
                }
                return puVar6;
              }
              func_0x0c070790(puVar6);
              uVar7 = 0x2c7576f8;
            }
          }
        }
        goto LAB_0c3e25c4;
      }
      uVar7 = 0x2c75761f;
    }
  }
LAB_0c3e25d6:
  func_0x0c06b0e8(3,uVar7,0x2c6ee86c,0x2c75887e);
  return (undefined4 *)0x0;
}


