//  @ 0xc3e148c  (thumb)

void FUN_0c3e148c(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_4bc [4];
  int iStack_4b8;
  undefined1 uStack_4b4;
  uint auStack_4b0 [256];
  undefined1 auStack_b0 [148];
  
  if ((*(byte *)(param_1 + 2) == 0x4c) || ((*(byte *)(param_1 + 2) & 0xfb) == 0x42)) {
    iVar5 = param_1[1];
    func_0x0c06b0e8(6,0x2c756bbe,0x2c6d53ef,0x2c758615,iVar5);
    iVar6 = param_1[1];
    if (iVar6 == 0) {
      uVar2 = 3;
      uVar4 = 0x2c756bd8;
LAB_0c3e14c2:
      func_0x0c06b0e8(uVar2,uVar4,0x2c6d53ef,0x2c758615,iVar5);
    }
    else {
      func_0x0c4349c0(auStack_4bc,0,0x49c);
      iVar7 = *param_1;
      iStack_4b8 = iVar6;
      if (iVar7 != 0) {
        for (iVar6 = iRam200adc64; iVar6 != 0; iVar6 = *(int *)(iVar6 + iRam200adc60 + 4)) {
          if (iVar7 == iVar6) {
            cVar1 = (char)param_1[2];
            if (cVar1 == 'F') {
              uVar2 = 6;
              uVar4 = 0x2c756d66;
              goto LAB_0c3e14c2;
            }
            if (cVar1 == 'L') {
              uVar2 = 6;
              func_0x0c06b0e8(6,0x2c756c2f,0x2c6d53ef,0x2c758615,iVar5);
              func_0x0c06b0e8(6,0x2c75502d,0x2c6d53ef,0x2c758615);
              uStack_4b4 = 6;
              func_0x0c3c870c(auStack_4bc);
              iVar6 = *(int *)(iVar7 + 8);
              *(undefined4 *)(iVar7 + 8) = 0;
              FUN_0c3db198(iVar7);
              if (iVar6 == 0) {
                uVar4 = 0x2c756c5e;
              }
              else {
                iVar7 = FUN_0c3db5ce(iVar6,0x200a2ff4);
                if (((iVar7 != 0) || (iVar7 = FUN_0c3db5ce(iVar6,0x200a3028), iVar7 != 0)) ||
                   (iVar7 = FUN_0c3db5ce(iVar6,0x200adc44), iVar7 != 0)) {
                  *(byte *)(iVar7 + 0x98) = *(byte *)(iVar7 + 0x98) & 0xfe;
                  return;
                }
                uVar4 = 0x2c756c74;
              }
              goto LAB_0c3e14c2;
            }
            if (cVar1 != 'B') {
              return;
            }
            func_0x0c06b0e8(6,0x2c756c90,0x2c6d53ef,0x2c758615,iVar5);
            iVar8 = *(int *)(iVar7 + 0xc);
            if (iVar8 == 0) {
              uVar2 = 0x2c756cbb;
            }
            else {
              iVar9 = param_1[1];
              *(int *)(iVar7 + 4) = iVar9;
              puVar3 = (undefined4 *)FUN_0c3db5ce(iVar8,0x200a2ff4);
              if (((puVar3 != (undefined4 *)0x0) ||
                  (puVar3 = (undefined4 *)FUN_0c3db5ce(iVar8,0x200a3028),
                  puVar3 != (undefined4 *)0x0)) ||
                 (puVar3 = (undefined4 *)FUN_0c3db5ce(iVar8,0x200adc44), puVar3 != (undefined4 *)0x0
                 )) {
                uVar2 = *puVar3;
                *(undefined4 *)(iVar6 + 0xc) = 0;
                *(undefined4 *)(iVar6 + 8) = uVar2;
                uVar2 = 0x2c68ec59;
                if (*(char *)(puVar3 + 6) == '\0') {
                  uVar2 = 0x2c6af372;
                }
                iStack_4b8 = iVar9;
                func_0x0c06b0e8(6,0x2c756d21,0x2c6d53ef,0x2c758615,uVar2);
                uStack_4b4 = 8;
                auStack_4b0[0] = (uint)*(byte *)(puVar3 + 6);
                func_0x0c3c870c(auStack_4bc);
                func_0x0c06b0e8(6,0x2c756d37,0x2c6d53ef,0x2c758615);
                uStack_4b4 = 0x28;
                func_0x0c4349c0(auStack_b0,0,0x80);
                func_0x0c0669b4(auStack_4b0,puVar3[4]);
                goto LAB_0c3e14fc;
              }
              uVar2 = 0x2c756ceb;
            }
            func_0x0c06b0e8(6,uVar2,0x2c6d53ef,0x2c758615,iVar5);
            uStack_4b4 = 6;
            func_0x0c3c870c(auStack_4bc);
            FUN_0c3db198(iVar7);
            return;
          }
        }
      }
      func_0x0c06b0e8(6,0x2c756bf1,0x2c6d53ef,0x2c758615,iVar5);
      uStack_4b4 = 6;
LAB_0c3e14fc:
      func_0x0c3c870c(auStack_4bc);
    }
  }
  return;
}


