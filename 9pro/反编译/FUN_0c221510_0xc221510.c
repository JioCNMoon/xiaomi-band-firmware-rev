//  @ 0xc221510  (thumb)

void FUN_0c221510(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  uint uStack_1a0;
  uint uStack_198;
  int iStack_194;
  uint uStack_190;
  int iStack_18c;
  undefined4 uStack_184;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  undefined2 uStack_170;
  int iStack_16c;
  
  uVar8 = 0;
  func_0x0c4349c0(auStack_180,0,0x150);
  auStack_180[0] = 0x45502;
  uStack_178 = 0x36;
  iVar2 = (**(code **)(iRam200a1de8 + 0x14))();
  if (iVar2 == 0) {
    func_0x0c06b0e8(3,0x2c69a974,0x2c6ea7f5,0x2c69e746);
  }
  else {
    piVar3 = (int *)func_0x0c1d78e8(iVar2 << 2);
    if (piVar3 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c69a986,0x2c6ea7f5,0x2c69e746);
      iStack_18c = 0;
    }
    else {
      func_0x0c4349c0(piVar3,0,iVar2 << 2);
      uVar9 = (**(code **)(iRam200a1de8 + 0x1c))(piVar3,iVar2);
      iStack_18c = 0;
      piVar10 = piVar3;
      for (uStack_1a0 = 0; uStack_1a0 < uVar9; uStack_1a0 = uStack_1a0 + 1) {
        if (*piVar10 == 0) {
          uVar7 = 0x2c69c71b;
LAB_0c2215ea:
          func_0x0c06b0e8(3,uVar7,0x2c6ea7f5,0x2c69e746);
        }
        else {
          iVar2 = (**(code **)(iRam200a1de8 + 0x78))(*(undefined2 *)(*piVar10 + 0x10));
          if (iVar2 == 0) {
            uVar7 = 0x2c69c733;
            goto LAB_0c2215ea;
          }
          piVar4 = (int *)func_0x0c1d78e8(iVar2 << 2);
          if (piVar4 == (int *)0x0) {
LAB_0c221624:
            func_0x0c06b0e8(3,0x2c69a986,0x2c6ea7f5,0x2c69e746);
            goto LAB_0c22157e;
          }
          func_0x0c4349c0(piVar4,0,iVar2 << 2);
          uVar5 = (**(code **)(iRam200a1de8 + 0x7c))(*(undefined2 *)(*piVar10 + 0x10),piVar4,iVar2);
          iStack_194 = 0;
          uStack_190 = 0;
          piVar11 = piVar4;
          for (uStack_198 = 0; uStack_198 < uVar5; uStack_198 = uStack_198 + 1) {
            pcVar13 = (char *)*piVar11;
            if (pcVar13 == (char *)0x0) {
              uVar7 = 0x2c69c748;
LAB_0c221690:
              func_0x0c06b0e8(3,uVar7,0x2c6ea7f5,0x2c69e746);
            }
            else {
              if (*pcVar13 != '\x02') {
                uVar7 = 0x2c69c764;
                goto LAB_0c221690;
              }
              if (*(int *)(pcVar13 + 4) == 0x3821) {
                uVar7 = 0x2c69c77e;
                goto LAB_0c221690;
              }
              if (*(short *)(*piVar10 + 0x10) == 0x13) {
                uStack_184 = uRam2c69dfaf;
                iVar2 = func_0x0c2a757c(0x2c68e6d0,&UNK_0c327acd,&uStack_184,4);
                if (iVar2 < 0) {
                  func_0x0c06b0e8(3,0x2c68e831,0x2c685930,0x2c69e6e0);
                }
                else {
                  uVar14 = *(uint *)(pcVar13 + 4);
                  func_0x0c06b0e8(6,0x2c69c79a,0x2c6ea7f5,0x2c69e6e0,uStack_184 >> 0x10 & 0xff,
                                  uStack_184 >> 0x18,uVar14 & 0xffff);
                  if (((uStack_184._2_1_ != '\0') && (uVar14 == 0xd25)) ||
                     ((uStack_184._3_1_ != '\0' && (uVar14 == 0xd24)))) {
                    uVar7 = 0x2c69c7ce;
                    goto LAB_0c221690;
                  }
                }
              }
              iStack_194 = func_0x0c1d998c(iStack_194,(uStack_190 + 1) * 8);
              if (iStack_194 == 0) goto LAB_0c221624;
              *(uint *)(iStack_194 + uStack_190 * 8) =
                   uStack_198 + 1 | (uint)*(ushort *)(*piVar11 + 2) << 0x10;
              uVar7 = (**(code **)(*piVar11 + 0x28))(0);
              *(undefined4 *)(iStack_194 + uStack_190 * 8 + 4) = uVar7;
              func_0x0c06b0e8(6,0x2c69c7f3,0x2c6ea7f5,0x2c69e746,*(undefined2 *)(*piVar11 + 2),
                              *(undefined2 *)(*piVar11 + 4),
                              *(undefined4 *)(iStack_194 + uStack_190 * 8),uVar7);
              uStack_190 = uStack_190 + 1 & 0xffff;
            }
            piVar11 = piVar11 + 1;
          }
          if (uStack_190 == 0) {
            func_0x0c06b0e8(4,0x2c69c839,0x2c6ea7f5,0x2c69e746);
            func_0x0c1d8498(piVar4);
          }
          else {
            iVar2 = func_0x0c1d998c(iStack_18c,(uVar8 + 1) * 0x10);
            if (iVar2 == 0) goto LAB_0c221624;
            iVar12 = iVar2 + uVar8 * 0x10;
            *(undefined2 *)(iVar2 + uVar8 * 0x10) = *(undefined2 *)(*piVar10 + 0x10);
            if (*(short *)(*piVar10 + 0x10) == 0x1b) {
              iVar6 = (**(code **)(iRam200a1de8 + 4))(0x45);
              uVar7 = (**(code **)(iVar6 + 0x1c))();
              *(undefined4 *)(iVar12 + 4) = uVar7;
              uVar1 = *(undefined2 *)(*piVar10 + 0x10);
              uVar7 = (**(code **)(iVar6 + 0x1c))(iVar6);
            }
            else {
              uVar7 = (**(code **)(*piVar10 + 0x1c))();
              *(undefined4 *)(iVar12 + 4) = uVar7;
              uVar1 = *(undefined2 *)(*piVar10 + 0x10);
              uVar7 = (**(code **)(*piVar10 + 0x1c))();
            }
            func_0x0c06b0e8(6,0x2c69c84f,0x2c6ea7f5,0x2c69e746,uVar9,uVar8,uVar1,uVar7);
            *(int *)(iVar12 + 0xc) = iStack_194;
            *(short *)(iVar12 + 8) = (short)uStack_190;
            func_0x0c1d8498(piVar4);
            uVar8 = uVar8 + 1 & 0xffff;
            iStack_18c = iVar2;
          }
        }
        piVar10 = piVar10 + 1;
      }
      uStack_170 = (undefined2)uVar8;
      iStack_16c = iStack_18c;
      func_0x0c44f53e(auStack_180);
    }
LAB_0c22157e:
    for (uVar9 = 0; uVar9 < uVar8; uVar9 = uVar9 + 1) {
      if (*(int *)(iStack_18c + 0xc + uVar9 * 0x10) != 0) {
        func_0x0c1d8498();
      }
    }
    if (iStack_18c != 0) {
      func_0x0c1d8498(iStack_18c);
    }
    if (piVar3 != (int *)0x0) {
      func_0x0c1d8498(piVar3);
    }
  }
  return;
}


