// FUN_0c8c72b8 @ 0xc8c72b8  (thumb)

uint FUN_0c8c72b8(undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  puVar1 = (ushort *)func_0x0c596908(param_2);
  iVar2 = func_0x0c596998(param_2);
  uVar3 = func_0x0c5976f0(param_2);
  uVar8 = uVar3;
  if (iVar2 == iRam200eb364) {
    uVar11 = uVar3;
    if (iVar2 == iRam200eb348) goto LAB_0c8c72f4;
LAB_0c8c7460:
    uVar8 = uVar11;
    if (*(char *)(uVar3 + 0xb8) == '\0') {
      iVar10 = *(int *)(uVar3 + 0xcc);
      uStack_40 = 0;
      if (iVar10 == 0) {
        uVar12 = 0;
        goto LAB_0c8c7470;
      }
LAB_0c8c74d6:
      uVar8 = (uint)*(byte *)(uVar3 + 0xc9);
      uVar12 = *(undefined1 *)(iVar10 + uVar8 * 8 + 4);
      goto LAB_0c8c7304;
    }
    uVar12 = 0;
LAB_0c8c7470:
    if (*(int *)(uVar3 + 0xa0) != 0) {
      if (puVar1 == (ushort *)0x0) {
        uVar8 = FUN_0ca4ef40(6,0,0x2ccca3b0,0x2cc66bd0,0x2cdfe9e0);
        if (((*(char *)(uVar3 + 0xb8) == '\0') &&
            (uVar8 = FUN_0c87ee40(uVar3), *(int *)(*(int *)(uVar3 + 0xa0) + 0xc) != 0)) &&
           (*(char *)(uVar3 + 0xb8) == '\0')) {
          FUN_0c87eda8(uVar3);
          if ((int)((uint)*(byte *)(uVar3 + 0x90) << 0x1f) < 0) {
            FUN_0ca4ef40(4,0,0x2ccc177c,0x2ccc173c);
          }
          else {
            iVar2 = *(int *)(uVar3 + 0x68);
            if ((iVar2 != 0) && (*(short *)(uVar3 + 100) != 0)) {
              if (*(short *)(uVar3 + 100) == 0) {
                FUN_0ca4ef40(4,0,0x2ccc186c,0x2ccc173c);
                iVar2 = *(int *)(uVar3 + 0x68);
              }
              if (*(code **)(iVar2 + 0x20) == (code *)0x0) {
                FUN_0c87e66c(uVar3,iVar2,uVar12);
              }
              else {
                iVar2 = (**(code **)(iVar2 + 0x20))(uVar12,*(undefined4 *)(iVar2 + 0x24));
                if (iVar2 != 0) {
                  func_0x0c5963e8(uVar3,iVar2);
                }
              }
              return 1;
            }
            FUN_0ca4ef40(6,0,0x2ccc1814,0x2ccc173c);
          }
          return 0;
        }
      }
      else {
        uVar8 = FUN_0ca4ef40(6,0,0x2ccca388,0x2cc66bd0,0x2cdfe9e0,
                             *(undefined4 *)(*(int *)(uVar3 + 0xa0) + 0xc));
        if (*(int *)(*(int *)(uVar3 + 0xa0) + 0xc) != 0) {
          if (*(char *)(uVar3 + 0xb8) != '\0') {
            return uVar8;
          }
          FUN_0c87ee78(uVar3,0);
          uVar8 = FUN_0c87eca4(uVar3);
        }
        if (*(char *)(uVar3 + 0xb8) == '\0') {
          if (*(int *)(uVar3 + 0x78) != 0) {
            func_0x0c596148(*(int *)(uVar3 + 0x78));
            uVar4 = func_0x0c596bc8();
            *(undefined4 *)(uVar3 + 0x88) = uVar4;
            return 1;
          }
          FUN_0ca4ef40(3,0,0x2ccc184c,0x2ccc173c);
          return 0;
        }
      }
    }
  }
  else {
    if (iVar2 == iRam200eb348) {
LAB_0c8c72f4:
      uStack_40 = (uint)*(byte *)(uVar3 + 0xb8);
      if (uStack_40 == 0) {
        iVar10 = *(int *)(uVar3 + 0xcc);
        uVar12 = 0;
        if (iVar10 != 0) goto LAB_0c8c74d6;
      }
      else {
        uVar12 = 0;
      }
LAB_0c8c7304:
      if (iVar2 == iRam200eb364) goto LAB_0c8c7470;
      if (iVar2 != iRam200eb374) {
        if (iVar2 != iRam200eb348) {
          return uVar8;
        }
        if (uStack_40 != 0) {
          return uVar8;
        }
        uStack_44 = uVar3;
        uStack_3c = uStack_40;
        uStack_38 = uStack_40;
        uStack_34 = uStack_40;
        uStack_30 = uStack_40;
        uStack_2c = uStack_40;
        FUN_0c8c71c0(&uStack_44);
        uVar12 = *(undefined1 *)(*(int *)(uVar3 + 0xcc) + (uint)*(byte *)(uVar3 + 0xc9) * 8 + 4);
        uVar8 = FUN_0c87ee40(uVar3);
        if (*(int *)(*(int *)(uVar3 + 0xa0) + 0xc) == 0) {
          return uVar8;
        }
        FUN_0c87eda8(uVar3);
        uVar8 = FUN_0c87ee78(uVar3,0,uVar12);
        return uVar8;
      }
    }
    else {
      uVar8 = func_0x0c595ce0(0x2cdfe9f4,param_2);
      if (uVar8 != 1) {
        return uVar8;
      }
      uVar8 = 1;
      if (iVar2 == iRam200eb348) goto LAB_0c8c72f4;
      uVar11 = 1;
      if (iVar2 == iRam200eb364) goto LAB_0c8c7460;
      if (iVar2 != iRam200eb374) {
        return 1;
      }
    }
    uVar11 = (uint)*puVar1;
    if (*(ushort *)(uVar3 + 0xa4) != uVar11) {
      *(ushort *)(uVar3 + 0xa4) = *puVar1;
      func_0x0c597708(uVar3,uVar11);
      func_0x0c5974f0(uVar3);
      uVar4 = func_0x0c5967c8(uVar3);
      uVar5 = func_0x0c597850(uVar3);
      uVar6 = func_0x0c596de8(uVar3);
      uVar7 = func_0x0c596fa0(uVar3);
      uVar13 = FixedToFP(uVar11,0x20,0x20,8,0,0);
      uVar14 = FUN_0ca9d35c(uVar13);
      uVar9 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar13 = (undefined4)uVar14;
      uVar14 = FUN_0ca9d338(uVar6);
      uVar6 = (undefined4)((ulonglong)uVar14 >> 0x20);
      uVar15 = FUN_0ca9d338(uVar4);
      uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),uVar13,uVar9);
      uVar16 = FUN_0ca9d40c((int)uVar14,uVar6,uVar13,uVar9);
      uVar14 = FUN_0ca9d09c((int)uVar14,uVar6,(int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      uVar14 = FUN_0ca9d40c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x3fe00000);
      uVar14 = FUN_0ca9d09c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),(int)uVar14,
                            (int)((ulonglong)uVar14 >> 0x20));
      uVar15 = FUN_0ca9d338(uVar7);
      uVar4 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar16 = FUN_0ca9d338(uVar5);
      uVar16 = FUN_0ca9d40c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),uVar13,uVar9);
      uVar17 = FUN_0ca9d40c((int)uVar15,uVar4,uVar13,uVar9);
      uVar15 = FUN_0ca9d09c((int)uVar15,uVar4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
      uVar15 = FUN_0ca9d40c((int)uVar15,(int)((ulonglong)uVar15 >> 0x20),0,0x3fe00000);
      FUN_0ca9d09c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),(int)uVar15,
                   (int)((ulonglong)uVar15 >> 0x20));
      uVar4 = FUN_0ca9d96c();
      uVar5 = FUN_0ca9d96c((int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
      uVar8 = (*(code *)0x1c02ac45)(uVar3,uVar5,uVar4);
      return uVar8;
    }
  }
  return uVar8;
}


