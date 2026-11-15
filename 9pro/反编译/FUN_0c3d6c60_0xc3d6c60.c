//  @ 0xc3d6c60  (thumb)

undefined4 FUN_0c3d6c60(int param_1,byte param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 uStack_228;
  undefined1 auStack_224 [249];
  undefined1 auStack_12b [3];
  int iStack_128;
  undefined1 auStack_124 [256];
  
  uVar11 = (uint)param_2;
  if (param_1 == 0) {
    uVar8 = 0x2c752934;
    iVar4 = 0;
LAB_0c3d6c78:
    func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c75447d);
    iVar3 = iVar4;
  }
  else {
    iVar3 = func_0x0c06683a(param_1,0x2c6ee37f);
    if ((iVar3 == 0) || (uVar11 == 2)) {
      iVar3 = func_0x0c06683a(param_1,0x2c6c81d7);
      if (iVar3 != 0) {
        iVar7 = param_1;
        func_0x0c06b0e8(6,0x2c752978,0x2c69dc67,0x2c75447d,param_1);
        iVar3 = func_0x0c3de584(param_1);
        if (iVar3 != 0) {
          iVar4 = func_0x0c3dbdb0();
          if (iVar4 == 0) {
            uVar8 = 0x2c7529c1;
          }
          else {
            iVar12 = iVar4 + 0x40;
            for (iVar10 = *(int *)(iRam200cacd0 + 0x74); iVar10 != iRam200cacd0 + 0x70;
                iVar10 = *(int *)(iVar10 + 4)) {
              iVar9 = iVar10 + 8;
              iVar5 = func_0x0c434c78(iVar9,iVar12);
              if (iVar5 == 0) {
                if (iVar10 == iRam200cacd0 + 0x70) break;
                if ((uVar11 == 1) && (*(char *)(iVar10 + 0x88) == '\0')) {
                  if (*(uint *)(iVar10 + 0x8c) < *(uint *)(iVar4 + 0x80)) {
                    iVar7 = iVar9;
                    func_0x0c06b0e8(6,0x2c6c8188,0x2c69dc67,0x2c75447d,iVar9);
                    func_0x0c3d2c60(iVar9,0);
                    break;
                  }
                  iStack_128 = iVar5;
                  func_0x0c4349c0(auStack_124,0,0xfc);
                  func_0x0c068350(&iStack_128,0x100,0x2c77db45,uRam200ce860,iVar9);
                  iVar7 = func_0x0c3b42d4(&iStack_128);
                  if (iVar7 == 0) {
                    func_0x0c06b0e8(3,0x2c7529ea,0x2c69dc67,0x2c75447d,&iStack_128);
                    goto LAB_0c3d6c80;
                  }
                  func_0x0c06b0e8(6,0x2c752a10,0x2c69dc67,0x2c75447d,&iStack_128);
                }
                else {
                  uStack_228 = 0;
                  func_0x0c4349c0(auStack_224,0,0xfc);
                  func_0x0c068350(&uStack_228,0x100,0x2c6c4c33,
                                  *(undefined4 *)(uVar11 * 4 + 0x200ce85c),iVar9,0x2c6c4c3b);
                  if (*(int *)(iVar4 + 0x80) == *(int *)(iVar10 + 0x8c)) {
                    func_0x0c0669b4(&iStack_128,&uStack_228);
                    iVar7 = func_0x0c434888(&iStack_128);
                    func_0x0c0669b4(auStack_12b + iVar7,0x2c6be999);
                    iVar7 = func_0x0c06e7a6(&iStack_128,0);
                    if ((iVar7 == 0) && (iVar7 = func_0x0c06e7a6(&uStack_228,0), iVar7 != 0)) {
                      iVar7 = func_0x0c2e6d14(&iStack_128);
                      if (iVar7 != 0) {
                        func_0x0c2e6e1c(iVar7,&uStack_228);
                        func_0x0c2e6ce4(iVar7);
                      }
                    }
                    else {
                      iVar7 = func_0x0c06e7a6(&uStack_228,0);
                      if (iVar7 != 0) {
                        func_0x0c46df08(iVar3,iVar12);
                      }
                    }
                  }
                  else {
                    uVar2 = *(undefined2 *)(iVar10 + 0x90);
                    iVar7 = FUN_0c3d3c60(iVar4,iVar10,uVar11);
                    if (iVar7 < 0) goto LAB_0c3d6c80;
                    *(undefined2 *)(iVar10 + 0x90) = uVar2;
                    func_0x0c46df08(iVar3,iVar12);
                    if (((int)((uint)*(byte *)(iVar4 + 0x94) << 0x1f) < 0) &&
                       (iVar7 = FUN_0c3d40c8(iVar3,iVar4,uVar11), iVar7 < 0)) goto LAB_0c3d6c80;
                    func_0x0c46fe78(iVar3,iVar12);
                  }
                }
                func_0x0c3db524(iVar4);
                func_0x0c3dbf10(iVar3);
                return 0;
              }
            }
            if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x94) << 0x1e)) ||
               (iVar10 = FUN_0c3d4044(iVar4 + 0x40,uVar11), -1 < iVar10)) {
              if (((*(ushort *)(iVar4 + 0x94) & 0x103) == 0) ||
                 (iVar7 = FUN_0c3d40c8(iVar3,iVar4,uVar11), -1 < iVar7)) {
                puVar6 = (undefined4 *)func_0x0c07110c(1,0xc4);
                if (puVar6 == (undefined4 *)0x0) {
                  func_0x0c06b0e8(3,0x2c752a80,0x2c69dc67,0x2c754385);
                }
                else {
                  iVar10 = FUN_0c3d3c60(iVar4,puVar6,uVar11);
                  iVar7 = iRam200cacd0;
                  if (-1 < iVar10) {
                    puVar1 = (undefined4 *)(iRam200cacd0 + 0x70);
                    *puVar6 = *puVar1;
                    puVar6[1] = puVar1;
                    *(undefined4 **)(*(int *)(iVar7 + 0x70) + 4) = puVar6;
                    *(undefined4 **)(iVar7 + 0x70) = puVar6;
                  }
                }
                func_0x0c46df08(iVar3);
                func_0x0c46fe78(iVar3,iVar4 + 0x40);
                func_0x0c3db524(iVar4);
                func_0x0c3dbf10(iVar3);
                return 0;
              }
              goto LAB_0c3d6c80;
            }
            uVar8 = 0x2c752a3e;
          }
          func_0x0c06b0e8(3,uVar8,0x2c69dc67,0x2c75447d,iVar7);
          goto LAB_0c3d6c80;
        }
        uVar8 = 0x2c7529a0;
        iVar4 = iVar3;
        goto LAB_0c3d6c78;
      }
      func_0x0c06b0e8(6,0x2c75294b,0x2c69dc67,0x2c75447d,param_1);
    }
    iVar4 = 0;
    iVar3 = iVar4;
  }
LAB_0c3d6c80:
  func_0x0c3db524(iVar4);
  func_0x0c3dbf10(iVar3);
  return 0xffffffff;
}


