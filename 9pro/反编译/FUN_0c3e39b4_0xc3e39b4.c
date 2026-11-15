//  @ 0xc3e39b4  (thumb)

char FUN_0c3e39b4(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  char acStack_5c [8];
  undefined *puStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uVar7 = *param_1;
  func_0x0c06b0e8(6,0x2c757bc5,0x2c6d53ef,0x2c758e24,uVar7);
  if (cRam200d6df4 != '\0') {
    func_0x0c06b0e8(4,0x2c7578cd,0x2c6d53ef,0x2c758e24,uVar7);
    return '\0';
  }
  cRam200d6df4 = 1;
  iVar2 = FUN_0c3ddad8();
  if ((iVar2 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x25) << 0x1e) < 0)) {
    if ((cRam200c932e == '\x01') || (*(char *)(param_1 + 3) == '\0')) {
      iVar2 = func_0x0c2ea4de();
      uVar8 = 0x2c758deb;
      if (iVar2 == 1) {
        uVar5 = 0x2c757c1c;
      }
      else {
        func_0x0c06b0e8(6,0x2c757c3d,0x2c6d53ef,0x2c758deb,uVar7);
        if (cRam200ce718 != '\0') {
          if (bRam200ce719 <= *(byte *)(param_1 + 3)) {
            uVar8 = 0x2c758dce;
            uVar5 = 0x2c757c5e;
            goto LAB_0c3e3a0a;
          }
          if (pcRam200ce71c != (code *)0x0) {
            (*pcRam200ce71c)();
          }
        }
        if (((cRam200d16dc != '\x01') || (func_0x0c2ea340(acStack_5c,7), acStack_5c[0] != '\0')) ||
           (*(char *)((int)param_1 + 0x25) < '\0')) {
          iVar2 = FUN_0c3db5ce(*param_1,0x200a2ff4);
          if (iVar2 != 0) {
            FUN_0c3ddd6c();
            iVar3 = FUN_0c3db5ae(iVar2,param_1);
            if (iVar3 == 0) {
              FUN_0c3dc588(iVar2);
            }
            *(undefined2 *)(iVar2 + 0x90) = 4;
            if ((*(byte *)(iVar2 + 0x26) & 2) == 0) {
              FUN_0c3e31a8(iVar2);
            }
            else {
              FUN_0c3e32bc();
            }
          }
          iVar2 = FUN_0c3db5ce(*param_1,0x200a3028);
          if (iVar2 != 0) {
            FUN_0c3ddd6c();
            iVar3 = FUN_0c3db5ae(iVar2,param_1);
            if (iVar3 == 0) {
              FUN_0c3dc588(iVar2);
            }
            *(undefined2 *)(iVar2 + 0x90) = 4;
            FUN_0c3e37a8(iVar2);
          }
          if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x26) << 0x1e)) {
            uRam200d6df8 = func_0x0c3c9074();
          }
          FUN_0c3ddbe4(param_1);
          if ((*(byte *)((int)param_1 + 0x26) & 2) == 0) {
            func_0x0c06b0e8(6,0x2c757cac,0x2c6d53ef,0x2c758968,*param_1);
            for (iVar2 = iRam200a2ff8; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a2ff4 + 4)) {
              if (*(byte *)(iVar2 + 0xc) < *(byte *)(param_1 + 3)) {
                puVar4 = (undefined4 *)func_0x0c1d7e38(0x200a2ff4,iVar2);
                goto LAB_0c3e3be0;
              }
            }
            puVar4 = (undefined4 *)func_0x0c1d7e94(0x200a2ff4);
LAB_0c3e3be0:
            if (puVar4 != (undefined4 *)0x0) {
              iVar3 = FUN_0c3db354(puVar4,param_1);
              if (iVar3 != 0) {
                if (puVar4[7] == 0) {
                  puVar4[7] = 10;
                  *(byte *)(puVar4 + 0x26) = *(byte *)(puVar4 + 0x26) | 8;
                }
                uVar9 = puVar4[8];
                uVar10 = uVar9;
                if (300 < uVar9) {
                  uVar10 = 300;
                }
                if (300 < uVar9) {
                  puVar4[8] = uVar10;
                }
                if ((*(int *)((int)puVar4 + iRam200a2ff4) != 0) && (puVar4 == puRam200a2ffc)) {
                  FUN_0c3dc870();
                }
                puStack_54 = (undefined *)0x0;
                puStack_50 = (undefined4 *)0x0;
                uStack_4c = 0;
                func_0x0c3ba874(&uStack_48);
                uVar7 = *param_1;
                if (((puVar4 == puRam200a2ffc) ||
                    ((int)((uint)*(byte *)((int)puVar4 + 0x26) << 0x1d) < 0)) &&
                   ((iVar3 = func_0x0c3c8910(), iVar3 == 2 &&
                    (-1 < (int)((uint)*(byte *)(puVar4 + 0x20) << 0x1f))))) {
                  func_0x0c06b0e8(6,0x2c757d17,0x2c6d53ef,0x2c758968,uVar7);
                  if (puVar4[0x10] == 0) {
                    func_0x0c3ba874(puVar4 + 0x13);
                    puVar4[0x11] = puVar4 + 0x13;
                    puVar4[0x10] = &UNK_0c43b369;
                    puVar4[0x13] = 0xff0000;
                    puVar4[0x15] = 0x1e0;
                    *(undefined1 *)(puVar4 + 0x16) = 0xc;
                    puVar4[0x12] = puVar4[0x1b];
                  }
                  uStack_48 = 0xcc;
                  uStack_44 = 0x1000100;
                  puStack_54 = &UNK_0c43b1dd;
                  puStack_50 = &uStack_48;
                  func_0x0c4552b0();
                }
                else {
                  func_0x0c06b0e8(6,0x2c757cf1,0x2c6d53ef,0x2c758968,uVar7);
                  puVar4[0x10] = &UNK_0c436481;
                  puStack_54 = &UNK_0c4364bd;
                }
                uVar7 = func_0x0c3c8ca8(uRam200d6df8);
                puVar4[1] = uVar7;
                if (((iVar2 != 0) && (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x26) << 0x1d))) &&
                   (*(int *)(iVar2 + 4) != 0)) {
                  sVar1 = func_0x0c1c08d0();
                  func_0x0c1c0ed0(uVar7,(int)sVar1);
                  func_0x0c3c8ab4();
                }
                bVar6 = *(byte *)(puVar4[1] + 0x4c);
                if ((*(byte *)((int)puVar4 + 0x25) & 0x20) == 0) {
                  bVar6 = bVar6 | 1;
                }
                else {
                  bVar6 = bVar6 & 0xfe;
                }
                *(byte *)(puVar4[1] + 0x4c) = bVar6;
                func_0x0c3c8ab4();
                *(undefined **)(puVar4[1] + 0x54) = &UNK_0c4640e5;
                *(undefined **)(puVar4[1] + 0x50) = &UNK_0c464151;
                *(undefined4 *)(puVar4[1] + 0x10) = *puVar4;
                if ((code *)puVar4[10] == (code *)0x0) {
                  func_0x0c06b0e8(6,0x2c757d3a,0x2c6d53ef,0x2c758869);
                }
                else {
                  (*(code *)puVar4[10])(puVar4,puVar4[1],puVar4[2]);
                  func_0x0c06b0e8(6,0x2c757d52,0x2c6d53ef,0x2c758869,*puVar4);
                }
                FUN_0c3dc828(puVar4);
                if ((puVar4 != puRam200a2ffc) &&
                   (-1 < (int)((uint)*(byte *)((int)puVar4 + 0x26) << 0x1d))) {
                  FUN_0c3dc870(puVar4);
                }
                func_0x0c06b0e8(6,0x2c757d76,0x2c6d53ef,0x2c758968,*param_1);
                func_0x0c3c8cd4(puVar4[1],puVar4 + 0x10,&puStack_54);
                goto LAB_0c3e3ba0;
              }
              uVar7 = *param_1;
              uVar8 = 0x2c758968;
              goto LAB_0c3e3b64;
            }
            uVar7 = *param_1;
            uVar8 = 0x2c758968;
          }
          else {
            func_0x0c06b0e8(6,0x2c757cac,0x2c6d53ef,0x2c75899a,*param_1);
            for (iVar2 = iRam200a2ff8; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a2ff4 + 4)) {
              if (*(byte *)(iVar2 + 0xc) < *(byte *)(param_1 + 3)) {
                puVar4 = (undefined4 *)func_0x0c1d7e38(0x200a2ff4);
                goto LAB_0c3e3b28;
              }
            }
            puVar4 = (undefined4 *)func_0x0c1d7e94(0x200a2ff4);
LAB_0c3e3b28:
            if (puVar4 != (undefined4 *)0x0) {
              iVar2 = FUN_0c3db354(puVar4,param_1);
              if (iVar2 != 0) {
                if (puVar4[7] == 0) {
                  puVar4[7] = 10;
                  *(byte *)(puVar4 + 0x26) = *(byte *)(puVar4 + 0x26) | 8;
                }
                if (300 < (uint)puVar4[8]) {
                  puVar4[8] = 300;
                }
LAB_0c3e3ba0:
                uVar7 = *param_1;
                iVar2 = FUN_0c3db5ce(uVar7,0x200a2ff4);
                if (iVar2 == 0) {
                  func_0x0c06b0e8(4,0x2c757d96,0x2c6d53ef,0x2c758e24,uVar7);
                }
                else {
                  FUN_0c3dc714(puVar4);
                  FUN_0c3dddd0(puVar4);
                  FUN_0c3e2e70(puVar4);
                  FUN_0c3dc93c(puVar4,0);
                  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x26) << 0x1e)) {
                    if (cRam200d6dbc != '\0') {
                      cRam200d6df4 = 0;
                      return cRam200d6dbc;
                    }
                    func_0x0c3b6044(0x2c6d53ef);
                    func_0x0c3b620c(0x2c6d53ef);
                    cRam200d6dbc = 1;
                    cRam200d6df4 = 0;
                    return '\x01';
                  }
                }
                cRam200d6df4 = 0;
                return '\x01';
              }
              uVar7 = *param_1;
              uVar8 = 0x2c75899a;
LAB_0c3e3b64:
              func_0x0c06b0e8(3,0x2c757ccb,0x2c6d53ef,uVar8,uVar7);
              func_0x0c1d7ece(0x200a2ff4,puVar4);
              FUN_0c3db170(puVar4);
              cRam200d6df4 = 0;
              return '\0';
            }
            uVar7 = *param_1;
            uVar8 = 0x2c75899a;
          }
          func_0x0c06b0e8(3,0x2c757ccb,0x2c6d53ef,uVar8,uVar7);
          cRam200d6df4 = 0;
          return '\0';
        }
        uVar8 = 0x2c758db5;
        uVar5 = 0x2c757c85;
      }
    }
    else {
      uVar8 = 0x2c758dfb;
      uVar5 = 0x2c757bfc;
    }
  }
  else {
    uVar8 = 0x2c758e0f;
    uVar5 = 0x2c757be3;
  }
LAB_0c3e3a0a:
  func_0x0c06b0e8(6,uVar5,0x2c6d53ef,uVar8,uVar7);
  cRam200d6df4 = 0;
  return '\0';
}


