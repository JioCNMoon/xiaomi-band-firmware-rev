// get_hw_version @ 0xc71b9e0  (thumb)

void get_hw_version(void)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  short sStack_178;
  int iStack_174;
  
  uVar2 = FUN_0c71a480();
  func_0x0c596e18(auStack_188,0,0x160);
  sStack_178 = (short)uVar2;
  iVar7 = (int)sStack_178;
  auStack_188[0] = 0x141012;
  uStack_180 = 0xe;
  iStack_174 = func_0x0c596660(iVar7 * 0x28);
  func_0x0c595e00(iStack_174,0,iVar7 * 0x28);
  if (uVar2 == 0) {
    iVar7 = FUN_0c8ee6ac(auStack_188,0,0);
    if (-1 < iVar7) {
      FUN_0ca4ef40(6,0,0x2cc7ea70,0x2cc7e328,0x2cdd713c,0,iVar7);
      iVar7 = iStack_174;
      goto LAB_0c71b948;
    }
LAB_0c71b96e:
    FUN_0ca4ef40(3,0,0x2cc7ea48,0x2cc7e328,0x2cdd713c);
    FUN_0ca4ef40(6,0,0x2cc7ea70,0x2cc7e328,0x2cdd713c,uVar2,iVar7);
    iVar7 = iStack_174;
    if (uVar2 == 0) goto LAB_0c71b948;
  }
  else {
    iVar7 = 0;
    uVar8 = 0;
    do {
      iVar5 = FUN_0c71a4c8(uVar8 & 0xff);
      iVar4 = iStack_174;
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2cc7ea08,0x2cc7e328,0x2cdd713c);
        break;
      }
      uVar6 = func_0x0c596660(0x40);
      *(undefined4 *)(iVar4 + iVar7) = uVar6;
      func_0x0c595e00(*(undefined4 *)(iStack_174 + iVar7),0,0x40);
      FUN_0ca4ecfc(*(undefined4 *)(iStack_174 + iVar7),0x2cc7daac,0x40);
      FUN_0ca4ec80(*(undefined4 *)(iStack_174 + iVar7),iVar5,0x40);
      iVar9 = iStack_174 + iVar7;
      *(undefined1 *)(iVar9 + 0x20) = 1;
      *(uint *)(iVar9 + 0x24) = *(uint *)(iVar5 + 0x38) / 1000;
      uVar6 = *(undefined4 *)(iStack_174 + iVar7);
      uVar10 = FUN_0ca284b8(uVar6,0x401);
      iVar4 = (int)uVar10;
      if (iVar4 < 0) {
        FUN_0ca4ef40(3,0,0x2cc7e8fc,0x2cc7e328,0x2cdd7150,uVar6);
        uVar6 = 0;
      }
      else {
        uVar6 = FUN_0ca27eb8(iVar4,(int)((ulonglong)uVar10 >> 0x20),0,0,2);
        FUN_0ca2661c(iVar4);
      }
      *(undefined4 *)(iVar9 + 0x10) = uVar6;
      uVar3 = *(uint *)(iVar5 + 0x90);
      *(undefined1 *)(iStack_174 + iVar7 + 4) = 0;
      *(ulonglong *)(iStack_174 + iVar7 + 0x18) = (ulonglong)uVar3 * 1000;
      uVar8 = uVar8 + 1;
      *(undefined1 *)(iStack_174 + iVar7 + 0xc) = 5;
      iVar4 = iStack_174 + iVar7;
      puVar1 = (undefined4 *)(iStack_174 + iVar7);
      iVar7 = iVar7 + 0x28;
      FUN_0ca4ef40(6,0,0x2cc7ea1c,0x2cc7e328,0x2cdd713c,*puVar1,*(undefined4 *)(iVar4 + 0x10));
    } while (uVar8 != uVar2);
    iVar7 = FUN_0c8ee6ac(auStack_188,0);
    if (iVar7 < 0) goto LAB_0c71b96e;
    FUN_0ca4ef40(6,0,0x2cc7ea70,0x2cc7e328,0x2cdd713c,uVar2,iVar7);
  }
  uVar8 = 0;
  iVar7 = iStack_174;
  do {
    if (*(int *)(iVar7 + uVar8 * 0x28) != 0) {
      func_0x0c596b38();
      *(undefined4 *)(iStack_174 + uVar8 * 0x28) = 0;
      iVar7 = iStack_174;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 != uVar2);
LAB_0c71b948:
  if (iVar7 != 0) {
    func_0x0c596b38(iVar7);
  }
  return;
}


