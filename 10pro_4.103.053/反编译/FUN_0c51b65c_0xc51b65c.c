// FUN_0c51b65c @ 0xc51b65c  (thumb)

undefined4 FUN_0c51b65c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  iVar2 = FUN_0c4c1a00(param_3,param_4,uRam20103f48);
  if (iVar2 == 0) {
    return 0;
  }
  if ((int)((uint)*(byte *)(iVar2 + 0x10) << 0x1f) < 0) {
    uVar7 = *(uint *)(iVar2 + 0x14);
    uVar3 = *(undefined4 *)(iVar2 + 0x18);
    if (uVar7 < 0xb) {
      uStack_24 = (undefined4 *)CONCAT31(uStack_24._1_3_,(char)(uVar7 << 1));
      iVar2 = (int)&uStack_24 + 1;
    }
    else {
      if (0xffffffef < uVar7) {
        FUN_0ca47fd4();
        if (1 < iStack_28 - 1U) {
          return 0;
        }
        uVar11 = FUN_0c4f0eec();
        iVar2 = (int)uVar11;
        if (iVar2 == 0) {
          return 0;
        }
        uVar3 = FUN_0c4c1968(0x10,(int)((ulonglong)uVar11 >> 0x20),*uStack_24);
        if (iStack_28 == 2) {
          uVar9 = uStack_24[2];
          uVar6 = uStack_24[3];
        }
        else {
          uVar6 = 3;
          uVar9 = 0;
        }
        uVar11 = CONCAT44(uVar6,uVar9);
        iVar4 = FUN_0c4c0ef4(uVar9,uVar6);
        if (iVar4 == 0) {
          puVar5 = (undefined4 *)FUN_0c4c1a00(uVar9,uVar6,uRam20103f48);
          if (puVar5 == (undefined4 *)0x0) {
            uVar11 = FUN_0c9c1e5c(0x20);
            puVar5 = (undefined4 *)uVar11;
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[4] = 0;
              puVar5[5] = 0;
              puVar5[2] = 0;
              puVar5[3] = 3;
              puVar5[6] = 0;
              *(undefined1 *)(puVar5 + 7) = 0;
              *puVar5 = 0x10;
            }
            uVar11 = FUN_0c4c1a20(0x10,(int)((ulonglong)uVar11 >> 0x20),uVar9,uVar6);
            *(undefined8 *)(puVar5 + 2) = uVar11;
            uVar11 = FUN_0c4c1728(0x10,uRam20103f48);
            uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
            FUN_0c4c19f0((int)uVar11,uVar6,puVar5);
            FUN_0c4f1ef0(iVar2,uVar3,(int)uVar11,uVar6);
            bVar1 = true;
          }
          else {
            FUN_0c4f1ef0(iVar2,uVar3,uVar9,uVar6);
            bVar1 = false;
          }
          if (*(char *)(puVar5 + 7) != '\0') goto LAB_0c51b882;
        }
        else {
          FUN_0c4f1ef0(iVar2,uVar3,uVar9,uVar6);
          bVar1 = false;
        }
        uStack_7c = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_0c4f2510(&uStack_68,iVar2);
        if (uStack_68._4_4_ == (int)uStack_68) {
          if (uStack_68._4_4_ != 0) {
            FUN_0c9c1eac(uStack_68._4_4_,(int)uStack_60 - uStack_68._4_4_);
          }
        }
        else {
          if ((int)uStack_68 != 0) {
            uStack_68._4_4_ = (int)uStack_68;
            FUN_0c9c1eac((int)uStack_68,(int)uStack_60 - (int)uStack_68);
          }
          FUN_0c4f2510(&iStack_74,iVar2);
          if (iStack_74 != iStack_70) {
            uVar7 = 0;
            do {
              iVar2 = *(int *)(*(int *)(iStack_74 + uVar7 * 4) + 0x20);
              uVar12 = FUN_0c4c16a4(0x10,0x2cc2875c,*(undefined4 *)(iVar2 + 0x10),
                                    *(undefined4 *)(iVar2 + 0x14),0x2cc2875c);
              uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
              uVar10 = *(undefined8 *)(*(int *)(*(int *)(iStack_74 + uVar7 * 4) + 0x20) + 0x10);
              uVar13 = FUN_0c4c1a20(0x10,uVar9,*uStack_24,uStack_24[1]);
              uStack_68 = uVar13;
              uVar13 = FUN_0c4c1a20(0x10,(int)((ulonglong)uVar13 >> 0x20),(int)uVar11,uStack_7c);
              uStack_60 = uVar13;
              uVar13 = FUN_0c4c19b0(0x10,(int)((ulonglong)uVar13 >> 0x20),(int)uVar12,uVar9,uVar10,2
                                    ,&uStack_68);
              uVar14 = FUN_0c4c0edc();
              uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
              uVar10 = uStack_68;
              if ((int)uVar14 != 0) {
                FUN_0c4c1d40(0x10);
                uVar6 = extraout_r1_02;
                uVar10 = uStack_68;
              }
              uStack_68._4_4_ = (int)((ulonglong)uVar10 >> 0x20);
              uStack_68._0_4_ = (int)uVar10;
              FUN_0c4c1044(0x10,uVar6,(int)uStack_68,uStack_68._4_4_);
              uStack_68 = uVar10;
              FUN_0c4c1044(0x10,extraout_r1,(int)uStack_60,uStack_60._4_4_);
              FUN_0c4c1044(0x10,extraout_r1_00,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
              FUN_0c4c1044(0x10,extraout_r1_01,(int)uVar12,uVar9);
              uVar7 = uVar7 + 1;
            } while (uVar7 < (uint)(iStack_70 - iStack_74 >> 2));
          }
          if (iStack_74 != 0) {
            FUN_0c9c1eac(iStack_74,iStack_6c - iStack_74);
          }
        }
LAB_0c51b882:
        uStack_7c = (undefined4)((ulonglong)uVar11 >> 0x20);
        FUN_0c4c19e0(0x10,uVar3);
        if (bVar1) {
          FUN_0c4c1044(0x10,extraout_r1_03,(int)uVar11,uStack_7c);
        }
        return 0;
      }
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      iVar2 = FUN_0c9c1e5c(uVar8);
      uStack_24 = (undefined4 *)(uVar8 | 1);
      uStack_20 = uVar7;
      iStack_1c = iVar2;
    }
    func_0x0c595c58(iVar2,uVar3,uVar7 + 1);
  }
  else {
    uStack_24 = *(undefined4 **)(iVar2 + 0x10);
    uStack_20 = *(uint *)(iVar2 + 0x14);
    iStack_1c = *(int *)(iVar2 + 0x18);
  }
  iVar2 = iStack_1c;
  if (-1 < (int)uStack_24 << 0x1f) {
    iVar2 = (int)&uStack_24 + 1;
  }
  uVar3 = FUN_0c4c1778(param_1,iVar2);
  if ((int)uStack_24 << 0x1f < 0) {
    FUN_0c9c1eac(iStack_1c,(uint)uStack_24 & 0xfffffffe);
    return uVar3;
  }
  return uVar3;
}


