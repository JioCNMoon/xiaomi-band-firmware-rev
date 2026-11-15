//  @ 0xc1c456c  (thumb)

void FUN_0c1c456c(undefined1 *param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uStack_60;
  undefined4 uStack_5c;
  uint uStack_58;
  undefined4 *puStack_54;
  uint uStack_50;
  uint *puStack_4c;
  uint uStack_48;
  undefined4 *puStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 uStack_33;
  byte bStack_32;
  byte bStack_2c;
  
  if ((*(uint *)(param_2 + 0x1c) & 1) != 0) {
    return;
  }
  if ((*(int *)(param_2 + 8) == 0) ||
     (bVar2 = *(byte *)(*(int *)(param_2 + 8) + 0x1a) >> 6, bVar2 == 0)) {
    func_0x0c1c48f0(param_1,param_2);
    return;
  }
  uVar6 = FUN_0c1ba6c8(param_2,0);
  if (uVar6 < 2) {
    return;
  }
  uVar7 = func_0x0c474806(*(undefined4 *)(param_2 + 8));
  iVar14 = param_2 + 0x14;
  FUN_0c1ba580(&uStack_58,iVar14);
  func_0x0c1d79fc(&uStack_58,uVar7);
  if (bVar2 == 2) {
    uStack_48 = uStack_58;
    puStack_44 = puStack_54;
    FUN_0c1bb170(param_2,&uStack_48,0,0);
    iVar8 = func_0x0c1d7a44(&uStack_50,*(undefined4 *)(param_1 + 0xc),&uStack_48);
    if (iVar8 == 0) {
      return;
    }
    puVar10 = &uStack_40;
    uStack_40 = uStack_50;
    uStack_3c = puStack_4c;
    FUN_0c1bb170(param_2,puVar10,0,1);
  }
  else {
    if (bVar2 != 1) {
      uVar7 = 0x35f;
      uVar15 = 0x2c67dc82;
      uVar12 = 0x2c67e1b5;
      goto LAB_0c1c46b4;
    }
    puVar10 = *(undefined4 **)(param_1 + 0xc);
  }
  iVar8 = func_0x0c1d7a44(&uStack_40,puVar10,&uStack_58);
  if (iVar8 == 0) {
    return;
  }
  uStack_60 = uStack_40;
  uStack_5c = uStack_3c;
  iVar8 = func_0x0c1d7bd4(&uStack_60,iVar14,0);
  if (iVar8 == 0) {
    uVar13 = 1;
  }
  else {
    uStack_40 = uStack_40 & 0xffffff00;
    uStack_3c = &uStack_60;
    FUN_0c1c0ad4(param_2,0x13,&uStack_40);
    uVar13 = uStack_40 & 0xff;
    if (uVar13 != 0) {
      uVar13 = 1;
    }
  }
  if (bVar2 == 1) {
    uVar13 = uVar13 | 2;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    puVar9 = (uint *)func_0x0c1d78e8(*(undefined4 *)(param_1 + 0x4c));
    if (puVar9 == (uint *)0x0) {
      func_0x0c1d97ec(2,0x2c67dca4,0x2d,0x2c67e011,0x2c67dcc4);
    }
    else {
      func_0x0c066740(puVar9,*(undefined4 *)(param_1 + 0x4c));
      puVar9[8] = *(uint *)(param_1 + 4);
      piVar1 = piRam200bf4a4;
      puVar9[7] = *(uint *)(param_1 + 8);
      puVar9[6] = *(uint *)(param_1 + 0xc);
      *(undefined1 *)(puVar9 + 9) = *param_1;
      bVar2 = *(byte *)(*piVar1 + 0x10);
      *puVar9 = uStack_60;
      puVar9[1] = (uint)uStack_5c;
      *(byte *)((int)puVar9 + 0x25) = (byte)(((uint)bVar2 << 0x19) >> 0x1f);
      puVar10 = (undefined4 *)(**(code **)(param_1 + 0x3c))(param_1,puVar9,uVar13);
      if (puVar10 != (undefined4 *)0x0) {
        sVar4 = FUN_0c1c427c(param_2,0,0x6e);
        sVar5 = FUN_0c1c427c(param_2,0,0x6f);
        FUN_0c1c3df4(&uStack_40);
        uStack_33 = (undefined1)uVar6;
        iVar8 = FUN_0c1bae4e(param_2,0);
        if (iVar8 < 0xe11) {
          if (iVar8 < 0) {
            iVar8 = iVar8 + 0xe10;
          }
          sVar3 = (short)iVar8;
        }
        else {
          sVar3 = (short)iVar8 + -0xe10;
        }
        uStack_40 = CONCAT22(uStack_40._2_2_,sVar3);
        iVar8 = FUN_0c1bae40(param_2,0);
        if (iVar8 == 0) {
          iVar8 = 1;
        }
        uStack_40 = CONCAT22((short)iVar8,(undefined2)uStack_40);
        bVar2 = FUN_0c1ba82c(param_2,0);
        bStack_32 = bStack_32 & 0xf0 | bVar2 & 0xf;
        bStack_2c = bStack_2c & 0xfe |
                    (byte)(((uint)*(byte *)(*piRam200bf4a4 + 0x10) << 0x1c) >> 0x1f);
        uVar6 = uVar13 & 2;
        if (uVar6 != 0) {
          puVar10[2] = *puVar10;
          puVar10[3] = puVar10[1];
          sVar3 = *(short *)((int)puVar10 + 10) + *(short *)((int)puVar10 + 0x12) + -1;
          if (*(short *)((int)puVar10 + 6) <= sVar3) {
            sVar3 = *(short *)((int)puVar10 + 6);
          }
          *(short *)((int)puVar10 + 0xe) = sVar3;
        }
        while (*(short *)((int)puVar10 + 10) <= uStack_5c._2_2_) {
          if (uVar6 != 0) {
            uVar11 = 0;
            if (uVar13 != 2) {
              iVar8 = func_0x0c1d7bd4(puVar10 + 2,iVar14,0);
              if (iVar8 != 0) {
                uStack_48 = uStack_48 & 0xffffff00;
                puStack_44 = puVar10 + 2;
                FUN_0c1c0ad4(param_2,0x13,&uStack_48);
                uVar11 = uStack_48 & 0xff;
                if (uVar11 == 0) goto LAB_0c1c47f8;
              }
              uVar11 = 1;
              *(short *)((int)puVar10 + 0xe) =
                   *(short *)((int)puVar10 + 10) + *(short *)(puVar10 + 4) + -1;
            }
LAB_0c1c47f8:
            if (*(short *)((int)puVar10 + 6) < *(short *)((int)puVar10 + 0xe)) {
              *(short *)((int)puVar10 + 0xe) = *(short *)((int)puVar10 + 6);
            }
            if (*(code **)(param_1 + 0x40) != (code *)0x0) {
              (**(code **)(param_1 + 0x40))(param_1,puVar10,uVar11);
            }
          }
          func_0x0c1c48f0(param_1,param_2);
          uStack_3c = (uint *)CONCAT22((*(short *)(param_2 + 0x16) + sVar5) -
                                       (*(short **)(param_1 + 8))[1],
                                       (*(short *)(param_2 + 0x14) + sVar4) -
                                       **(short **)(param_1 + 8));
          FUN_0c1c13e0(param_1);
          if (*(code **)(param_1 + 0x44) != (code *)0x0) {
            (**(code **)(param_1 + 0x44))(param_1,puVar10,&uStack_40);
          }
          if (uVar6 == 0) break;
          sVar3 = *(short *)((int)puVar10 + 0xe) + 1;
          *(short *)((int)puVar10 + 10) = sVar3;
          *(short *)((int)puVar10 + 0xe) = sVar3 + *(short *)((int)puVar10 + 0x12) + -1;
        }
        FUN_0c1c13e0(param_1);
        *(undefined4 *)(param_1 + 4) = puVar10[8];
        *(undefined4 *)(param_1 + 8) = puVar10[7];
        *(undefined4 *)(param_1 + 0xc) = puVar10[6];
        *(byte *)(*piRam200bf4a4 + 0x10) =
             *(byte *)(*piRam200bf4a4 + 0x10) & 0xbf |
             (byte)((*(byte *)((int)puVar10 + 0x25) & 1) << 6);
        if (*(code **)(param_1 + 0x48) != (code *)0x0) {
          (**(code **)(param_1 + 0x48))(param_1,puVar10);
        }
        func_0x0c1d8498(puVar10);
        return;
      }
      func_0x0c1d8498(puVar9);
    }
  }
  uVar7 = 0x3a2;
  uVar15 = 0x2c67dcea;
  uVar12 = 0x2c67e1d9;
LAB_0c1c46b4:
  func_0x0c1d97ec(2,0x2c67dbda,uVar7,uVar12,uVar15);
  return;
}


