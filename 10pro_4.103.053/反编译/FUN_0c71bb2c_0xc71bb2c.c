// FUN_0c71bb2c @ 0xc71bb2c  (thumb)

void FUN_0c71bb2c(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  int iStack_168;
  int iStack_164;
  undefined1 uStack_154;
  int iStack_150;
  undefined1 uStack_128;
  
  func_0x0c596e18(auStack_178,0,0x160);
  uStack_170 = 0x13;
  auStack_178[0] = 0x141612;
  iVar2 = FUN_0c71a46c();
  if (iVar2 == 0) {
    iStack_168 = 0;
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    uVar3 = 0;
    iVar5 = 0;
    do {
      puVar1 = (uint *)(iVar2 + 0x38);
      iVar2 = *(int *)(iVar2 + 0xd0);
      bVar7 = CARRY4(*puVar1,uVar3);
      uVar3 = *puVar1 + uVar3;
      iVar5 = iVar5 + (uint)bVar7;
      iVar6 = iVar6 + 1;
    } while (iVar2 != 0);
    iStack_168 = FUN_0ca9dd58(uVar3,iVar5,1000,0);
  }
  FUN_0ca4ef40(6,0,0x2cc7eaa8,0x2cc7e328,0x2cdd7128,iStack_168,iVar6);
  iVar6 = FUN_0c71b9f0();
  uVar8 = FUN_0c719938();
  iVar5 = (int)uVar8;
  iVar2 = iVar5 / 1000;
  uVar3 = FUN_0c719910(iVar5 >> 0x1f,(int)((ulonglong)uVar8 >> 0x20),iVar5 * 0x10624dd3);
  if (uVar3 == 3) {
    iStack_168 = iStack_168 + iVar2;
    iStack_164 = iVar6 + iVar2;
    uVar4 = FUN_0c719924();
    FUN_0c71b6b8(&iStack_168,uVar4,2,iVar2);
  }
  else {
    iStack_164 = iVar6;
    if (uVar3 < 4) {
      if (1 < (uVar3 - 1 & 0xff)) goto LAB_0c71bc2c;
      iStack_168 = iStack_168 + iVar2;
      iStack_164 = iVar6 + iVar2;
      uVar4 = FUN_0c719924();
      FUN_0c71b6b8(&iStack_168,uVar4,0,iVar2);
    }
    else if ((uVar3 - 4 & 0xff) < 2) {
      iVar2 = FUN_0c71a480();
      if ((iVar2 == 0) || (iVar2 = FUN_0c71a4c8(iVar2 - 1U & 0xff), iVar2 == 0)) {
        uStack_154 = 1;
        uStack_128 = 1;
        iVar2 = FUN_0c8ee6ac(auStack_178,0);
        goto joined_r0x0c71bc18;
      }
      FUN_0c71b6b8(&iStack_168,iVar2,1,*(uint *)(iVar2 + 0x38) / 1000);
    }
    else {
LAB_0c71bc2c:
      uStack_154 = 1;
      iStack_168 = 0;
      uStack_128 = 1;
    }
  }
  iVar2 = FUN_0c8ee6ac(auStack_178,0);
joined_r0x0c71bc18:
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cc7eb2c,0x2cc7e328,0x2cdd70fc);
  }
  if (iStack_150 != 0) {
    func_0x0c596b38();
  }
  return;
}


