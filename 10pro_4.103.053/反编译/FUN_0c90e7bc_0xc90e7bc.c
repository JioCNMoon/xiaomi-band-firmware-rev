// FUN_0c90e7bc @ 0xc90e7bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8dab80) */

void FUN_0c90e7bc(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uStack_98;
  char *pcStack_94;
  char *pcStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_28;
  int iStack_20;
  
  if (cRam200eb6d4 != '\0') {
    FUN_0c90e078();
  }
  iVar4 = FUN_0c86fa5c();
  if (iVar4 != 0) {
    uStack_98 = 0x2ce06524;
    FUN_0ca4ef40(6,0,0x2ccd9d9c,0x2ccd9a68);
    return;
  }
  iVar4 = FUN_0c8a68b8();
  if (iVar4 != 0) {
    uStack_98 = 0x2ce06524;
    FUN_0ca4ef40(6,0,0x2ccd9dc4,0x2ccd9a68);
    return;
  }
  iVar4 = func_0x0c597308(0x200eb6ec);
  while (iVar4 != 0) {
    if (*(int *)(iVar4 + 8) - 1U < 2) {
      uStack_98 = 0x2ce06524;
      FUN_0ca4ef40(6,0,0x2ccd9e64,0x2ccd9a68);
      return;
    }
    iVar4 = func_0x0c597628(0x200eb6ec);
  }
  pcRam200eb6e4 = (char *)0x0;
  cRam200eb6e8 = '\0';
  pcVar5 = (char *)func_0x0c597308(0x200eb6ec);
  while (pcVar5 != (char *)0x0) {
    while( true ) {
      iVar4 = *(int *)(pcVar5 + 8);
      if (iVar4 == 4) {
        iVar4 = *(int *)(pcVar5 + 8);
        pcRam200eb6e4 = pcVar5;
      }
      if (iVar4 == 6) break;
      pcVar5 = (char *)func_0x0c597628(0x200eb6ec);
      if (pcVar5 == (char *)0x0) goto LAB_0c90e87a;
    }
    cRam200eb6e8 = '\x01';
    pcVar5 = (char *)func_0x0c597628(0x200eb6ec);
  }
LAB_0c90e87a:
  pcVar5 = (char *)func_0x0c597308(0x200eb6ec);
  if (pcVar5 == (char *)0x0) {
    uStack_98 = 0x2ce06524;
    pcStack_94 = pcVar5;
    FUN_0ca4ef40(6,0,0x2ccd9dec,0x2ccd9a68);
  }
  else {
    pcVar6 = (char *)0x0;
    do {
      while (((*pcVar5 != '\0' || (iVar4 = *(int *)(pcVar5 + 8), iVar4 == 0xc)) ||
             (*(int *)(pcVar5 + 0x34) == 0))) {
LAB_0c90e898:
        pcVar5 = (char *)func_0x0c597628(0x200eb6ec,pcVar5);
        if (pcVar5 == (char *)0x0) goto LAB_0c90e8ce;
      }
      if (iVar4 != 4) {
        if ((iVar4 != 7) || (cRam200eb6e8 == '\0')) goto LAB_0c90e896;
        goto LAB_0c90e898;
      }
      if (pcRam200eb6e4 == pcVar5) {
LAB_0c90e896:
        pcVar6 = pcVar6 + 1;
        goto LAB_0c90e898;
      }
      pcVar5 = (char *)func_0x0c597628(0x200eb6ec,pcVar5);
    } while (pcVar5 != (char *)0x0);
LAB_0c90e8ce:
    uStack_98 = 0x2ce06524;
    pcStack_94 = pcVar6;
    FUN_0ca4ef40(6,0,0x2ccd9dec,0x2ccd9a68);
    if ((char *)0x1 < pcVar6) {
      pcVar5 = (char *)func_0x0c597308(0x200eb6ec);
      while( true ) {
        if (pcVar5 == (char *)0x0) {
          uStack_98 = 0x2ce06524;
          FUN_0ca4ef40(6,0,0x2ccd9e3c,0x2ccd9a68);
          return;
        }
        if ((*pcVar5 == '\0') && (*(int *)(pcVar5 + 8) != 0xc)) break;
        pcVar5 = (char *)func_0x0c597628(0x200eb6ec,pcVar5);
      }
      if ((iRam200eb6c4 != 0) &&
         ((*(int *)(iRam200eb6c4 + 0x34) != 0 &&
          (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)))) {
        func_0x0c596038();
      }
      pcRam200eb6dc = pcVar5;
      func_0x0c595d30(&pcStack_90);
      uStack_68 = 0;
      uStack_5c = 0x5dc;
      uStack_80 = 0xc90d6e9;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x44bb8000;
      uStack_8c = 0xc90e5e5;
      pcStack_90 = pcVar5;
      func_0x0c597680(&pcStack_90);
      if (cRam200eb6d4 != '\x01') {
        if ((cRam200eb6d4 == '\x02') && (func_0x0c5966b0(0,0xc90e5e5), iRam200eb6d8 != 0)) {
          func_0x0c596ec8();
          iRam200eb6d8 = 0;
        }
        uRam200eb6e0 = 0;
        uRam200eb6e9 = 0;
        cRam200eb6d4 = '\x01';
      }
      iRam200eb6d8 = func_0x0c596ed8(0xc90e139,0x5dc,0);
      uRam200eb6d0 = 0;
      iVar4 = FUN_0c8fcb78();
      uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8);
      if ((iVar4 == 0) &&
         (uVar7 = CONCAT44(uRam20117ce8._4_4_,(undefined4)uRam20117ce8), cRam20117d59 == '\x02')) {
        if (cRam2ccd9c9c != '\0') {
          uStack_28 = 0x2ccd9c9c2ce005fc;
          FUN_0ca4ef40(6,0,0x2ccccf84,0x2cccc978);
        }
        uRam20117b73 = 1;
        FUN_0ca4ee20(0x20117cc4,0x2ccd9c9c,0x21);
        uRam20117ce4 = 0;
        uRam20117ce8 = FUN_0c8facbc();
        uVar7 = FUN_0c8fad24();
        iRam20117be0 = uRam201179d8 + (uint)uVar7;
        iRam20117be4 = (int)((ulonglong)uVar7 >> 0x20) +
                       ((int)uRam201179d8 >> 0x1f) + (uint)CARRY4(uRam201179d8,(uint)uVar7);
        iVar4 = FUN_0c278a10(0x20117be8);
        cVar1 = cRam20117d59;
        uVar7 = uRam20117ce8;
        if (iVar4 == 0) {
          iRam201179e4 = iRam201179e4 + 1;
          uStack_28 = 0x2ccccc8c2ce00878;
          iStack_20 = iRam201179e4;
          FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978);
          if (iRam201179e4 == 1) {
            FUN_0c8d6d14(cVar1,2,uRam20117aa0);
          }
          FUN_0c2789f0(uRam20117810);
          uStack_28 = 0;
          FUN_0c280bc0(0x20117be8,&UNK_0c8d7ed1,uRam201179d8,(int)uRam201179d8 >> 0x1f);
          return;
        }
      }
      uRam20117ce8._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      uRam20117ce8._0_4_ = (undefined4)uVar7;
      return;
    }
  }
  uStack_98 = 0x2ce06524;
  FUN_0ca4ef40(6,0,0x2ccd9e10,0x2ccd9a68);
  iVar4 = func_0x0c595b18(0x200eb6ec);
  if (iVar4 == 1) {
    for (iVar4 = func_0x0c597308(0x200eb6ec); iVar4 != 0; iVar4 = func_0x0c597628(0x200eb6ec,iVar4))
    {
      if (*(int *)(iVar4 + 4) == 2) {
        if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
           (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
          func_0x0c596038();
        }
        iRam200eb6c4 = iVar4;
        if (*(int *)(iVar4 + 0x34) != 0) {
          func_0x0c596708(*(int *)(iVar4 + 0x34),0xff,0);
          if ((*(int *)(iVar4 + 0x34) != 0) &&
             (func_0x0c5964b8(*(int *)(iVar4 + 0x34),1), iRam200eb6b8 != 0)) {
            func_0x0c596038();
          }
        }
        FUN_0ca4ef40(6,0,0x2ccd9bcc,0x2ccd9a68,0x2ce06504);
        iVar3 = *(int *)(iVar4 + 0x34);
        uRam200eb6d0 = 0;
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce064e8,0x2ccd9bf0);
          return;
        }
        if (iRam200eb6c8 != 0) {
          func_0x0c596ec8(iRam200eb6c8);
          iVar3 = *(int *)(iVar4 + 0x34);
          iRam200eb6c8 = 0;
        }
        func_0x0c5970e8(iVar3,0xffffffb0);
        iVar3 = *(int *)(iVar4 + 0x34);
        if (iVar3 != 0) {
          func_0x0c5964b8(iVar3,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
          iVar3 = *(int *)(iVar4 + 0x34);
        }
        func_0x0c596708(iVar3,0xff,0);
        func_0x0c595d30(&uStack_98);
        uStack_98 = *(undefined4 *)(iVar4 + 0x34);
        uStack_64 = 60000;
        uStack_78 = 0xc38ee7d;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f800000,&uStack_98);
        uStack_68 = 0;
        uStack_70 = 0xc2a00000;
        uStack_6c = 0xcf000000;
        pcStack_94 = &UNK_0c90d85d;
        uStack_88 = 0xc90d79d;
        func_0x0c597680(&uStack_98);
        return;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd9bb0,0x2ccd9a68,0x2ce06504);
  }
  else {
    uVar2 = func_0x0c595b18();
    FUN_0ca4ef40(6,0,0x2ccd9b8c,0x2ccd9a68,0x2ce06504,uVar2);
  }
  return;
}


