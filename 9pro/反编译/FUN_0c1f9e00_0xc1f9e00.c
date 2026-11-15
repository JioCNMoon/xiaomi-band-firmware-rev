//  @ 0xc1f9e00  (thumb)

void FUN_0c1f9e00(int param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_58 [8];
  undefined1 uStack_50;
  undefined8 uStack_38;
  undefined2 uStack_30;
  
  func_0x0c06b0e8(6,0x2c68e93d,0x2c685930,0x2c6914d8);
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e968,0x2c685930,0x2c6914d8);
    uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
    goto LAB_0c1f9e22;
  }
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0x2c67308c) {
    puVar5 = *(undefined4 **)(param_1 + 0x18);
    func_0x0c06b0e8(6,0x2c68e983,0x2c685930,0x2c6914d8);
    func_0x0c486028(puVar5[4]);
    uVar4 = puVar5[2];
    func_0x0c06b0e8(6,0x2c68e9a7,0x2c685930,0x2c6914d8,uVar4);
    uStack_38 = func_0x0c486a24(*puVar5,puVar5[1],1000000,0);
    iVar3 = func_0x0c0712b4(&uStack_38);
    uVar2 = puVar5[2];
    if (uRam200a02e4 != uVar2) {
      if (uRam200a02e4 <= uVar2) goto LAB_0c1f9ec8;
LAB_0c1f9ef4:
      FUN_0c1f99b4();
LAB_0c1f9ef8:
      uRam200c9920 = func_0x0c06b470(0);
      goto LAB_0c1f9f04;
    }
    if ((((float)uRam200a0278 != (float)puVar5[4]) || (uRam200a03bc != *(ushort *)(puVar5 + 5))) ||
       (uRam200a0350 != *(ushort *)((int)puVar5 + 0x16))) {
LAB_0c1f9ec8:
      fVar9 = (float)uRam200a0278;
      fVar10 = (float)puVar5[4];
      if (((fVar9 != fVar10 && fVar9 < fVar10 == (NAN(fVar9) || NAN(fVar10))) ||
          (*(ushort *)(puVar5 + 5) < uRam200a03bc)) ||
         (*(ushort *)((int)puVar5 + 0x16) < uRam200a0350)) goto LAB_0c1f9ef4;
      iVar3 = *(int *)(iVar3 + 4) / 0x1e + *(int *)(iVar3 + 8) * 2;
      *(short *)((iVar3 + 0x3a) * 2 + 0x200a0274) =
           ((short)uVar2 - (short)uRam200a02e4) + *(short *)((iVar3 + 0x3a) * 2 + 0x200a0274);
      uRam200a02e4 = puVar5[2];
      fVar9 = (float)*(ushort *)((iVar3 + 4) * 2 + 0x200a0274) + ((float)puVar5[4] - fVar9);
      *(ushort *)((iVar3 + 4) * 2 + 0x200a0274) = (ushort)(0.0 < fVar9) * (short)(int)fVar9;
      uRam200a0278 = (uint)(0.0 < (float)puVar5[4]) * (int)(float)puVar5[4];
      *(short *)((iVar3 + 0xa6) * 2 + 0x200a0274) =
           (*(short *)(puVar5 + 5) - (short)uRam200a03bc) +
           *(short *)((iVar3 + 0xa6) * 2 + 0x200a0274);
      uRam200a03bc = (uint)*(ushort *)(puVar5 + 5);
      iVar3 = iVar3 / 2 + 0x70;
      *(short *)(iVar3 * 2 + 0x200a0274) =
           (*(short *)((int)puVar5 + 0x16) - (short)uRam200a0350) +
           *(short *)(iVar3 * 2 + 0x200a0274);
      uRam200a0350 = (uint)*(ushort *)((int)puVar5 + 0x16);
      goto LAB_0c1f9ef8;
    }
    func_0x0c06b0e8(6,0x2c68e9ea,0x2c685930,0x2c6914d8,uVar4);
  }
  else {
    if (iVar3 == 0x2c673054) {
      func_0x0c06b0e8(6,0x2c68ea0b,0x2c685930,0x2c6914d8);
      iVar6 = 4;
      iVar3 = 0x200a0274;
      do {
        *(undefined4 *)(iVar3 + 4) = 0;
        func_0x0c066740(iVar3 + 8,0x60);
        iVar6 = iVar6 + -1;
        iVar3 = iVar3 + 0x6c;
      } while (iVar6 != 0);
    }
    else {
      if (iVar3 == 0x2c63c580) {
        func_0x0c06b0e8(6,0x2c68ea2c,0x2c685930,0x2c6914d8);
        func_0x0c4349c0(&uStack_38,0,0x20);
        func_0x0c4349c0(auStack_58,0,0x20);
        uVar2 = *(uint *)(param_1 + 0x1c);
        if (0x1f < uVar2) {
          uVar2 = 0x20;
        }
        func_0x0c4349f0(&uStack_38,*(undefined4 *)(param_1 + 0x18));
        func_0x0c4349f0(auStack_58,*(undefined4 *)(param_1 + 0x18),uVar2);
        uStack_38._0_4_ = (uint)uStack_38 & 0xff;
        if (((uint)uStack_38 == 2) || ((uint)uStack_38 == 10)) {
          FUN_0c1f0ccc();
          uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
        }
        else {
          uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
          if ((uint)uStack_38 == 1) {
            func_0x0c2a757c(0x2c68e759,&UNK_0c3230a9,0x200c9b60,2);
            func_0x0c06b0e8(6,0x2c68ea58,0x2c68ea4c,0x2c6914d8,cRam200c9b60,(undefined1)uStack_30,
                            uStack_30._1_1_);
            uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
            if (cRam200c9b60 != '\0') {
              switch((undefined1)uStack_30) {
              case 3:
                uStack_50 = 2;
                FUN_0c1f8328(auStack_58);
                uStack_30 = 0x201;
                break;
              case 5:
                uStack_50 = 4;
                FUN_0c1f8328(auStack_58);
                uStack_30 = 0x401;
                break;
              case 6:
                uStack_50 = 4;
                FUN_0c1f8328(auStack_58);
                uStack_30 = 0x402;
                break;
              case 9:
                uStack_50 = 8;
                FUN_0c1f8328(auStack_58);
                uStack_30 = 0x801;
                break;
              case 10:
                uStack_50 = 8;
                FUN_0c1f8328(auStack_58);
                uStack_30 = 0x802;
              }
              FUN_0c1f8328(&uStack_38);
              uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
            }
          }
        }
        goto LAB_0c1f9e22;
      }
      if (iVar3 == 0x2c67301c) {
        func_0x0c06b0e8(6,0x2c68ea8c,0x2c685930,0x2c6914d8);
        iVar3 = *(int *)(param_1 + 0x1c);
        if (iVar3 != 0) {
          iVar3 = 1;
        }
        uStack_38._0_4_ = (uint)uStack_38 & 0xffffff00;
        func_0x0c4349f0(&uStack_38,*(undefined4 *)(param_1 + 0x18),iVar3);
        uVar2 = (uint)uStack_38 & 0xff;
        func_0x0c06b0e8(6,0x2c68eaaf,0x2c685930,0x2c6914d8,uVar2);
        uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
        if ((char)uStack_38 != '\v') goto LAB_0c1f9e22;
        func_0x0c06b0e8(6,0x2c68eacc,0x2c685930,0x2c6914d8,uVar2);
      }
      else {
        uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
        if (iVar3 != 0x2c64afbc) goto LAB_0c1f9e22;
        func_0x0c06b0e8(6,0x2c68eaf3,0x2c685930,0x2c6914d8);
        uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
        if ((**(char **)(param_1 + 0x18) != '\x01') ||
           (uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920),
           -1 < (int)((uint)(byte)(*(char **)(param_1 + 0x18))[4] << 0x1e))) goto LAB_0c1f9e22;
        uStack_38 = func_0x0c06b470(0);
        iVar3 = func_0x0c0712b4(&uStack_38);
        iVar8 = *(int *)(iVar3 + 0xc);
        iVar6 = *(int *)(iVar3 + 0x10);
        iVar7 = *(int *)(iVar3 + 0x14);
        iVar3 = func_0x0c0712b4(0x200c9920);
        uVar1 = CONCAT44(uRam200c9920._4_4_,(undefined4)uRam200c9920);
        if ((*(int *)(iVar3 + 0xc) == iVar8) &&
           ((*(int *)(iVar3 + 0x14) == iVar7 && (*(int *)(iVar3 + 0x10) == iVar6))))
        goto LAB_0c1f9e22;
        iVar6 = 4;
        iVar3 = 0x200a0274;
        do {
          *(undefined4 *)(iVar3 + 4) = 0;
          func_0x0c066740(iVar3 + 8,0x60);
          iVar6 = iVar6 + -1;
          iVar3 = iVar3 + 0x6c;
        } while (iVar6 != 0);
      }
      FUN_0c1f99b4();
    }
LAB_0c1f9f04:
    func_0x0c3b466c(0x130001,2,1);
    FUN_0c1f9d90();
  }
  FUN_0c1f7638();
  uVar1 = uRam200c9920;
LAB_0c1f9e22:
  uRam200c9920._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200c9920._0_4_ = (undefined4)uVar1;
  return;
}


