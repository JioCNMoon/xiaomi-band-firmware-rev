//  @ 0xc3d9b5c  (thumb)

void FUN_0c3d9b5c(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uStack_38;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_1 == 0) {
    uVar6 = 0x2c752f12;
    goto LAB_0c3d9b72;
  }
  func_0x0c1c1c88(0);
  *(undefined4 *)(param_1 + 0x58) = param_2;
  if (param_3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar9 = *(int *)(param_3 + 0x10);
    uStack_30 = 0;
    iVar2 = func_0x0c42d144(*(undefined4 *)(param_1 + 0x5c),&uStack_30,param_2);
    iVar3 = iVar2;
    if (iVar2 != 0) {
      if (0 < (int)uStack_30) {
        uVar7 = 0;
        do {
          iVar3 = iVar9;
          if (iVar9 == *(int *)(iVar2 + uVar7 * 4)) goto LAB_0c3d9bb6;
          uVar7 = uVar7 + 1;
        } while (uStack_30 != uVar7);
      }
      iVar3 = 0;
    }
  }
LAB_0c3d9bb6:
  *(int *)(param_1 + 0x74) = iVar3;
  uRam200d6ce8 = (undefined1)iVar3;
  if (*(int **)(param_1 + 0x5c) == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c753e33);
    uVar7 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x5c);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c753e93);
    }
    else {
      iVar2 = func_0x0c3dbf30(iVar3,*(undefined4 *)(param_1 + 0x58));
      if (-1 < iVar2) {
        uVar7 = **(uint **)(iVar3 + 0xc);
        goto LAB_0c3d9bd2;
      }
    }
    uVar7 = 0xffffffff;
  }
LAB_0c3d9bd2:
  iVar3 = FUN_0c3d5898(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x5c),
                       *(undefined4 *)(param_1 + 0x58),
                       (*(uint *)(param_1 + 0x74) & 0xf) << 0x13 | uVar7,0);
  *(int *)(param_1 + 0x48) = iVar3;
  if (iVar3 != 0) {
    func_0x0c1baf42(iVar3,0,0);
  }
  if (*(int **)(param_1 + 0x5c) == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c6c56db,0x2c69dc67,0x2c75467d);
    uVar7 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x5c);
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6c56f5,0x2c69dc67,0x2c753e51);
    }
    else {
      iVar2 = func_0x0c3dbf30(iVar3,*(undefined4 *)(param_1 + 0x58));
      if (-1 < iVar2) {
        uVar7 = *(uint *)(*(int *)(iVar3 + 0xc) + 0xa0);
        goto LAB_0c3d9c0a;
      }
    }
    uVar7 = 0xffffffff;
  }
LAB_0c3d9c0a:
  iVar3 = FUN_0c3d5898(*(undefined4 *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x5c),
                       *(undefined4 *)(param_1 + 0x58),
                       (*(uint *)(param_1 + 0x74) & 0xf) << 0x13 | uVar7,1);
  *(int *)(param_1 + 0x54) = iVar3;
  if (iVar3 != 0) {
    func_0x0c1baf42(iVar3,0);
  }
  puVar4 = (uint *)func_0x0c3de3ac(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
  if (puVar4 == (uint *)0x0) {
    uVar6 = 0x2c752f2b;
  }
  else {
    piVar8 = (int *)puVar4[1];
    if (piVar8 != (int *)0x0) {
      uStack_38 = 0;
      do {
        if (*puVar4 <= uStack_38) {
          if ((param_3 != 0) && (*(char *)(param_3 + 0x14) != '\0')) {
            uStack_30 = 1;
            uStack_2c = *(undefined4 *)(param_3 + 0x18);
            FUN_0c3d52b8(param_1,&uStack_30);
          }
          func_0x0c27ab2c(puVar4);
          return;
        }
        uVar6 = *(undefined4 *)(param_1 + 0x4c);
        uVar10 = *(undefined4 *)(param_1 + 0x58);
        uVar7 = piVar8[2];
        iVar3 = *(int *)(param_1 + 0x5c);
        uVar11 = *(undefined4 *)(param_1 + 0x60);
        if ((*(int *)(param_1 + 0x48) == 0) ||
           ((uVar7 & 0x7fffffff) != *(uint *)(*(int *)(param_1 + 0x48) + 0x60))) {
          iVar2 = func_0x0c3dbe28(iVar3,uVar7,&uStack_30);
          if (iVar2 < 0) {
            func_0x0c06b0e8(3,0x2c752dc7,0x2c69dc67,0x2c753da6);
            goto LAB_0c3d9d18;
          }
          switch(uStack_30 & 0xff) {
          case 2:
            iVar2 = func_0x0c3de894(uVar6,iVar3,uVar10,
                                    uVar7 | (*(uint *)(param_1 + 0x74) & 0xf) << 0x13);
            break;
          case 3:
            iVar2 = FUN_0c3d53d0(uVar6,iVar3,uVar10,
                                 uVar7 | (*(uint *)(param_1 + 0x74) & 0xf) << 0x13);
            break;
          case 4:
            iVar2 = FUN_0c3d5a24(uVar6,iVar3,uVar10,uVar7,*(undefined1 *)(param_1 + 0x74));
            break;
          case 5:
            iVar2 = func_0x0c3df2c4(uVar6,param_1 + 4,uVar11,iVar3,uVar10,uVar7,
                                    *(undefined1 *)(param_1 + 0x74),param_3);
            break;
          case 6:
            iVar9 = *piVar8;
            uVar1 = *(undefined1 *)(param_1 + 0x74);
            if (iVar3 == 0) {
              uVar6 = 0x40;
              uVar10 = 0x2c752399;
code_r0x0c3d9dba:
              func_0x0c1d97ec(3,0x2c751a1e,uVar6,0x2c7546c7,uVar10);
              goto LAB_0c3d9d18;
            }
            iVar5 = func_0x0c3de648(iVar3,uVar10,uVar7);
            if (iVar5 == 0) {
              uVar6 = 0x47;
              uVar10 = 0x2c7577df;
              goto code_r0x0c3d9dba;
            }
            iVar2 = func_0x0c1bef90(0x2c754974,uVar6);
            func_0x0c1be908();
            *(int *)(iVar2 + 0x54) = param_1 + 4;
            *(undefined2 *)(iVar2 + 0x44) = 0x100;
            *(int *)(iVar2 + 0x50) = iVar3;
            *(undefined4 *)(iVar2 + 0x28) = uVar11;
            *(int *)(iVar2 + 0x2c) = iVar5;
            *(undefined4 *)(iVar2 + 0x48) = uVar10;
            *(uint *)(iVar2 + 0x4c) = uVar7;
            *(undefined1 *)(iVar2 + 0x58) = uVar1;
            if (param_3 == 0) {
code_r0x0c3d9ed2:
              *(uint *)(iVar2 + 0x3c) = uVar7;
              *(int *)(iVar2 + 0x38) = iVar9;
              if (*(char *)(iVar5 + 8) == '\x03') {
                *(undefined1 *)(iVar2 + 0x30) = 1;
                *(uint *)(iVar2 + 0x40) = (uint)*(ushort *)(iVar5 + 0xc);
                *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar5 + 0x10);
                goto code_r0x0c3d9e7e;
              }
              if (*(int *)(iVar5 + 0xc) != 0) {
                *(undefined4 *)(iVar2 + 0x40) = **(undefined4 **)(iVar5 + 0x10);
                goto code_r0x0c3d9e7e;
              }
              func_0x0c1d97ec(3,0x2c751a1e,0x62,0x2c7546c7,0x2c752f67);
            }
            else {
              if ((*(char *)(param_3 + 0x30) == '\0') || (uVar7 != *(uint *)(param_3 + 0x40))) {
                if ((*(char *)(param_3 + 0x48) == '\0') || (uVar7 != *(uint *)(param_3 + 0x58))) {
                  iVar3 = *(int *)(param_3 + 100);
                  for (iVar12 = 0; iVar12 != *(int *)(param_3 + 0x60); iVar12 = iVar12 + 1) {
                    if ((iVar9 == *(int *)(iVar3 + 8)) && (uVar7 == *(uint *)(iVar3 + 0xc)))
                    goto code_r0x0c3d9e78;
                    iVar3 = iVar3 + 0x14;
                  }
                  iVar3 = *(int *)(param_3 + 0x6c);
                  for (iVar12 = 0; iVar12 != *(int *)(param_3 + 0x68); iVar12 = iVar12 + 1) {
                    if ((iVar9 == *(int *)(iVar3 + 8)) && (uVar7 == *(uint *)(iVar3 + 0xc)))
                    goto code_r0x0c3d9e78;
                    iVar3 = iVar3 + 0x14;
                  }
                  goto code_r0x0c3d9ed2;
                }
                iVar3 = param_3 + 0x4c;
              }
              else {
                iVar3 = param_3 + 0x34;
              }
code_r0x0c3d9e78:
              func_0x0c4349f0(iVar2 + 0x30,iVar3,0x14);
code_r0x0c3d9e7e:
              uVar6 = FUN_0c3d8e84(iVar2,iVar2 + 0x30);
              *(undefined4 *)(iVar2 + 0x24) = uVar6;
              if (*(char *)(*(int *)(iVar2 + 0x2c) + 8) == '\x06') {
                func_0x0c1bba44(iVar2,2);
                func_0x0c1c1158(iVar2,&UNK_0c451649,4,0);
              }
            }
            if (param_3 == 0) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(uint *)(param_3 + 8);
            }
            iVar3 = *(int *)(iVar2 + 0x2c);
            if ((*(int *)(iVar3 + 0x18) != 0) && (uVar7 < *(uint *)(iVar3 + 0x14))) {
              *(undefined2 *)(piVar8 + 3) = *(undefined2 *)(*(int *)(iVar3 + 0x18) + uVar7 * 4);
              *(undefined2 *)((int)piVar8 + 0xe) =
                   *(undefined2 *)(*(int *)(iVar3 + 0x18) + uVar7 * 4 + 2);
            }
            goto code_r0x0c3d9f6e;
          case 7:
            iVar2 = FUN_0c3d8c40(uVar6,param_1 + 4,uVar11,iVar3,uVar10,uVar7,
                                 *(undefined1 *)(param_1 + 0x74));
            break;
          case 8:
            iVar2 = FUN_0c3d8a08(uVar6,param_1 + 4,uVar11,iVar3,uVar10,uVar7);
            break;
          default:
            goto LAB_0c3d9d18;
          }
          if (iVar2 != 0) {
code_r0x0c3d9f6e:
            func_0x0c1baf42(iVar2,(int)(short)piVar8[3],(int)*(short *)((int)piVar8 + 0xe));
          }
        }
LAB_0c3d9d18:
        piVar8 = piVar8 + 5;
        uStack_38 = uStack_38 + 1;
      } while( true );
    }
    uVar6 = 0x2c752f4c;
  }
LAB_0c3d9b72:
  func_0x0c06b0e8(3,uVar6,0x2c69dc67,0x2c753df4);
  return;
}


