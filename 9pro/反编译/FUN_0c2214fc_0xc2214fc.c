//  @ 0xc2214fc  (thumb)

void FUN_0c2214fc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int unaff_r4;
  uint uVar7;
  int unaff_r5;
  uint uVar8;
  int *unaff_r6;
  int unaff_r7;
  int *piVar9;
  int *piVar10;
  int iVar11;
  char *pcVar12;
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
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = unaff_r5;
  unaff_r6[3] = (int)unaff_r6;
  unaff_r6[4] = unaff_r7;
  *unaff_r6 = (int)&stack0x00000218;
  unaff_r6[1] = param_4;
  unaff_r6[2] = unaff_r4;
  unaff_r6[3] = unaff_r5;
  unaff_r6[4] = (int)unaff_r6;
  unaff_r6[5] = unaff_r7;
  uVar7 = 0;
  func_0x0c4349c0(auStack_180,0,0x150);
  auStack_180[0] = 0x45502;
  uStack_178 = 0x36;
  iVar1 = (**(code **)(iRam200a1de8 + 0x14))();
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c69a974,0x2c6ea7f5,0x2c69e746);
  }
  else {
    piVar2 = (int *)func_0x0c1d78e8(iVar1 << 2);
    if (piVar2 == (int *)0x0) {
      func_0x0c06b0e8(3,0x2c69a986,0x2c6ea7f5,0x2c69e746);
      iStack_18c = 0;
    }
    else {
      func_0x0c4349c0(piVar2,0,iVar1 << 2);
      uVar8 = (**(code **)(iRam200a1de8 + 0x1c))(piVar2,iVar1);
      iStack_18c = 0;
      piVar9 = piVar2;
      for (uStack_1a0 = 0; uStack_1a0 < uVar8; uStack_1a0 = uStack_1a0 + 1) {
        if (*piVar9 == 0) {
          uVar6 = 0x2c69c71b;
LAB_0c2215ea:
          func_0x0c06b0e8(3,uVar6,0x2c6ea7f5,0x2c69e746);
        }
        else {
          iVar1 = (**(code **)(iRam200a1de8 + 0x78))(*(undefined2 *)(*piVar9 + 0x10));
          if (iVar1 == 0) {
            uVar6 = 0x2c69c733;
            goto LAB_0c2215ea;
          }
          piVar3 = (int *)func_0x0c1d78e8(iVar1 << 2);
          if (piVar3 == (int *)0x0) {
LAB_0c221624:
            func_0x0c06b0e8(3,0x2c69a986,0x2c6ea7f5,0x2c69e746);
            goto LAB_0c22157e;
          }
          func_0x0c4349c0(piVar3,0,iVar1 << 2);
          uVar4 = (**(code **)(iRam200a1de8 + 0x7c))(*(undefined2 *)(*piVar9 + 0x10),piVar3,iVar1);
          iStack_194 = 0;
          uStack_190 = 0;
          piVar10 = piVar3;
          for (uStack_198 = 0; uStack_198 < uVar4; uStack_198 = uStack_198 + 1) {
            pcVar12 = (char *)*piVar10;
            if (pcVar12 == (char *)0x0) {
              uVar6 = 0x2c69c748;
LAB_0c221690:
              func_0x0c06b0e8(3,uVar6,0x2c6ea7f5,0x2c69e746);
            }
            else {
              if (*pcVar12 != '\x02') {
                uVar6 = 0x2c69c764;
                goto LAB_0c221690;
              }
              if (*(int *)(pcVar12 + 4) == 0x3821) {
                uVar6 = 0x2c69c77e;
                goto LAB_0c221690;
              }
              if (*(short *)(*piVar9 + 0x10) == 0x13) {
                uStack_184 = uRam2c69dfaf;
                iVar1 = func_0x0c2a757c(0x2c68e6d0,&UNK_0c327acd,&uStack_184,4);
                if (iVar1 < 0) {
                  func_0x0c06b0e8(3,0x2c68e831,0x2c685930,0x2c69e6e0);
                }
                else {
                  iVar1 = *(int *)(pcVar12 + 4);
                  func_0x0c06b0e8(6,0x2c69c79a,0x2c6ea7f5,0x2c69e6e0);
                  if (((uStack_184._2_1_ != '\0') && (iVar1 == 0xd25)) ||
                     ((uStack_184._3_1_ != '\0' && (iVar1 == 0xd24)))) {
                    uVar6 = 0x2c69c7ce;
                    goto LAB_0c221690;
                  }
                }
              }
              iStack_194 = func_0x0c1d998c(iStack_194,(uStack_190 + 1) * 8);
              if (iStack_194 == 0) goto LAB_0c221624;
              *(uint *)(iStack_194 + uStack_190 * 8) =
                   uStack_198 + 1 | (uint)*(ushort *)(*piVar10 + 2) << 0x10;
              uVar6 = (**(code **)(*piVar10 + 0x28))(0);
              *(undefined4 *)(iStack_194 + uStack_190 * 8 + 4) = uVar6;
              func_0x0c06b0e8(6,0x2c69c7f3,0x2c6ea7f5,0x2c69e746);
              uStack_190 = uStack_190 + 1 & 0xffff;
            }
            piVar10 = piVar10 + 1;
          }
          if (uStack_190 == 0) {
            func_0x0c06b0e8(4,0x2c69c839,0x2c6ea7f5,0x2c69e746);
            func_0x0c1d8498(piVar3);
          }
          else {
            iVar1 = func_0x0c1d998c(iStack_18c,(uVar7 + 1) * 0x10);
            if (iVar1 == 0) goto LAB_0c221624;
            iVar11 = iVar1 + uVar7 * 0x10;
            *(undefined2 *)(iVar1 + uVar7 * 0x10) = *(undefined2 *)(*piVar9 + 0x10);
            if (*(short *)(*piVar9 + 0x10) == 0x1b) {
              iVar5 = (**(code **)(iRam200a1de8 + 4))(0x45);
              uVar6 = (**(code **)(iVar5 + 0x1c))();
              *(undefined4 *)(iVar11 + 4) = uVar6;
              (**(code **)(iVar5 + 0x1c))(iVar5);
            }
            else {
              uVar6 = (**(code **)(*piVar9 + 0x1c))();
              *(undefined4 *)(iVar11 + 4) = uVar6;
              (**(code **)(*piVar9 + 0x1c))();
            }
            func_0x0c06b0e8(6,0x2c69c84f,0x2c6ea7f5,0x2c69e746);
            *(int *)(iVar11 + 0xc) = iStack_194;
            *(short *)(iVar11 + 8) = (short)uStack_190;
            func_0x0c1d8498(piVar3);
            uVar7 = uVar7 + 1 & 0xffff;
            iStack_18c = iVar1;
          }
        }
        piVar9 = piVar9 + 1;
      }
      uStack_170 = (undefined2)uVar7;
      iStack_16c = iStack_18c;
      func_0x0c44f53e(auStack_180);
    }
LAB_0c22157e:
    for (uVar8 = 0; uVar8 < uVar7; uVar8 = uVar8 + 1) {
      if (*(int *)(iStack_18c + 0xc + uVar8 * 0x10) != 0) {
        func_0x0c1d8498();
      }
    }
    if (iStack_18c != 0) {
      func_0x0c1d8498(iStack_18c);
    }
    if (piVar2 != (int *)0x0) {
      func_0x0c1d8498(piVar2);
    }
  }
  return;
}


