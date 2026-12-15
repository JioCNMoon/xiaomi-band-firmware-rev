// FUN_0c6a30e4 @ 0xc6a30e4  (thumb)

void FUN_0c6a30e4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int iVar10;
  uint uStack_90;
  undefined *puStack_8c;
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  code *pcStack_28;
  undefined4 uStack_20;
  
  if (iRam20108ba4 != 0) {
    uVar1 = *(uint *)(iRam20108ba4 + 0xc);
    *(undefined1 *)(iRam20108ba4 + 99) = 0;
    if (uVar1 != 0) {
      *(byte *)(uVar1 + 0xae) = *(byte *)(uVar1 + 0xae) & 0xfb | 4;
      if (-1 < (int)((uint)*(byte *)(uVar1 + 0xad) << 0x1f)) {
        uStack_20 = 0x2ccc2224;
        func_0x0c596c78(2,0x2ccc21c8,0x757,0x2cdfa994);
        return;
      }
      pcVar8 = *(code **)(uVar1 + 0x88);
      iVar10 = *(int *)(pcVar8 + *(int *)(uVar1 + 0x84) * 4);
      if ((((iVar10 != 0) && (*(int *)(iVar10 + 0x30) != 0)) &&
          (pcVar8 = (code *)(uint)*(byte *)(iVar10 + 0x34), pcVar8 != (code *)0x0)) &&
         (pcVar8 = *(code **)(iVar10 + 8), pcVar8 != (code *)0x0)) {
        iVar4 = func_0x0c597298();
        if ((iVar4 == 0) || (iVar5 = func_0x0c596168(iVar4,0x2cdfad84), iVar5 == 0)) {
          pcVar8 = *(code **)(iVar10 + 8);
          (*pcVar8)(*(undefined4 *)(iVar10 + 0x30),*(undefined4 *)(iVar10 + 0x28),0);
        }
        else {
          *(byte *)(iVar4 + 0xae) = *(byte *)(iVar4 + 0xae) | 2;
          (**(code **)(iVar10 + 8))(*(undefined4 *)(iVar10 + 0x30),*(undefined4 *)(iVar10 + 0x28),0)
          ;
          pcVar8 = (code *)(*(byte *)(iVar4 + 0xae) & 0xfffffffd);
          *(char *)(iVar4 + 0xae) = (char)pcVar8;
        }
        *(undefined1 *)(iVar10 + 0x34) = 0;
      }
      iVar4 = *(int *)(uVar1 + 0x80);
      pcStack_28 = pcVar8;
      iVar10 = func_0x0c596478();
      if (iVar10 == 0) {
        iVar5 = 0;
      }
      else {
        iVar9 = 0;
        iVar5 = 0;
        do {
          iVar2 = func_0x0c597210(uVar1,iVar9);
          iVar3 = func_0x0c596168(iVar2,0x2cdfad60);
          iVar9 = iVar9 + 1;
          if (iVar3 != 0) {
            if (iVar4 == iVar2) break;
            iVar5 = iVar5 + 1;
          }
        } while (iVar10 != iVar9);
      }
      if (-1 < (int)((uint)*(byte *)(uVar1 + 0xad) << 0x19)) {
        FUN_0c890738(uVar1);
      }
      if (*(char *)(uVar1 + 0x94) == '\0') {
        iVar10 = func_0x0c596de8(uVar1);
        iVar9 = *(int *)(uVar1 + 0x84);
        iVar4 = func_0x0c595f78(uVar1);
        iVar4 = iVar4 + iVar9 * iVar10;
      }
      else {
        if (*(char *)(uVar1 + 0x94) != '\x01') {
          return;
        }
        iVar10 = func_0x0c596fa0(uVar1);
        iVar9 = *(int *)(uVar1 + 0x84);
        iVar4 = func_0x0c597318(uVar1);
        iVar4 = iVar4 + iVar9 * iVar10;
      }
      uVar6 = iVar4 - iVar5 * iVar10;
      if ((int)((uint)*(byte *)(uVar1 + 0x95) << 0x1e) < 0) {
        if ((int)uVar6 < 0) {
          uVar6 = iVar10 * *(int *)(uVar1 + 0x90) + uVar6;
        }
        else {
          uVar7 = iVar10 * (*(int *)(uVar1 + 0x90) + -1);
          if (uVar7 < uVar6) {
            uVar6 = uVar6 - (uVar7 + iVar10);
          }
        }
      }
      if ((int)((uint)*(byte *)(uVar1 + 0x58) << 0x1f) < 0) {
        *(uint *)(uVar1 + 0x4c) = uVar6;
        if (*(char *)(uVar1 + 0x3c) == '\x02') {
          *(byte *)(uVar1 + 0x48) = *(byte *)(uVar1 + 0x48) | 1;
          func_0x0c5966b0(uVar1,&UNK_0c89d7ad);
          uStack_90 = func_0x0c596100(uVar1,0x20000,0x4d);
          uVar6 = uStack_90 & 0xff;
          func_0x0c595d30(&uStack_90);
          fStack_68 = (float)uVar6;
          uStack_5c = 100;
          uStack_64 = 0xcf000000;
          uStack_60 = 0x437f0000;
          puStack_8c = &UNK_0c89d7ad;
          uStack_70 = 0x1c05e5c1;
          uStack_90 = uVar1;
          func_0x0c597680(&uStack_90);
          if (*(int *)(uVar1 + 0x44) != 0) {
            func_0x0c596470();
            func_0x0c596148(*(undefined4 *)(uVar1 + 0x44));
          }
        }
        (*(code *)0x1c02b969)(uVar1);
        return;
      }
      return;
    }
  }
  return;
}


