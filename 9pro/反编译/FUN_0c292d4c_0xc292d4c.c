//  @ 0xc292d4c  (thumb)

void FUN_0c292d4c(void)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (iRam200cec80 == 0) {
    return;
  }
  if (*(int *)(iRam200cec80 + 0x1c) != 0) {
    func_0x0c1c2784();
    *(undefined4 *)(iRam200cec80 + 0x1c) = 0;
  }
  FUN_0c292af8();
  iVar7 = iRam200cecbc;
  puVar3 = (ushort *)func_0x0c071170(8);
  if (puVar3 == (ushort *)0x0) {
    func_0x0c06b0e8(3,0x2c6a089c,0x2c6c66f7,0x2c6c9cc0);
LAB_0c292d8a:
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6c9af8,0x2c6c6738);
  }
  else {
    *puVar3 = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    if (0 < iVar7) {
      iVar4 = func_0x0c1d78e8(iVar7 << 2);
      *(int *)(puVar3 + 2) = iVar4;
      if (iVar4 == 0) {
LAB_0c292db8:
        func_0x0c06b0e8(3,0x2c6a089c,0x2c6c66f7,0x2c6c9cc0);
        for (iVar7 = 0; iVar7 < (int)(uint)*puVar3; iVar7 = iVar7 + 1) {
          if (*(int *)(*(int *)(puVar3 + 2) + iVar7 * 4) != 0) {
            func_0x0c1d8498();
          }
        }
        if (*(int *)(puVar3 + 2) != 0) {
          func_0x0c1d8498();
        }
        func_0x0c1d8498(puVar3);
        goto LAB_0c292d8a;
      }
      iVar8 = *(int *)(iRam200cee74 + 4);
      iVar4 = iRam200cee74;
      while (iVar2 = iVar8, iVar8 = iVar4 + -0x18, iVar4 != 0x200cee70) {
        iVar4 = func_0x0c434888(iVar8);
        iVar6 = *(int *)(puVar3 + 2);
        uVar1 = *puVar3;
        uVar5 = func_0x0c1d78e8(iVar4 + 1);
        *(undefined4 *)(iVar6 + (uint)uVar1 * 4) = uVar5;
        iVar4 = *(int *)(*(int *)(puVar3 + 2) + (uint)*puVar3 * 4);
        if (iVar4 == 0) goto LAB_0c292db8;
        iVar6 = func_0x0c434888(iVar8);
        func_0x0c066740(iVar4,iVar6 + 1);
        uVar5 = *(undefined4 *)(*(int *)(puVar3 + 2) + (uint)*puVar3 * 4);
        iVar4 = func_0x0c434888(iVar8);
        func_0x0c068350(uVar5,iVar4 + 1,0x2c64bb12,iVar8);
        uVar5 = *(undefined4 *)(*(int *)(puVar3 + 2) + (uint)*puVar3 * 4);
        func_0x0c06b0e8(6,0x2c6c6708,0x2c6c66f7,0x2c6c9cc0,uVar5);
        uVar1 = *puVar3;
        *puVar3 = uVar1 + 1;
        if (iVar7 <= (int)(uint)(ushort)(uVar1 + 1)) {
          func_0x0c06b0e8(6,0x2c6c671c,0x2c6c66f7,0x2c6c9cc0,uVar5);
          break;
        }
        iVar8 = *(int *)(iVar2 + 4);
        iVar4 = iVar2;
      }
    }
    iVar7 = iRam200cec80;
    *(ushort **)(iRam200cec80 + 0x20) = puVar3;
    *(undefined1 *)(iVar7 + 0x24) = 0;
    if (*puVar3 == 0) {
      func_0x0c06b0e8(6,0x2c6c67a8,0x2c6c66a1,0x2c6c9af8);
      func_0x0c1bba44(*(undefined4 *)(iRam200cec80 + 0x18),1);
      func_0x0c1bbaba(*(undefined4 *)(iRam200cec80 + 0x14),1);
    }
    else {
      func_0x0c3c1ff2(*(undefined4 *)(iVar7 + 0x18));
      func_0x0c06b0e8(6,0x2c6c6743,0x2c6c66a1,0x2c6c9af8);
      if (*(int *)(*(int *)(iRam200cec80 + 0x18) + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(*(int *)(iRam200cec80 + 0x18),1);
      }
      if (*puVar3 < 3) {
        func_0x0c06b0e8(6,0x2c6c6777,0x2c6c66a1,0x2c6c9af8);
        func_0x0c1bbaba(*(undefined4 *)(iRam200cec80 + 0x14),1);
        if (*(int *)(iRam200cec80 + 0x1c) != 0) {
          func_0x0c06b0e8(6,0x2c6c678f,0x2c6c66a1,0x2c6c9af8);
          func_0x0c1bba44(*(undefined4 *)(iRam200cec80 + 0x1c),1);
        }
      }
      else {
        func_0x0c06b0e8(6,0x2c6c675e,0x2c6c66a1,0x2c6c9af8);
        func_0x0c1bba44(*(undefined4 *)(iRam200cec80 + 0x14),1);
        if (0x13 < *puVar3) {
          *(undefined1 *)(iRam200cec80 + 0x24) = 1;
        }
      }
    }
  }
  return;
}


