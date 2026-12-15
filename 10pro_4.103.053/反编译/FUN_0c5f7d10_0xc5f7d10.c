// FUN_0c5f7d10 @ 0xc5f7d10  (thumb)

void FUN_0c5f7d10(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 in_r3;
  int iVar6;
  undefined1 auStack_30 [8];
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = in_r3;
  iVar1 = func_0x0c5976f0();
  uVar2 = func_0x0c596de8();
  uVar3 = func_0x0c596fa0(iVar1);
  iVar6 = *(int *)(iVar1 + 0x44);
  if ((0 < iVar6) && (iVar5 = *(int *)(iVar1 + 0x48), 0 < iVar5)) {
    if (((uVar2 & 0x60000000) != 0) && ((uVar2 & 0x60000000) != 0x60000000)) {
      return;
    }
    if (((((uVar3 & 0x60000000) == 0) || ((uVar3 & 0x60000000) == 0x60000000)) && (0 < (int)uVar2))
       && (0 < (int)uVar3)) {
      iVar6 = (int)(iVar6 + uVar2 * 0x100 + -1) / iVar6;
      iVar5 = (int)(iVar5 + uVar3 * 0x100 + -1) / iVar5;
      if ((*(int *)(iVar1 + 0x50) != iVar6) || (*(int *)(iVar1 + 0x54) != iVar5)) {
        if ((*(int *)(iVar1 + 0x50) != 0) && (*(int *)(iVar1 + 0x54) != 0)) {
          FUN_0c5f7c10(iVar1,*(undefined4 *)(iVar1 + 0x4c));
        }
        func_0x0c5965f0(iVar1,iVar6);
        func_0x0c596950(iVar1,iVar5);
        uVar4 = *(undefined4 *)(iVar1 + 0x4c);
        if (((0 < *(int *)(iVar1 + 0x44)) && (0 < *(int *)(iVar1 + 0x48))) &&
           ((*(int *)(iVar1 + 0x50) != 0 && (*(int *)(iVar1 + 0x54) != 0)))) {
          func_0x0c595ed8(iVar1,auStack_30);
          func_0x0c596a50(&iStack_28,*(undefined4 *)(iVar1 + 0x44),*(undefined4 *)(iVar1 + 0x48),
                          uVar4,*(undefined2 *)(iVar1 + 0x50),*(undefined2 *)(iVar1 + 0x54),
                          auStack_30);
          iVar6 = func_0x0c596de8(iVar1);
          iVar5 = func_0x0c596fa0(iVar1);
          if ((*(byte *)(iVar1 + 0x61) & 0xf) == 9) {
            iVar6 = (iVar6 - *(int *)(iVar1 + 0x44)) / 2;
            iVar5 = (iVar5 - *(int *)(iVar1 + 0x48)) / 2;
          }
          else {
            iVar5 = 0;
            iVar6 = 0;
          }
          iVar6 = iVar6 + *(int *)(iVar1 + 0x1c);
          iStack_28 = iStack_28 + iVar6;
          iVar5 = iVar5 + *(int *)(iVar1 + 0x20);
          iStack_20 = iStack_20 + iVar6;
          iStack_24 = iStack_24 + iVar5;
          iStack_1c = iStack_1c + iVar5;
          func_0x0c597650(iVar1,&iStack_28);
          return;
        }
      }
    }
  }
  return;
}


