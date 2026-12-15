// is_in_pair @ 0xc71bc9d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_in_pair(void)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  int iStack_168;
  int iStack_164;
  undefined1 uStack_154;
  int iStack_150;
  undefined1 uStack_128;
  
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 0x13;
  auStack_178[0] = _DAT_0c71bc80;
  iVar3 = func_0x0c71a46c();
  if (iVar3 == 0) {
    iStack_168 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    uVar4 = 0;
    iVar7 = 0;
    do {
      puVar1 = (uint *)(iVar3 + 0x38);
      iVar3 = *(int *)(iVar3 + 0xd0);
      bVar9 = CARRY4(*puVar1,uVar4);
      uVar4 = *puVar1 + uVar4;
      iVar7 = iVar7 + (uint)bVar9;
      iVar8 = iVar8 + 1;
    } while (iVar3 != 0);
    iStack_168 = func_0x0ca9dd58(uVar4,iVar7,1000,0);
  }
  func_0x0ca4ef40(6,0,_DAT_0c71bc88,_DAT_0c71bc8c,_DAT_0c71bc84,iStack_168,iVar8);
  iVar3 = func_0x0c71b9f0();
  uVar10 = func_0x0c719938();
  uVar4 = _DAT_0c71bc98;
  lVar2 = (longlong)(int)_DAT_0c71bc98 * (longlong)(int)uVar10;
  iVar8 = (int)uVar10 >> 0x1f;
  iVar7 = (int)(lVar2 >> 0x26) - iVar8;
  uVar5 = func_0x0c719910(iVar8,(int)((ulonglong)uVar10 >> 0x20),(int)lVar2);
  if (uVar5 == 3) {
    iStack_168 = iStack_168 + iVar7;
    iStack_164 = iVar3 + iVar7;
    uVar6 = func_0x0c719924();
    func_0x0c71b6b8(&iStack_168,uVar6,2,iVar7);
  }
  else {
    iStack_164 = iVar3;
    if (uVar5 < 4) {
      if (1 < (uVar5 - 1 & 0xff)) goto LAB_0c71bc2c;
      iStack_168 = iStack_168 + iVar7;
      iStack_164 = iVar3 + iVar7;
      uVar6 = func_0x0c719924();
      func_0x0c71b6b8(&iStack_168,uVar6,0,iVar7);
    }
    else if ((uVar5 - 4 & 0xff) < 2) {
      iVar3 = func_0x0c71a480();
      if ((iVar3 == 0) || (iVar3 = func_0x0c71a4c8(iVar3 - 1U & 0xff), iVar3 == 0)) {
        uStack_154 = 1;
        uStack_128 = 1;
        iVar3 = func_0x0c8ee6ac(auStack_178,0);
        goto joined_r0x0c71bc18;
      }
      func_0x0c71b6b8(&iStack_168,iVar3,1,
                      (uint)((ulonglong)uVar4 * (ulonglong)*(uint *)(iVar3 + 0x38) >> 0x26));
    }
    else {
LAB_0c71bc2c:
      uStack_154 = 1;
      iStack_168 = 0;
      uStack_128 = 1;
    }
  }
  iVar3 = func_0x0c8ee6ac(auStack_178,0);
joined_r0x0c71bc18:
  if (iVar3 < 0) {
    func_0x0ca4ef40(3,0,_DAT_0c71bc94,_DAT_0c71bc8c,_DAT_0c71bc90);
  }
  if (iStack_150 != 0) {
    func_0x0c596b38();
  }
  return;
}


