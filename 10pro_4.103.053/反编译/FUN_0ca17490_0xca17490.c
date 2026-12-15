// FUN_0ca17490 @ 0xca17490  (thumb)

int FUN_0ca17490(int param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  uint uStack_3c;
  undefined1 uStack_2d;
  uint auStack_2c [2];
  
  iVar4 = FUN_0ca16dd0(param_1,auStack_2c);
  uVar3 = auStack_2c[0];
  do {
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = 0;
    auStack_2c[0] = uVar3;
    if (uVar3 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20)) {
      iVar4 = (**(code **)(*(int *)(param_1 + 0x68) + 0xc))();
      if (0 < iVar4) goto LAB_0ca1768a;
      if (iVar4 == 0) {
        uVar7 = *(uint *)(param_2 + 0x3c);
        if (uVar7 == 0) {
LAB_0ca176ac:
          func_0x0cbbb388(*(undefined4 *)(param_2 + 0x4c),*(undefined4 *)(param_1 + 0x1c),
                          *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
          *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x10);
          *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x14);
          *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x18);
          func_0x0cbbb510(*(undefined4 *)(param_1 + 0x1c),0xff,
                          *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x28));
          *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
          *(uint *)(param_2 + 0x38) = uVar3;
          *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) | 0x20000;
          return 0;
        }
        uVar10 = 1;
        do {
          uVar9 = uVar10 - 1;
          iVar8 = *(int *)(param_1 + 0x68);
          iVar4 = uVar7 - uVar9;
          if (*(int *)(param_2 + 0x30) << 0xb < 0) {
            uVar2 = *(ushort *)(param_2 + 4);
            if (*(uint *)(iVar8 + 0x1c) < uVar10) {
              return -0x54;
            }
            puStack_4c = &uStack_2d;
            uStack_3c = 1;
            uVar7 = uVar9;
LAB_0ca175a4:
            do {
              if (*(int *)(param_2 + 0x40) == -2) {
                uVar5 = *(uint *)(param_2 + 0x44);
                uVar6 = *(int *)(param_2 + 0x48) + uVar5;
                if ((uVar7 < uVar6) && (uVar5 <= uVar7)) {
                  uVar6 = uVar6 - uVar7;
                  if (uStack_3c <= uVar6) {
                    uVar6 = uStack_3c;
                  }
                  func_0x0cbbb388(puStack_4c,(uVar7 - uVar5) + *(int *)(param_2 + 0x4c),uVar6);
                  uStack_3c = uStack_3c - uVar6;
                  if (uStack_3c != 0) {
                    uVar7 = uVar7 + uVar6;
                    puStack_4c = puStack_4c + uVar6;
                    goto LAB_0ca175a4;
                  }
                  goto LAB_0ca175e0;
                }
              }
              *(undefined4 *)(param_2 + 0x40) = 0xfffffffe;
              uVar6 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
              iVar8 = uVar6 * (uVar7 / uVar6);
              *(int *)(param_2 + 0x44) = iVar8;
              uVar6 = *(uint *)(*(int *)(param_1 + 0x68) + 0x14);
              uVar5 = *(uint *)(*(int *)(param_1 + 0x68) + 0x28);
              uVar6 = uVar6 * (((uVar6 - 1) + iVar4 + uVar7) / uVar6);
              if (uVar5 <= uVar6) {
                uVar6 = uVar5;
              }
              *(uint *)(param_2 + 0x48) = uVar6;
              iVar8 = FUN_0ca15540(param_1,param_2 + 8,(uint)uVar2 << 10 | 0x20100000,iVar8,
                                   *(int *)(param_2 + 0x4c),uVar6);
              if (iVar8 < 0) {
                return iVar8;
              }
            } while( true );
          }
          if (*(uint *)(iVar8 + 0x20) <= *(uint *)(param_2 + 0x38)) {
            return -0x54;
          }
          if (*(uint *)(iVar8 + 0x1c) < uVar10) {
            return -0x54;
          }
          iVar8 = FUN_0ca14018(param_1,param_2 + 0x40,param_1,iVar4,*(uint *)(param_2 + 0x38),uVar9,
                               &uStack_2d,1);
          if (iVar8 != 0) {
            return iVar8;
          }
LAB_0ca175e0:
          puStack_48 = &uStack_2d;
          if ((uVar3 != 0xfffffffe) && (*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= uVar3)) {
            FUN_0ca3dfe4(0x2ccf87fc,0xe8,0);
LAB_0ca17674:
            FUN_0ca3dfe4(0x2ccf87fc,0xe9,0);
            goto LAB_0ca1767e;
          }
          if (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar10) goto LAB_0ca17674;
          iVar4 = FUN_0ca148a8(param_1,param_1 + 0x10,param_1,1,uVar3,uVar9,puStack_48,1);
          if (iVar4 != 0) break;
          uVar7 = *(uint *)(param_2 + 0x3c);
          bVar1 = uVar7 <= uVar10;
          uVar10 = uVar10 + 1;
          if (bVar1) goto LAB_0ca176ac;
        } while( true );
      }
    }
    else {
LAB_0ca1767e:
      FUN_0ca3dfe4(0x2ccf87fc,0x114,iVar4);
LAB_0ca1768a:
      iVar4 = FUN_0ca3dfe4(0x2ccf87fc,0x116,0);
    }
    if (iVar4 != -0x54) {
      return iVar4;
    }
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    iVar4 = FUN_0ca16dd0(param_1,auStack_2c);
    uVar3 = auStack_2c[0];
  } while( true );
}


