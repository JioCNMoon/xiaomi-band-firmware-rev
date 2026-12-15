// get_hw_version @ 0xc71b9e1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_hw_version(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined4 uStack_18c;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  short sStack_178;
  int iStack_174;
  
  uVar4 = func_0x0c71a480();
  func_0x0c596e18(auStack_188,0,0x160);
  sStack_178 = (short)uVar4;
  iVar9 = (int)sStack_178;
  auStack_188[0] = _DAT_0c71b9b4;
  uStack_180 = 0xe;
  iStack_174 = func_0x0c596660(iVar9 * 0x28);
  func_0x0c595e00(iStack_174,0,iVar9 * 0x28);
  uVar2 = _DAT_0c71b9b8;
  if (uVar4 == 0) {
    iVar9 = func_0x0c8ee6ac(auStack_188,0,0);
    if (-1 < iVar9) {
      func_0x0ca4ef40(6,0,_DAT_0c71b9d8,_DAT_0c71b9bc,_DAT_0c71b9b8,0,iVar9);
      iVar9 = iStack_174;
      goto LAB_0c71b948;
    }
    uStack_18c = _DAT_0c71b9b8;
LAB_0c71b96e:
    func_0x0ca4ef40(3,0,_DAT_0c71b9dc,_DAT_0c71b9bc,uStack_18c);
    func_0x0ca4ef40(6,0,_DAT_0c71b9d8,_DAT_0c71b9bc,uStack_18c,uVar4,iVar9);
    if (uVar4 == 0) {
      iVar9 = iStack_174;
      goto LAB_0c71b948;
    }
  }
  else {
    iVar9 = 0;
    uVar10 = 0;
    uStack_18c = _DAT_0c71b9b8;
    do {
      iVar7 = func_0x0c71a4c8(uVar10 & 0xff);
      iVar6 = iStack_174;
      if (iVar7 == 0) {
        func_0x0ca4ef40(3,0,_DAT_0c71b9d4,_DAT_0c71b9bc,uVar2);
        break;
      }
      uVar8 = func_0x0c596660(0x40);
      *(undefined4 *)(iVar6 + iVar9) = uVar8;
      func_0x0c595e00(*(undefined4 *)(iStack_174 + iVar9),0,0x40);
      func_0x0ca4ecfc(*(undefined4 *)(iStack_174 + iVar9),_DAT_0c71b9c4,0x40);
      func_0x0ca4ec80(*(undefined4 *)(iStack_174 + iVar9),iVar7,0x40);
      uVar5 = _DAT_0c71b9c8;
      iVar11 = iStack_174 + iVar9;
      *(undefined1 *)(iVar11 + 0x20) = 1;
      *(uint *)(iVar11 + 0x24) =
           (uint)((ulonglong)uVar5 * (ulonglong)*(uint *)(iVar7 + 0x38) >> 0x26);
      uVar8 = *(undefined4 *)(iStack_174 + iVar9);
      uVar12 = func_0x0ca284b8(uVar8,0x401);
      iVar6 = (int)uVar12;
      if (iVar6 < 0) {
        func_0x0ca4ef40(3,0,_DAT_0c71b9d0,_DAT_0c71b9bc,_DAT_0c71b9cc,uVar8);
        uVar8 = 0;
      }
      else {
        uVar8 = func_0x0ca27eb8(iVar6,(int)((ulonglong)uVar12 >> 0x20),0,0,2);
        func_0x0ca2661c(iVar6);
      }
      *(undefined4 *)(iVar11 + 0x10) = uVar8;
      uVar3 = _DAT_0c71b9c0;
      uVar8 = _DAT_0c71b9bc;
      uVar5 = *(uint *)(iVar7 + 0x90);
      *(undefined1 *)(iStack_174 + iVar9 + 4) = 0;
      *(ulonglong *)(iStack_174 + iVar9 + 0x18) = (ulonglong)uVar5 * 1000;
      uVar10 = uVar10 + 1;
      *(undefined1 *)(iStack_174 + iVar9 + 0xc) = 5;
      iVar6 = iStack_174 + iVar9;
      puVar1 = (undefined4 *)(iStack_174 + iVar9);
      iVar9 = iVar9 + 0x28;
      func_0x0ca4ef40(6,0,uVar3,uVar8,uVar2,*puVar1,*(undefined4 *)(iVar6 + 0x10));
    } while (uVar10 != uVar4);
    iVar9 = func_0x0c8ee6ac(auStack_188,0);
    if (iVar9 < 0) goto LAB_0c71b96e;
    func_0x0ca4ef40(6,0,_DAT_0c71b9d8,_DAT_0c71b9bc,uVar2,uVar4,iVar9);
  }
  uVar10 = 0;
  iVar9 = iStack_174;
  do {
    if (*(int *)(iVar9 + uVar10 * 0x28) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(iStack_174 + uVar10 * 0x28) = 0;
      iVar9 = iStack_174;
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 != uVar4);
LAB_0c71b948:
  if (iVar9 != 0) {
    func_0x0c596b38(iVar9);
  }
  return;
}


