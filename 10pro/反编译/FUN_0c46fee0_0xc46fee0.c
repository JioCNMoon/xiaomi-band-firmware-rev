// FUN_0c46fee0 @ 0xc46fee0  (thumb)

void FUN_0c46fee0(void)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uStack_30;
  uint uStack_28;
  undefined *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (uRam200d11c8._4_4_ != 0 || uRam200d11c8._4_4_ < (5 < (uint)uRam200d11c8)) {
    FUN_0c130d20(6,0x2cb9f5ec,0x2cb60da8,0x2cd221e4);
    generate_other_slots_config((uint)uRam200d11c8,uRam200d11c8._4_4_);
    uRam200d11c8._0_4_ = 5;
    uRam200d11c8._4_4_ = 0;
  }
  if (cRam20111009 == '\0') {
    FUN_0c130d20(6,0x2cb9f638,0x2cb60da8,0x2cd221c0);
    if (cRam20111009 == '\0') goto LAB_0c47000e;
LAB_0c46ff10:
    FUN_0c130d20(6,0x2cb9f618,0x2cb60da8,0x2cd221c0);
LAB_0c46ff1c:
    if (cRam20111009 == '\0') {
      uVar2 = FUN_0c9ae6a8();
      FUN_0c130d20(6,0x2cb9f65c,0x2cb60da8,0x2cd22300,uVar2);
      iVar3 = FUN_0c9ae6a8();
      if (0x13 < iVar3) {
        FUN_0c130d20(6,0x2cb9f6ac,0x2cb60da8,0x2cd22250,uVar2);
        iVar3 = FUN_0c46fe44();
        if (iVar3 == 0) {
          iVar4 = FUN_0c9ae690();
          iVar3 = iVar4;
          FUN_0c130d20(6,0x2cb9f6cc,0x2cb60da8,0x2cd221a4,iVar4);
          if (iVar4 == 0) {
            FUN_0c130d20(6,0x2cb9f700,0x2cb60da8,0x2cd221a4,iVar3);
            goto LAB_0c46ffc0;
          }
          FUN_0c130d20(6,0x2cb9f6e8,0x2cb60da8,0x2cd221a4,iVar3);
        }
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_28 = 0;
        uStack_30 = 0x708;
        puStack_24 = &UNK_0c5303a9;
        uRam200d11c8 = FUN_0c980370(&uStack_30);
        uVar5 = (uint)((ulonglong)uRam200d11c8 >> 0x20);
        if (uVar5 == 0 && (5 < (uint)uRam200d11c8) <= uVar5) {
LAB_0c4700e8:
          FUN_0c130d20(3,0x2cb9f784,0x2cb60da8,0x2cd22198,uRam200d11c8);
          return;
        }
        uVar2 = 0x2cb9f7f8;
        goto LAB_0c46ffa6;
      }
      FUN_0c130d20(6,0x2cb9f690,0x2cb60da8,0x2cd22250,uVar2);
    }
LAB_0c46ffc0:
    uVar2 = FUN_0c9ae6a8();
    FUN_0c130d20(6,0x2cb9f81c,0x2cb60da8,0x2cd221e4,uVar2);
    uVar2 = FUN_0c9ae690();
    FUN_0c130d20(6,0x2cb9f834,0x2cb60da8,0x2cd221e4,uVar2);
    FUN_0c130d20(6,0x2cb9f84c,0x2cb60da8,0x2cd221e4,cRam20111009);
    uVar1 = CONCAT44(uRam200d11c8._4_4_,(uint)uRam200d11c8);
  }
  else {
    FUN_0c130d20(6,0x2cb9f618,0x2cb60da8,0x2cd221c0);
    if (cRam20111009 != '\0') goto LAB_0c46ff10;
LAB_0c47000e:
    uVar5 = FUN_0c9ae6a8();
    FUN_0c130d20(6,0x2cb9f65c,0x2cb60da8,0x2cd22300,uVar5);
    iVar3 = FUN_0c9ae6a8();
    if (iVar3 < 0x14) {
      FUN_0c130d20(6,0x2cb9f690,0x2cb60da8,0x2cd22250,uVar5);
LAB_0c47006a:
      if (cRam20111009 != '\0') goto LAB_0c46ff10;
      FUN_0c130d20(6,0x2cb9f638,0x2cb60da8,0x2cd221c0,uVar5);
      goto LAB_0c46ff1c;
    }
    FUN_0c130d20(6,0x2cb9f6ac,0x2cb60da8,0x2cd22250,uVar5);
    iVar3 = FUN_0c46fe44();
    if (iVar3 == 0) {
      uVar6 = FUN_0c9ae690();
      uVar5 = uVar6;
      FUN_0c130d20(6,0x2cb9f6cc,0x2cb60da8,0x2cd221a4,uVar6);
      if (uVar6 == 0) {
        FUN_0c130d20(6,0x2cb9f700,0x2cb60da8,0x2cd221a4,uVar5);
        goto LAB_0c47006a;
      }
      FUN_0c130d20(6,0x2cb9f6e8,0x2cb60da8,0x2cd221a4,uVar5);
    }
    uVar5 = (uint)bRam20111008;
    FUN_0c130d20(6,0x2cb9f71c,0x2cb60da8,0x2cd221d0,uVar5);
    if (bRam20111008 == 0) {
      FUN_0c130d20(6,0x2cb9f760,0x2cb60da8,0x2cd221d0,uVar5);
    }
    else {
      FUN_0c130d20(6,0x2cb9f73c,0x2cb60da8,0x2cd221d0,uVar5);
    }
    uStack_28 = (uint)bRam20111008;
    if (uStack_28 != 0) goto LAB_0c47006a;
    puStack_24 = &UNK_0c5303a9;
    uStack_30 = 0x708;
    uStack_20 = uStack_28;
    uStack_1c = uStack_28;
    uRam200d11c8 = FUN_0c980370(&uStack_30);
    uVar5 = (uint)((ulonglong)uRam200d11c8 >> 0x20);
    if (uVar5 == 0 && (5 < (uint)uRam200d11c8) <= uVar5) goto LAB_0c4700e8;
    uVar2 = 0x2cb9f7d0;
LAB_0c46ffa6:
    FUN_0c130d20(6,0x2cb9f7b0,0x2cb60da8,0x2cd22198,uVar2);
    uVar1 = uRam200d11c8;
  }
  uRam200d11c8._4_4_ = (uint)((ulonglong)uVar1 >> 0x20);
  uRam200d11c8._0_4_ = (uint)uVar1;
  return;
}


