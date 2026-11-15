// sineInOut @ 0xc226380  (thumb)

void sineInOut(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  uint uVar14;
  uint uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  int iStack_70;
  uint uStack_6c;
  undefined2 *puStack_68;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [4];
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  
  iStack_80 = param_2;
  iStack_60 = param_1;
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69dc40,0x2c6ea7f5,0x2c69e130);
    return;
  }
  func_0x0c0645e0(0x2c69c432);
  uRam200cb428 = 0x2c69c432;
  iRam200a35c4 = iStack_60;
  iRam200a35c0 = param_3;
  uRam200a35c8 = func_0x0c3b4534(0x100002,&UNK_0c29ab45,0);
  if (*(short *)(iStack_60 + 0x16) == 2) {
    uStack_6c = (uint)*(byte *)(iRam200a35c0 + 0x76);
    uRam200cb428 = func_0x0c0645e0(0x2c69dc62);
  }
  else {
    uStack_6c = (uint)*(byte *)(iRam200a35c0 + 0x70);
  }
  iVar2 = (**(code **)(iRam200a1de8 + 0x14))();
  if (iVar2 == 0) {
    uVar5 = 0x2c69dc6a;
  }
  else {
    uStack_5c = iVar2 << 1;
    iStack_70 = func_0x0c1d78e8(uStack_5c);
    if (iStack_70 != 0) {
      uStack_78 = (**(code **)(iRam200a1de8 + 0x20))(iStack_70,uStack_5c,4);
      if (uStack_78 == 0) {
        func_0x0c06b0e8(4,0x2c69dc6a,0x2c6ea7f5,0x2c69e6c5);
      }
      else {
        puStack_68 = (undefined2 *)(iStack_70 + -2);
        uStack_74 = 0;
        do {
          puStack_68 = puStack_68 + 1;
          iVar2 = (**(code **)(iRam200a1de8 + 0x78))(*puStack_68);
          if (iVar2 != 0) {
            iVar10 = func_0x0c1d9b80(iVar2 << 2);
            if (iVar10 == 0) {
              func_0x0c06b0e8(4,0x2c69dc87,0x2c6ea7f5,0x2c69e6c5);
              goto LAB_0c22655e;
            }
            uStack_5c = (**(code **)(iRam200a1de8 + 0x7c))(*puStack_68,iVar10,iVar2);
            if ((uStack_5c != 0) &&
               (iVar2 = (**(code **)(iRam200a1de8 + 4))(*puStack_68), iVar2 != 0)) {
              iStack_64 = (int)&uStack_88 - (uStack_5c + 7 & 0xfffffff8);
              uVar14 = 0;
              func_0x0c066740(iStack_64,uStack_5c);
              piVar11 = (int *)(iVar10 + -4);
              do {
                piVar11 = piVar11 + 1;
                pbVar7 = (byte *)*piVar11;
                if ((((pbVar7 != (byte *)0x0) && (*pbVar7 == uStack_6c)) &&
                    (*(char *)(iStack_64 + uVar14) == '\0')) &&
                   (iVar2 = (**(code **)(pbVar7 + 0x28))(), iVar2 != 0)) {
                  *(undefined1 *)(iStack_64 + uVar14) = 1;
                  iVar2 = func_0x0c1d7e94(0x200a35b4);
                  func_0x0c066740(iVar2,0x24);
                  uVar6 = *(undefined1 *)*piVar11;
                  switch(uVar6) {
                  case 1:
                    uVar6 = 0;
                    break;
                  case 2:
                    break;
                  default:
                    func_0x0c06b0e8(3,0x2c69dcaa,0x2c6ea7f5,0x2c69e65d);
                    uVar6 = 2;
                    break;
                  case 4:
                    uVar6 = 3;
                    break;
                  case 8:
                    uVar6 = 4;
                    break;
                  case 9:
                    uVar6 = 5;
                  }
                  *(undefined1 *)(iVar2 + 1) = uVar6;
                  uVar5 = (**(code **)(*piVar11 + 0x28))(0);
                  *(undefined4 *)(iVar2 + 0xc) = uVar5;
                  uVar5 = (**(code **)(*piVar11 + 0x2c))(0);
                  *(undefined4 *)(iVar2 + 0x10) = uVar5;
                  *(int *)(iVar2 + 4) = *piVar11;
                  *(undefined4 *)(iVar2 + 8) = 0;
                  uVar9 = uVar14;
                  if (uStack_6c == 1) {
                    do {
                      do {
                        uVar9 = uVar9 + 1;
                        if (uStack_5c <= (uVar9 & 0xffff)) goto LAB_0c2267ec;
                        pbVar7 = *(byte **)(iVar10 + uVar9 * 4);
                        piVar13 = (int *)(iVar10 + uVar9 * 4);
                      } while (((pbVar7 == (byte *)0x0) ||
                               (uStack_7c = (uint)*pbVar7, uStack_7c != 1)) ||
                              ((*(byte *)(iStack_64 + uVar9) != 0 ||
                               (uStack_88 = (uint)*(byte *)(iStack_64 + uVar9),
                               iVar4 = (**(code **)(pbVar7 + 0x28))(0), iVar4 == 0))));
                      uStack_84 = *(undefined4 *)(iVar2 + 0xc);
                      uVar5 = (**(code **)(*(int *)(iVar10 + uVar9 * 4) + 0x28))(uStack_88);
                      iVar4 = func_0x0c434c78(uStack_84,uVar5);
                    } while (iVar4 != 0);
                    *(char *)(iStack_64 + uVar9) = (char)uStack_7c;
                    uVar6 = *(undefined1 *)(iVar2 + 1);
                    switch(uVar6) {
                    case 0:
                      uVar6 = 1;
                    }
                    *(undefined1 *)(iVar2 + 1) = uVar6;
                    uVar5 = (**(code **)(*piVar13 + 0x28))(0);
                    *(undefined4 *)(iVar2 + 0x1c) = uVar5;
                    uVar5 = (**(code **)(*piVar13 + 0x2c))(0);
                    *(undefined4 *)(iVar2 + 0x20) = uVar5;
                    *(int *)(iVar2 + 0x14) = *piVar13;
                    *(undefined4 *)(iVar2 + 0x18) = 0;
                  }
                }
LAB_0c2267ec:
                uVar14 = uVar14 + 1;
              } while ((uVar14 & 0xffff) < uStack_5c);
            }
            func_0x0c1d99dc(iVar10);
          }
          uStack_74 = uStack_74 + 1 & 0xffff;
        } while (uStack_78 != uStack_74);
        iVar2 = func_0x0c1d7fe2(0x200a35b4);
        if (iVar2 == 0) {
          uStack_58 = 0x24;
          iVar2 = 0;
          puStack_54 = (undefined *)0x0;
          puStack_50 = (undefined *)0x0;
          puVar8 = puRam200a35b8;
LAB_0c2265f0:
          do {
            if (puVar8 != (undefined1 *)0x0) {
              if (iVar2 == 0) {
                *puVar8 = 1;
              }
              else {
                iVar10 = func_0x0c434c78(*(undefined4 *)(puVar8 + 0xc),iVar2);
                if (iVar10 != 0) {
                  puVar8 = *(undefined1 **)(puVar8 + iRam200a35b4 + 4);
                  goto LAB_0c2265f0;
                }
              }
              iVar2 = *(int *)(puVar8 + 0xc);
              func_0x0c1d7f1e(0x200a35b4,&uStack_58,puVar8,0);
              puVar8 = puRam200a35b8;
              goto LAB_0c2265f0;
            }
            iVar10 = func_0x0c1d7fe2(0x200a35b4);
            iVar2 = 0;
            puVar8 = puRam200a35b8;
          } while (iVar10 == 0);
          func_0x0c1d84c4(0x200a35b4);
          func_0x0c4349f0(0x200a35b4,&uStack_58,0xc);
        }
      }
LAB_0c22655e:
      func_0x0c1d8498(iStack_70);
      goto LAB_0c226408;
    }
    uVar5 = 0x2c69dc87;
  }
  func_0x0c06b0e8(4,uVar5,0x2c6ea7f5,0x2c69e6c5);
LAB_0c226408:
  uVar5 = func_0x0c3bdbdc(iStack_80);
  uVar3 = func_0x0c0645e0(uRam200cb428);
  uRam200cb424 = func_0x0c4340b0(uVar5,uVar3,1,0);
  func_0x0c1baf58(uVar5,0x150,0x1e0);
  func_0x0c1f0074(uVar5,0);
  func_0x0c1c2eea(uVar5,0x3c,0);
  func_0x0c1c2efa(uVar5,100,0);
  func_0x0c4349c0(auStack_48,0,0x18);
  puStack_54 = &UNK_0c29aca5;
  puStack_50 = &UNK_0c29e2e5;
  puStack_4c = &UNK_0c29e395;
  uStack_58 = 0x200a35b4;
  puStack_44 = &UNK_0c29ee27;
  puStack_40 = &UNK_0c29ee27;
  puStack_3c = &UNK_0c29ee27;
  func_0x0c3bdbf8(uVar5,&uStack_58);
  func_0x0c3c1ff2(uVar5);
  func_0x0c3be6bc(uVar5,1);
  iVar2 = FUN_0c217fd4(0x200a35b4,0);
  if ((iVar2 != 0) && (*(char *)(iVar2 + 1) == '\x05')) {
    uVar3 = func_0x0c1d7f7a(0x200a35b4);
    iVar10 = *(int *)(iRam200cacd0 + 0x44);
    iVar2 = func_0x0c3d5d80(iVar10 + 8);
    if ((iVar10 == 0) || (iVar2 == 0)) {
      func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e196);
    }
    else {
      pcVar12 = *(char **)(iVar2 + 100);
      sRam200cb4c6 = 0;
      for (uVar14 = 0; uVar14 < *(uint *)(iVar2 + 0x60); uVar14 = uVar14 + 1) {
        sVar1 = sRam200cb4c6;
        if (*pcVar12 != '\0') {
          sVar1 = func_0x0c1d7f7a(0x200a35b4);
          iStack_64 = (int)sVar1;
          for (iVar10 = 0; sVar1 = sRam200cb4c6, iVar10 < iStack_64; iVar10 = iVar10 + 1) {
            iVar4 = FUN_0c217fd4(0x200a35b4,(int)(short)iVar10);
            uStack_5c = (uint)*(ushort *)(*(int *)(iVar4 + 4) + 4);
            func_0x0c06b0e8(6,0x2c69dcd4,0x2c658b15,0x2c69e196);
            sVar1 = (short)iVar10;
            if (uStack_5c == *(uint *)(pcVar12 + 0x10)) break;
          }
        }
        sRam200cb4c6 = sVar1;
        pcVar12 = pcVar12 + 0x14;
      }
    }
    func_0x0c3c0e70(uVar5,(int)sRam200cb4c6,uVar3);
    func_0x0c3c2c24(uVar5);
  }
  func_0x0c06b0e8(6,0x2c69dcea,0x2c658b15,0x2c69e130);
  if (*(short *)(iStack_60 + 0x16) == 2) {
    func_0x0c3b4534(0x20001,&UNK_0c2a0f6d,0,iStack_60);
  }
  uRam200a35cc = func_0x0c3b4534(0x100004,&UNK_0c29eb35,0);
  return;
}


