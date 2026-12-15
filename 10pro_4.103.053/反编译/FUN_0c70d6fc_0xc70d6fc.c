// FUN_0c70d6fc @ 0xc70d6fc  (thumb)

void FUN_0c70d6fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  undefined1 uStack_17c;
  ushort uStack_17a;
  int iStack_178;
  undefined2 uStack_174;
  
  FUN_0ca4ef40(6,0,0x2cc79ec8,0x2cc7b4b4);
  iVar1 = FUN_0c54c764(0x2cc7a1b4,0);
  if (iVar1 == 1) {
    FUN_0c70e610();
  }
  FUN_0c54c618(0x2cc7a1b4,0);
  uVar4 = uRam2010a1d0;
  func_0x0c596e18(auStack_188,0,0x160);
  func_0x0c595e00(auStack_188,0,0x160);
  auStack_188[0] = 0x90907;
  uStack_180 = 9;
  uStack_17c = 1;
  uStack_17a = 0;
  iStack_178 = 0;
  uStack_174 = 0xa01;
  uVar5 = uVar4;
  FUN_0ca4ef40(6,0,0x2cc7a728,0x2cc7b4b4,0x2cdd5d94,uVar4);
  if (0 < (int)uVar4) {
    iStack_178 = func_0x0c596660(uVar4 << 2);
    if (iStack_178 == 0) {
LAB_0c70eaf0:
      FUN_0ca4ef40(3,0,0x2cc7a740,0x2cc7a4c0,0x2cdd5d94,uVar5);
      iVar1 = iStack_178;
      goto joined_r0x0c70eb04;
    }
    piVar8 = (int *)*piRam2010a26c;
    piVar6 = piRam2010a26c + -0x1a;
    if (piRam2010a26c != (int *)0x2010a26c) {
      do {
        piVar9 = piVar8 + -0x1a;
        iVar7 = func_0x0c5975d8(piVar6);
        iVar1 = iStack_178;
        uVar10 = (uint)uStack_17a;
        uVar2 = func_0x0c596660(iVar7 + 1);
        *(undefined4 *)(iVar1 + uVar10 * 4) = uVar2;
        iVar1 = *(int *)(iStack_178 + (uint)uStack_17a * 4);
        if (iVar1 == 0) goto LAB_0c70eaf0;
        iVar7 = func_0x0c5975d8(piVar6);
        func_0x0c595e00(iVar1,0,iVar7 + 1);
        uVar2 = *(undefined4 *)(iStack_178 + (uint)uStack_17a * 4);
        iVar1 = func_0x0c5975d8(piVar6);
        FUN_0ca46938(uVar2,iVar1 + 1,0x2cbe8de4,piVar6);
        uVar5 = (uint)uStack_17a;
        uVar2 = *(undefined4 *)(iStack_178 + uVar5 * 4);
        FUN_0ca4ef40(6,0,0x2cc7a7e8,0x2cc7b4b4,0x2cdd5d94,uVar5,uVar2);
        uStack_17a = uStack_17a + 1;
        if ((int)uVar4 <= (int)(uint)uStack_17a) {
          FUN_0ca4ef40(3,0,0x2cc7a830,0x2cc7a814,0x2cdd5d94,uVar5,uVar2);
          break;
        }
        piVar8 = (int *)*piVar8;
        piVar6 = piVar9;
      } while (piVar9 != (int *)0x2010a204);
    }
  }
  FUN_0c8ee6ac(auStack_188,0);
  iVar1 = iStack_178;
joined_r0x0c70eb04:
  uVar4 = (uint)uStack_17a;
  iStack_178 = iVar1;
  if (uVar4 != 0) {
    iVar7 = 0;
    do {
      iVar3 = *(int *)(iVar1 + iVar7 * 4);
      while (iVar3 != 0) {
        func_0x0c596b38();
        *(undefined4 *)(iStack_178 + iVar7 * 4) = 0;
        uVar4 = (uint)uStack_17a;
        iVar7 = iVar7 + 1;
        iVar1 = iStack_178;
        if ((int)uVar4 <= iVar7) goto LAB_0c70eb06;
        iVar3 = *(int *)(iStack_178 + iVar7 * 4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar4);
  }
LAB_0c70eb06:
  if (iVar1 != 0) {
    func_0x0c596b38(iVar1);
  }
  return;
}


