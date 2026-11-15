//  @ 0xc244d18  (thumb)

undefined4 FUN_0c244d18(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uStack_7c;
  undefined4 *puStack_78;
  undefined1 auStack_74 [4];
  undefined4 uStack_70;
  int aiStack_6c [2];
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  byte bStack_5a;
  int iStack_58;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined *puStack_38;
  
  iVar1 = (**(code **)(iRam200a1de8 + 4))();
  if (iVar1 == 0) {
    iVar3 = (**(code **)(iRam200a1de8 + 0x10))(*param_2);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x14) == 0)) {
      puVar4 = (undefined4 *)func_0x0c07112c(0xa0);
      if (puVar4 == (undefined4 *)0x0) {
        uVar2 = 0x2c6aa945;
      }
      else {
        uVar2 = param_2[1];
        uVar6 = param_2[2];
        uVar7 = param_2[3];
        puVar4[1] = *param_2;
        puVar4[2] = uVar2;
        puVar4[3] = uVar6;
        puVar4[4] = uVar7;
        uVar2 = param_2[5];
        uVar6 = param_2[6];
        uVar7 = param_2[7];
        puVar4[5] = param_2[4];
        puVar4[6] = uVar2;
        puVar4[7] = uVar6;
        puVar4[8] = uVar7;
        puVar4[9] = param_2[8];
        uVar2 = FUN_0c244c70(param_2);
        puVar4[0x26] = puVar4 + 0x26;
        puVar4[0x27] = puVar4 + 0x26;
        puVar4[10] = uVar2;
        puVar4[0xc] = 0;
        func_0x0c4349c0(aiStack_6c,0,0x3c);
        uStack_64 = puVar4[1];
        puStack_50 = &UNK_0c2be86d;
        puStack_44 = &UNK_0c2be5d1;
        uStack_60 = puVar4[10];
        puStack_38 = &UNK_0c2c0ea5;
        puStack_48 = &UNK_0c2c11d9;
        puStack_4c = &UNK_0c2c1231;
        uStack_5c = (short)param_1;
        iStack_58 = func_0x0c06756c(param_2[3]);
        uVar2 = puVar4[1];
        uStack_7c = (**(code **)(iRam200a1de8 + 0x34))(param_1);
        if (uStack_7c != 0) {
          iVar1 = func_0x0c064ea8(0x2c6aa966,0x2c65c1cc);
          if (iVar1 == 0) {
            func_0x0c06b0e8(3,0x2c6aa988,0x2c6a600e,0x2c6aa97e);
          }
          else {
            func_0x0c06b6bc(iVar1,0,2);
            iVar3 = func_0x0c06b5f2(iVar1);
            func_0x0c06b6bc(iVar1,0,0);
            iVar8 = func_0x0c071170(iVar3 + 1);
            if (iVar8 == 0) {
              func_0x0c06b0e8(3,0x2c6aa9ab,0x2c6a600e,0x2c6aa97e);
              func_0x0c06a1e0(iVar1);
            }
            else {
              iVar9 = func_0x0c069f18(iVar8,1,iVar3,iVar1);
              if (iVar9 < 0) {
                func_0x0c06b0e8(3,0x2c6aa9cb,0x2c6a600e,0x2c6aa97e);
                func_0x0c06a1e0(iVar1);
                func_0x0c070790(iVar8);
              }
              else {
                *(undefined1 *)(iVar8 + iVar3) = 0;
                func_0x0c06a1e0(iVar1);
                iVar1 = func_0x0c088ad8(iVar8);
                func_0x0c070790(iVar8);
                if (iVar1 == 0) {
                  iVar1 = iRam200b8b2c + iRam200b8b30;
                  if (iVar1 != 0) {
                    iVar3 = func_0x0c06f4ac();
                    func_0x0c06a0ec(iVar3 + 0x1ac,0x2c6aa9ef,iVar1);
                  }
                }
                else {
                  iVar3 = func_0x0c083520(iVar1,0x2c6aa833,1);
                  if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == ' ')) {
                    for (piVar10 = *(int **)(iVar3 + 8); piVar10 != (int *)0x0;
                        piVar10 = (int *)*piVar10) {
                      iVar3 = func_0x0c083520(piVar10,0x2c64c854,1);
                      if ((((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\x10')) &&
                          (*(int *)(iVar3 + 0x10) != 0)) &&
                         (iVar8 = func_0x0c434c78(*(int *)(iVar3 + 0x10),uVar2), iVar8 == 0)) {
                        func_0x0c06b0e8(6,0x2c6aaa22,0x2c65c0c2,0x2c6aaa01,
                                        *(undefined4 *)(iVar3 + 0x10));
                        func_0x0c0834a4(iVar1);
                        uStack_7c = 0;
                        goto LAB_0c244ebe;
                      }
                    }
                  }
                  func_0x0c0834a4(iVar1);
                }
              }
            }
          }
        }
LAB_0c244ebe:
        bStack_5a = bStack_5a & 0xf7 | (byte)((uStack_7c & 1) << 3);
        puVar5 = (undefined4 *)func_0x0c07112c(0x70);
        if (puVar5 != (undefined4 *)0x0) {
          puVar5[4] = *param_2;
          *puVar5 = 0x200a0204;
          *(short *)((int)puVar5 + 0x16) = (short)param_1;
          puVar5[0x12] = &UNK_0c2c6111;
          *(undefined2 *)(puVar5 + 5) = 0;
          puVar5[0x13] = &UNK_0c2c5df5;
          *(undefined1 *)((int)puVar5 + 0x26) = 3;
          puVar5[0x16] = &UNK_0c2c5ea9;
          puVar5[0x1a] = &UNK_0c2c0e11;
          puVar5[0x18] = &UNK_0c2c5f45;
          puVar5[0x15] = 0;
          puVar5[0x19] = &UNK_0c2c4945;
          puVar5[0x17] = 0;
          *(ushort *)(puVar5 + 6) = *(ushort *)(puVar5 + 6) & 0xfe7f | 0x80;
          puVar5[0x14] = 0;
          puVar5[0xc] = &UNK_0c2c0e39;
          *(undefined1 *)((int)puVar5 + 0x25) = 5;
          puStack_78 = puVar5;
          (*pcRam200a1df0)(aiStack_6c,&puStack_78,1);
          puVar5[1] = puVar4;
          *puVar4 = puVar5;
          func_0x0c2247a0(param_1);
          func_0x0c06b0e8(6,0x2c6aaa62,0x2c6a600e,0x2c6abb4b,param_2[1]);
          uStack_70 = puVar4[1];
          auStack_74[0] = 1;
          func_0x0c3b466c(0x20,auStack_74,1);
          sRam200a4a6e = sRam200a4a6e + 1;
          if (iStack_58 == 0) {
            return 0;
          }
          func_0x0c070790();
          return 0;
        }
        func_0x0c070790(puVar4);
        uVar2 = 0x2c6aaa44;
      }
      func_0x0c06b0e8(3,uVar2,0x2c6a600e,0x2c6abb4b);
      return 0xffffffff;
    }
    iVar8 = func_0x0c3b4f74(param_2[3]);
    if (iVar8 != 0) {
      iVar9 = *(int *)(iVar3 + 0xc);
      uVar2 = FUN_0c244c70(param_2);
      *(undefined4 *)(iVar3 + 0xc) = uVar2;
      uVar2 = *param_2;
      iVar8 = (**(code **)(iRam200a1de8 + 0x10))(uVar2);
      if (((iVar8 != 0) &&
          (aiStack_6c[0] = iVar1, iVar1 = (**(code **)(iRam200a1de8 + 0x5c))(uVar2,aiStack_6c,1),
          iVar1 == 1)) && (*(int *)(aiStack_6c[0] + 4) != 0)) {
        *(undefined4 *)(*(int *)(aiStack_6c[0] + 4) + 0x28) = *(undefined4 *)(iVar3 + 0xc);
      }
      if (iVar9 != 0) {
        func_0x0c06b0e8(6,0x2c6aa919,0x2c6a600e,0x2c6abb4b,*(undefined4 *)(iVar3 + 8),iVar9,
                        *(undefined4 *)(iVar3 + 0xc));
      }
      func_0x0c224868(*(undefined2 *)(iVar3 + 0x10));
      func_0x0c070790(*(undefined4 *)(iVar3 + 0x14));
      uVar2 = func_0x0c06756c(param_2[3]);
      *(undefined4 *)(iVar3 + 0x14) = uVar2;
    }
    (*pcRam200a1df4)(iVar3);
  }
  else {
    iVar8 = *(int *)(iVar1 + 0xc);
    uVar2 = FUN_0c244c70(param_2);
    *(undefined4 *)(iVar1 + 0xc) = uVar2;
    iVar3 = FUN_0c240140(*param_2);
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
    func_0x0c06b0e8(6,0x2c6aa919,0x2c6a600e,0x2c6abb4b,*(undefined4 *)(iVar1 + 8),iVar8,uVar2);
    func_0x0c224868(param_1);
    if (iVar8 != 0) {
      func_0x0c070790(iVar8);
    }
  }
  return 0;
}


