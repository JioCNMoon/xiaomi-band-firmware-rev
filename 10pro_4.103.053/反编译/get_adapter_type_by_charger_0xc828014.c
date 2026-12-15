// get_adapter_type_by_charger @ 0xc828014  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void get_adapter_type_by_charger(float param_1)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uStack_90;
  undefined *puStack_8c;
  uint uStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_28;
  uint uStack_24;
  uint uStack_20;
  
  if (iRam20115724 == 0) {
    return;
  }
  if (((*(char *)(iRam20115724 + 0xc) == '\a') || (*(char *)(iRam20115724 + 0xc) == '\x02')) &&
     (*(int *)(iRam20115724 + 4) != 0)) {
    FUN_0c827960(*(int *)(iRam20115724 + 4),(int)param_1);
  }
  uVar2 = uRam2011572c;
  if (iRam20115724 == 0) {
    uStack_28 = 0x2cdece58;
    uStack_24 = 0x2ccb19f8;
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358);
    return;
  }
  iVar5 = (int)*(char *)(iRam20115724 + 0xc);
  if (((iVar5 - 7U & 0xff) < 2) || (iVar5 == 2)) {
    *(undefined1 *)(uRam2011572c + 0x3c) = 1;
    if (*(int *)(uVar2 + 0x44) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(uVar2 + 0x44) = 0;
    }
    *(byte *)(uVar2 + 0x48) = *(byte *)(uVar2 + 0x48) | 1;
    func_0x0c595d30(&uStack_88);
    uStack_60 = 0x437f0000;
    uStack_5c = 0xcf000000;
    puStack_84 = &UNK_0c89d7ad;
    uStack_54 = 100;
    uStack_88 = uVar2;
    uStack_58 = 0;
    puStack_78 = &UNK_0c89d7cd;
    uStack_50 = 0xfffffc18;
    fStack_68 = 4.430296e-22;
    func_0x0c597680(&uStack_88);
  }
  else {
    FUN_0c89e70c(uRam2011572c,0);
    if (iVar5 == 1) {
      if (iRam20115748 == 0) {
        return;
      }
      if (puRam2011574c == (uint *)0x0) {
        return;
      }
      iVar5 = *(int *)(iRam20115748 + 0x9c);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else {
        iVar4 = *(int *)(iRam20115748 + 0xa0);
        iVar3 = iVar5 * 0x41 + iVar4;
        do {
          pcVar1 = (char *)(iVar4 + 0x40);
          iVar4 = iVar4 + 0x41;
          if (*pcVar1 != '\0') {
            iVar5 = iVar5 + -1;
          }
        } while (iVar3 != iVar4);
        iVar5 = iVar5 * 0x1e0;
      }
      uStack_20 = *puRam2011574c;
      if (-1 < (int)uStack_20) {
        iVar3 = uStack_20 * 0x41 + *(int *)(iRam20115748 + 0xa0);
        do {
          if (*(char *)(iVar3 + 0x40) != '\0') {
            uStack_20 = uStack_20 - 1;
          }
          bVar7 = *(int *)(iRam20115748 + 0xa0) != iVar3;
          iVar3 = iVar3 + -0x41;
        } while (bVar7);
      }
    }
    else if (iVar5 == 4) {
      uStack_20 = puRam2011574c[3];
      iVar5 = puRam2011574c[2] * 0x1e0;
    }
    else {
      if (iVar5 != 0) {
        return;
      }
      if (iRam20115748 == 0) {
        return;
      }
      if (puRam2011574c == (uint *)0x0) {
        return;
      }
      uStack_24 = puRam2011574c[0xb];
      if (((uStack_24 == 0) && (uStack_24 = puRam2011574c[0xd], uStack_24 == 0)) &&
         (uStack_24 = puRam2011574c[0xf], uStack_24 == 0)) {
        if (*(char *)(iRam20115748 + 0x93) == '\0') {
          if (*(char *)(iRam20115748 + 0x9a) == '\0') {
LAB_0c827fdc:
            uStack_28 = 0x2cdece58;
            FUN_0ca4ef40(3,0,0x2ccb1a04,0x2ccb1358);
            return;
          }
          uStack_20 = puRam2011574c[0x10];
        }
        else {
          uStack_20 = puRam2011574c[9];
        }
LAB_0c827f9e:
        uStack_28 = 0x2cdece58;
        FUN_0ca4ef40(3,0,0x2ccb1a40,0x2ccb1358);
        return;
      }
      if (*(char *)(iRam20115748 + 0x93) == '\0') {
        if (*(char *)(iRam20115748 + 0x9a) == '\0') goto LAB_0c827fdc;
        uStack_20 = puRam2011574c[0x10];
      }
      else {
        uStack_20 = puRam2011574c[9];
      }
      if (uStack_24 <= uStack_20) goto LAB_0c827f9e;
      iVar5 = uStack_24 * 0x1e0;
    }
    FUN_0c89e7dc(uRam2011572c,0x1e0);
    uVar2 = uRam2011572c;
    iVar3 = (int)(short)((short)uStack_20 * 0x1e0 - (short)(int)param_1);
    if ((iVar5 <= iVar3 + 0x1df) || (iVar3 < 0)) {
      return;
    }
    if (-1 < (int)((uint)*(byte *)(uRam2011572c + 0x58) << 0x1f)) {
      return;
    }
    pcVar1 = (char *)(uRam2011572c + 0x3c);
    *(int *)(uRam2011572c + 0x4c) = iVar3;
    if (*pcVar1 == '\x02') {
      *(byte *)(uVar2 + 0x48) = *(byte *)(uVar2 + 0x48) | 1;
      func_0x0c5966b0(uVar2,&UNK_0c89d7ad);
      uStack_90 = func_0x0c596100(uVar2,0x20000,0x4d);
      uVar6 = uStack_90 & 0xff;
      func_0x0c595d30(&uStack_90);
      fStack_68 = (float)uVar6;
      uStack_5c = 100;
      uStack_90 = uVar2;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x437f0000;
      puStack_8c = &UNK_0c89d7ad;
      uStack_70 = 0x1c05e5c1;
      func_0x0c597680(&uStack_90);
      if (*(int *)(uVar2 + 0x44) != 0) {
        func_0x0c596470();
        func_0x0c596148(*(undefined4 *)(uVar2 + 0x44));
      }
    }
  }
  (*(code *)0x1c02b969)(uVar2);
  return;
}


