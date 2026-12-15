// FUN_0c5ea158 @ 0xc5ea158  (thumb)

int FUN_0c5ea158(int param_1,int param_2,int param_3,char *param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  undefined4 *unaff_r4;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  uint uStack_ac;
  byte bStack_88;
  ushort uStack_87;
  ushort uStack_85;
  char cStack_80;
  uint uStack_7f;
  uint uStack_7b;
  uint uStack_77;
  undefined4 uStack_73;
  undefined4 uStack_6f;
  undefined3 uStack_6b;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined8 uStack_58;
  char cStack_50;
  undefined1 uStack_4f;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  byte bStack_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined4 uStack_30;
  undefined4 **ppuStack_2c;
  int iStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  cVar11 = cRam201041e1;
  if (param_2 != 0x2ce0a778) {
    if (param_2 == 0x2ce0a7e0) {
      if (param_4[8] == '\x02') {
        if (0x1999 < ((uint)*(ushort *)(param_4 + 10) * -0x33330000 >> 0x11 |
                     (uint)*(ushort *)(param_4 + 10) * 0x66668000 & 0xffff)) {
          return param_1;
        }
        cVar11 = *(char *)(param_1 + 0x4c) + '\x01';
        *(char *)(param_1 + 0x4c) = cVar11;
        uStack_73 = CONCAT13(cVar11,(undefined3)uStack_73);
        uStack_6f = uStack_6f & 0xff000000;
        FUN_0ca4ef40(6,0,0x2cc3f2fc,0x2cc3eeac);
        if ((*(char *)(param_1 + 0xcf8) == '\0') || (*(char *)(param_1 + 0xcf9) != '\0')) {
          uVar7 = 0x2cc3f324;
          goto code_r0x0c5e9284;
        }
        FUN_0ca4ef40(6,0,0x2cc3f310,0x2cc3eeac);
        if (*(char *)(param_1 + 0xcf9) == '\0') {
          *(undefined1 *)(param_1 + 0xcf9) = 1;
          FUN_0cb16a24();
          uStack_73 = uStack_73 & 0xffffff;
          uStack_6f = uStack_6f & 0xff000000;
          FUN_0c54f0a8(param_1,iRam2cdbc564,0x32,200000);
          ppuStack_2c = &puStack_24;
          uStack_20 = 0x2cd93e0c;
          uStack_30 = 400000;
          (**(code **)(**(int **)(param_1 + 4) + 0x14))
                    (*(int **)(param_1 + 4),param_1,&uStack_20,0x19);
          return (int)puStack_24;
        }
        uVar7 = 3;
        uVar6 = 0x2cc3eeec;
        uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      }
      else {
        uVar7 = 6;
        uVar6 = 0x2cc3f2ec;
        uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
        uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
        uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
      }
    }
    else if (param_2 == 0x2cd93e0c) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_4 + 8);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_4 + 0xc);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_4 + 0x10);
      uStack_30 = 0;
      ppuStack_2c = (undefined4 **)0x0;
      iStack_28 = 0;
      puStack_24 = (undefined4 *)0x0;
      FUN_0ca61a5c(1,&uStack_30);
      uVar17 = iStack_28 / 1000000;
      uVar9 = uStack_30 * 0x7d;
      iVar3 = (int)ppuStack_2c +
              (((((int)ppuStack_2c << 5 | uStack_30 >> 0x1b) - (int)ppuStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
      uVar10 = uStack_30 * 1000;
      uStack_38 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x40));
      uStack_40 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x3c));
      uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x38));
      bStack_48 = (byte)uVar20;
      uStack_47 = (undefined1)((ulonglong)uVar20 >> 8);
      uStack_46 = (undefined2)((ulonglong)uVar20 >> 0x10);
      uStack_44 = (undefined2)((ulonglong)uVar20 >> 0x20);
      uStack_42 = (undefined2)((ulonglong)uVar20 >> 0x30);
      cStack_50 = '\0';
      uStack_4f = 0;
      uStack_4e = 0;
      uStack_4c = 0;
      uStack_4a = 0;
      uStack_58 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      uStack_60 = uVar10 + uVar17;
      uStack_5c = (iVar3 * 8 | uVar9 >> 0x1d) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar10,uVar17);
      FUN_0c5a24ac(param_1,0,0x2cc3f12c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
      iVar3 = FUN_0cb171f0(param_1 + 0x2c,param_1 + 0x38);
      if (iVar3 != 0x65) {
        return iVar3;
      }
      FUN_0c5e9284(param_1);
      uVar7 = 3;
      uVar6 = 0x2cc3f14c;
    }
    else {
      if ((iRam2cdbc564 != param_2) || (param_3 != 0)) {
        if (param_2 != 0x2cd80e50) {
          return param_1;
        }
        uStack_73 = CONCAT13(*(undefined1 *)(param_1 + 0xcf8),(undefined3)uStack_73);
        uStack_6f = (uint)(byte)param_4[8] << 0x18;
        uStack_6b = 0;
        iVar3 = FUN_0ca4ef40(6,0,0x2cc3f338,0x2cc3eeac);
        cVar11 = param_4[8];
        *(char *)(param_1 + 0xcf8) = cVar11;
        if (cVar11 != '\0') {
          return iVar3;
        }
        if (*(char *)(param_1 + 0xcf9) == '\0') {
          return iVar3;
        }
        uVar7 = 0x2cc3f34c;
code_r0x0c5e9284:
        FUN_0ca4ef40(6,0,uVar7,0x2cc3eeac);
        iVar3 = iRam2cdbc564;
        *(undefined1 *)(param_1 + 0xcf9) = 0;
        FUN_0c54f124(param_1,iVar3,0x32,0);
        FUN_0c54f124(param_1,0x2cd93e0c,0x19,0);
        func_0x0c596e18(&cStack_50,0,0x40);
        uVar1 = *(ushort *)(param_1 + 0xcfc);
        uVar9 = (uint)uVar1;
        bStack_48 = (byte)uVar1;
        uStack_47 = (undefined1)(uVar1 >> 8);
        if (uVar9 == 0) {
          uStack_60 = uVar9;
          uStack_5c = uVar9;
          uStack_58._0_4_ = uVar9;
          uStack_58._4_4_ = uVar9;
          FUN_0ca61a5c(1,&uStack_60);
          uStack_64 = uStack_60;
        }
        else {
          uStack_64 = *(uint *)(param_1 + 0xd00);
        }
        uStack_44 = (undefined2)uStack_64;
        uStack_42 = (undefined2)(uStack_64 >> 0x10);
        if (-1 < *(int *)(param_1 + 0x28)) {
          FUN_0c287554(*(int *)(param_1 + 0x28),&cStack_50,uRam2cdbc248);
          uStack_64 = CONCAT22(uStack_42,uStack_44);
        }
        uStack_68 = (uint)CONCAT11(uStack_47,bStack_48);
        FUN_0ca4ef40(6,0,0x2cc3ef00,0x2cc3eeac);
        *(undefined1 *)(param_1 + 0xcfa) = 0;
        *(undefined2 *)(param_1 + 0xcfc) = 0;
        *(undefined4 *)(param_1 + 0xd00) = 0;
        iVar3 = FUN_0cb16a24();
        return iVar3;
      }
      *(float *)(param_1 + 0x2c) = (float)*(uint *)(param_4 + 8);
      uStack_30 = 0;
      ppuStack_2c = (undefined4 **)0x0;
      iStack_28 = 0;
      puStack_24 = (undefined4 *)0x0;
      FUN_0ca61a5c(1,&uStack_30);
      uVar9 = iStack_28 / 1000000;
      *(uint *)(param_1 + 0x30) = uStack_30 * 1000 + uVar9;
      *(uint *)(param_1 + 0x34) =
           (((int)ppuStack_2c +
            (((((int)ppuStack_2c << 5 | uStack_30 >> 0x1b) - (int)ppuStack_2c) -
             (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
            (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 | uStack_30 * 0x7d >> 0x1d) +
           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar9);
      puStack_24 = (undefined4 *)0x0;
      uStack_30 = 0;
      ppuStack_2c = (undefined4 **)0x0;
      iStack_28 = 0;
      FUN_0ca61a5c(1,&uStack_30);
      uVar9 = uStack_30 * 0x7d;
      iVar3 = (int)ppuStack_2c +
              (((((int)ppuStack_2c << 5 | uStack_30 >> 0x1b) - (int)ppuStack_2c) -
               (uint)(uStack_30 * 0x20 < uStack_30)) * 4 | uStack_30 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_30 * 0x7c,uStack_30);
      uVar17 = iStack_28 / 1000000;
      uVar10 = uStack_30 * 1000;
      uStack_38._0_4_ = 0;
      uStack_38._4_4_ = 0;
      uStack_40._0_4_ = 0;
      uStack_40._4_4_ = 0;
      bStack_48 = 0;
      uStack_47 = 0;
      uStack_46 = 0;
      uStack_44 = 0;
      uStack_42 = 0;
      uVar20 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x2c));
      cStack_50 = (char)uVar20;
      uStack_4f = (undefined1)((ulonglong)uVar20 >> 8);
      uStack_4e = (undefined2)((ulonglong)uVar20 >> 0x10);
      uStack_4c = (undefined2)((ulonglong)uVar20 >> 0x20);
      uStack_4a = (undefined2)((ulonglong)uVar20 >> 0x30);
      uStack_58 = FUN_0ca9dd58(*(undefined4 *)param_4,*(undefined4 *)(param_4 + 4),1000,0);
      uStack_60 = uVar10 + uVar17;
      uStack_5c = (iVar3 * 8 | uVar9 >> 0x1d) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar10,uVar17);
      FUN_0c5a24ac(param_1,0,0x2cc3f15c);
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0;
      *(undefined4 *)(param_1 + 0x40) = 0;
      iVar3 = FUN_0cb171f0(param_1 + 0x2c);
      if (iVar3 != 0x65) {
        return iVar3;
      }
      FUN_0c5e9284(param_1);
      uVar7 = 3;
      uVar6 = 0x2cc3f17c;
      uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    }
code_r0x0ca4ef40:
    uStack_4 = 0x2cc3eeac;
    iVar3 = FUN_0ca4efc4();
    if (iVar3 != 0) {
      puStack_24 = &uStack_4;
      iVar3 = FUN_0c9fbb04(uVar7,0,uVar6,&puStack_24);
    }
    return iVar3;
  }
  cVar8 = *param_4;
  if (cVar8 == '\0') {
    iVar3 = param_1;
    if (cRam201041e1 != '\0') {
      FUN_0ca4ef40(6,0,0x2cc3f2a8,0x2cc3eeac);
      uStack_73 = uStack_73 & 0xffffff;
      uStack_6f = uStack_6f & 0xff000000;
      FUN_0c54f0a8(param_1,0x2ce0a7e0,0,0);
      uStack_73 = uStack_73 & 0xffffff;
      uStack_6f = uStack_6f & 0xff000000;
      FUN_0c54f0a8(param_1,0x2cd80e50,0,0);
      iVar3 = FUN_0c5e9c20(param_1,param_1 + 0x5f0,0x5a);
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0x5ef) = 1;
      }
      else {
        *(char *)(param_1 + 0x5ef) = (char)iVar3;
      }
    }
    return iVar3;
  }
  if (cVar8 != '\x01') {
    if (cVar8 != '\x03') {
      return param_1;
    }
    if (cRam201041e1 == '\0') {
      return param_1;
    }
    FUN_0ca4ef40(6,0,0x2cc3f2d4,0x2cc3eeac);
    if (*(char *)(param_1 + 0xcf9) != '\0') {
      FUN_0c5e9284(param_1);
    }
    *(undefined2 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    func_0x0c596e18(param_1 + 0x4e,0,0x5a0);
    *(undefined1 *)(param_1 + 0x5ee) = 7;
    *(undefined2 *)(param_1 + 0xcf8) = 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0c54f124(param_1,0x2cd80e50,0,0);
    FUN_0c54f124(param_1,0x2ce0a7e0,0,0);
    uVar9 = (uint)*(byte *)(param_1 + 0x5ef);
    psVar4 = (short *)(param_1 + 0x5f0);
    if (uVar9 == 0) {
      uVar7 = 6;
      uVar6 = 0x2cc3f1e8;
      uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
      uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    }
    else {
      if (*psVar4 == 0) {
        FUN_0ca4ef40(6,0,0x2cc3f200,0x2cc3eeac);
        uVar9 = uVar9 - 1 & 0xff;
        psVar4 = (short *)(param_1 + 0x604);
        if (uVar9 == 0) {
          uVar7 = 6;
          uVar6 = 0x2cc3f224;
          uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
          uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
          uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
          goto code_r0x0ca4ef40;
        }
      }
      iVar3 = FUN_0ca284b8(0x2cc3f18c,0x26,0x1a4);
      if (-1 < iVar3) {
        iVar13 = uVar9 - 1;
        uStack_30 = uStack_30 & 0xffff;
        FUN_0ca2a76c(iVar3,(int)&uStack_30 + 2);
        psVar4 = psVar4 + iVar13 * 10;
        do {
          iStack_28 = *(int *)(psVar4 + 2);
          ppuStack_2c = *(undefined4 ***)psVar4;
          puStack_24 = *(undefined4 **)(psVar4 + 4);
          uStack_20 = *(undefined4 *)(psVar4 + 6);
          iVar2 = FUN_0ca2a76c(iVar3,&ppuStack_2c,0x14);
          psVar4 = psVar4 + -10;
          if (iVar2 != 0x14) {
            uStack_38._0_4_ = iVar13;
            FUN_0ca4ef40(3,0,0x2cc3f268,0x2cc3eeac);
            break;
          }
          iVar13 = iVar13 + -1;
          uStack_30 = CONCAT22(uStack_30._2_2_ + 1,(undefined2)uStack_30);
        } while (iVar13 != -1);
        uStack_38._0_4_ = 0;
        FUN_0ca27eb8(iVar3,0,0,0);
        FUN_0ca2a76c(iVar3,(int)&uStack_30 + 2);
        FUN_0ca2ac70(iVar3);
        FUN_0ca2661c(iVar3);
        uStack_38._0_4_ = uStack_30 >> 0x10;
        iVar3 = FUN_0ca4ef40(6,0,0x2cc3f288,0x2cc3eeac);
        return iVar3;
      }
      uVar7 = 3;
      uVar6 = 0x2cc3f248;
      uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
      uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
      uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    }
    goto code_r0x0ca4ef40;
  }
  FUN_0ca4ef40(6,0,0x2cc3f2bc,0x2cc3eeac);
  if (((param_4[0x13] != '\x01') || (cVar11 == '\0')) || (*(char *)(param_1 + 0x4d) == '\0')) {
    uVar7 = *(undefined4 *)(param_4 + 8);
    uVar6 = *(undefined4 *)(param_4 + 0xc);
    bVar5 = param_4[0x10];
    func_0x0c596e18(&uStack_60,0,0x40);
    cStack_50 = (char)uVar7;
    cVar11 = cStack_50;
    uStack_4f = (undefined1)((uint)uVar7 >> 8);
    uStack_4e = (undefined2)((uint)uVar7 >> 0x10);
    uStack_4c = (undefined2)uVar6;
    uStack_4a = (undefined2)((uint)uVar6 >> 0x10);
    uStack_60 = CONCAT31(uStack_60._1_3_,1);
    bStack_48 = bVar5;
    if (-1 < *(int *)(param_1 + 0x28)) {
      FUN_0c287554(*(int *)(param_1 + 0x28),&uStack_60,uRam2cdbc248);
    }
    uStack_73 = CONCAT13(cVar11,(undefined3)uStack_73);
    uStack_6f._3_1_ = (undefined1)uVar6;
    uStack_6f = CONCAT13(uStack_6f._3_1_,(int3)((uint)uVar7 >> 8));
    uStack_6b = (undefined3)((uint)uVar6 >> 8);
    uStack_68 = (uint)bVar5;
    iVar3 = FUN_0ca4ef40(6,0,0x2cc3f104,0x2cc3eeac);
    return iVar3;
  }
  cVar11 = param_4[0x10];
  uVar7 = *(undefined4 *)(param_4 + 8);
  uVar6 = *(undefined4 *)(param_4 + 0xc);
  puStack_24 = unaff_r4;
  if (0x59 < *(byte *)(param_1 + 0x5ef)) {
    uVar7 = 3;
    uVar6 = 0x2cc3efd8;
    goto code_r0x0ca4ef40;
  }
  if (*(char *)(param_1 + 0x4d) == '\0') {
    uVar7 = 3;
    uVar6 = 0x2cc3efec;
    uStack_58 = CONCAT44(uStack_58._4_4_,(uint)uStack_58);
    uStack_40 = CONCAT44(uStack_40._4_4_,(undefined4)uStack_40);
    uStack_38 = CONCAT44(uStack_38._4_4_,(uint)uStack_38);
    goto code_r0x0ca4ef40;
  }
  FUN_0cb17368(&cStack_80,param_1 + 0x4e);
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  FUN_0ca61a5c(1,&uStack_68);
  uVar9 = (int)uStack_60 / 1000000;
  iVar3 = ((uStack_64 +
           ((((uStack_64 << 5 | uStack_68 >> 0x1b) - uStack_64) -
            (uint)(uStack_68 * 0x20 < uStack_68)) * 4 | uStack_68 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_68 * 0x7c,uStack_68)) * 8 | uStack_68 * 0x7d >> 0x1d) +
          ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000,uVar9);
  uVar10 = uStack_7f & 0xffff;
  uVar14 = uStack_7f >> 0x10;
  uVar19 = uStack_7b & 0xffff;
  uVar15 = uStack_7b >> 0x10;
  uVar18 = uStack_77 & 0xffff;
  uVar16 = uStack_77 >> 0x10;
  FUN_0c5a24ac(param_1,0,0x2cc3f004,uVar10,uStack_68 * 1000 + uVar9,iVar3,uStack_73,uStack_6f,
               cStack_80,uVar10,uVar14,uVar19,uVar15,uVar18,uVar16);
  uVar9 = uStack_73;
  uVar17 = uStack_6f;
  FUN_0ca4ef40(6,0,0x2cc3f02c,0x2cc3eeac,cStack_80,iVar3,uStack_73,uStack_6f,uVar14,uVar15,uVar16,
               uVar18,uVar19,uVar10);
  if (cStack_80 == '\x1e') {
    bVar5 = *(byte *)(param_1 + 0x5ef);
    if (bVar5 < 7) {
      cVar8 = '\a' - bVar5;
    }
    else {
      cVar8 = '\x01';
    }
    *(char *)(param_1 + 0x5ee) = cVar8;
    iVar3 = param_1 + 0x5f0;
    *(uint *)(param_1 + 0x5fc) = uStack_73;
    *(uint *)(param_1 + 0x600) = uStack_6f;
    *(uint *)(param_1 + 0x5f0) = uStack_7f;
    *(uint *)(param_1 + 0x5f4) = uStack_7b;
    *(uint *)(param_1 + 0x5f8) = uStack_77;
LAB_0c5e9810:
    FUN_0cb179d0(&bStack_88,iVar3,bVar5);
    uStack_ac = (uint)uStack_85;
    uVar17 = (uint)bStack_88;
    uVar9 = (uint)uStack_87;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3f08c,0x2cc3eeac,cStack_80,iVar3,uVar9,uVar17,uVar14,uVar15,uVar16,uVar18,
                 uVar19,uVar10);
    bVar5 = *(byte *)(param_1 + 0x5ef);
    if (bVar5 == 1) {
      *(undefined1 *)(param_1 + 0x5ee) = 7;
    }
    else {
      *(byte *)(param_1 + 0x5ee) = '\b' - bVar5;
      if (1 < bVar5) {
        bVar5 = bVar5 - 1;
        iVar3 = param_1 + 0x604;
        goto LAB_0c5e9810;
      }
    }
    uVar17 = 0;
    uStack_ac = 0;
    uVar9 = uVar17;
  }
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  FUN_0ca61a5c(1,&uStack_68);
  uVar10 = (int)uStack_60 / 1000000;
  iVar3 = uStack_68 * 1000 + uVar10;
  FUN_0c5a24ac(param_1,0,0x2cc3f0ac,iVar3,iVar3,
               ((uStack_64 +
                ((((uStack_64 << 5 | uStack_68 >> 0x1b) - uStack_64) -
                 (uint)(uStack_68 * 0x20 < uStack_68)) * 4 | uStack_68 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_68 * 0x7c,uStack_68)) * 8 | uStack_68 * 0x7d >> 0x1d) +
               ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000,uVar10),uVar17,uStack_ac,uVar9)
  ;
  uVar10 = uStack_ac;
  uVar14 = uVar9;
  uVar15 = uVar17;
  FUN_0ca4ef40(6,0,0x2cc3f0c4,0x2cc3eeac,uStack_ac,uVar9,uVar17);
  if (uVar17 == 0x32) {
    uVar12 = 0x14;
    *(undefined1 *)(param_1 + 0x5ee) = 0x14;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3f0ec,0x2cc3eeac,uVar10,uVar14,uVar15);
    uVar12 = *(undefined1 *)(param_1 + 0x5ee);
  }
  func_0x0c596e18(&uStack_68,0,0x40);
  uStack_4e = (undefined2)uStack_7f;
  uStack_4c = (undefined2)(uStack_7f >> 0x10);
  uStack_4a = (undefined2)uStack_7b;
  bStack_48 = (byte)(uStack_7b >> 0x10);
  uStack_47 = (undefined1)(uStack_7b >> 0x18);
  uStack_46 = (undefined2)uStack_77;
  uStack_44 = (undefined2)(uStack_77 >> 0x10);
  uStack_68 = CONCAT31(uStack_68._1_3_,1);
  uStack_60 = CONCAT31(uStack_60._1_3_,1);
  uStack_58._0_4_ = uVar7;
  uStack_58._4_4_ = uVar6;
  cStack_50 = cVar11;
  uStack_40._0_4_ = FUN_0ca9dd58(uStack_73,uStack_6f,1000,0);
  uStack_40._4_4_ = *(undefined4 *)(param_1 + 0x44);
  iVar3 = *(int *)(param_1 + 0x28);
  uStack_30 = *(undefined4 *)(param_1 + 0x48);
  uStack_38._0_4_ = CONCAT22((short)uStack_ac,(short)uVar9);
  uStack_38._4_2_ = CONCAT11(*(undefined1 *)(param_1 + 0x4c),uVar12);
  if (-1 < iVar3) {
    iVar3 = FUN_0c287554(iVar3,&uStack_68,uRam2cdbc248);
  }
  return iVar3;
}


