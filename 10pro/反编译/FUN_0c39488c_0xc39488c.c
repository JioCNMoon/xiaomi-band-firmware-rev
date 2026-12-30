// FUN_0c39488c @ 0xc39488c  (thumb)

void FUN_0c39488c(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined1 uStack_144;
  undefined1 uStack_143;
  undefined2 auStack_140 [2];
  undefined4 auStack_13c [4];
  short asStack_12c [132];
  
  uVar7 = (uint)(byte)*(undefined2 *)(param_1 + 0x10);
  FUN_0c130d20(6,0x2cb76914,0x2cb767a4);
  uStack_144 = 0;
  if (uVar7 != 0) {
    uVar8 = uVar7 - 1;
    iVar6 = 0;
    uVar7 = 0;
    iVar4 = *(int *)(param_1 + 0x14);
    iVar9 = (uVar8 & 0xff) * 0x38;
    do {
      while( true ) {
        iVar2 = iVar4 + iVar6;
        FUN_0c130d20(6,0x2cb76928,0x2cb767a4,*(undefined2 *)(iVar4 + iVar6),
                     *(undefined4 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0x14),
                     *(undefined2 *)(iVar2 + 0x16),uVar7);
        iVar4 = *(int *)(param_1 + 0x14);
        iVar2 = iVar4 + iVar6;
        if (*(short *)(iVar2 + 0x14) != 0) break;
        if (iVar9 == iVar6) goto LAB_0c394944;
        iVar6 = iVar6 + 0x38;
      }
      auStack_140[uVar7 * 0xe] = *(undefined2 *)(iVar4 + iVar6);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      uVar5 = *(undefined4 *)(iVar2 + 0xc);
      auStack_13c[uVar7 * 7] = *(undefined4 *)(iVar2 + 4);
      auStack_13c[uVar7 * 7 + 1] = uVar3;
      auStack_13c[uVar7 * 7 + 2] = uVar5;
      *(undefined4 *)(asStack_12c + uVar7 * 0xe + -2) = *(undefined4 *)(iVar2 + 0x10);
      asStack_12c[uVar7 * 0xe] = *(short *)(iVar2 + 0x14);
      sVar1 = *(short *)(iVar2 + 0x16);
      asStack_12c[uVar7 * 0xe + 1] = sVar1;
      if (sVar1 == 5) {
        FUN_0c130d20(6,0x2cb76954,0x2cb767a4,*(undefined4 *)(iVar2 + 0x18));
        iVar4 = *(int *)(param_1 + 0x14);
        *(undefined4 *)(asStack_12c + uVar7 * 0xe + 2) = *(undefined4 *)(iVar4 + iVar6 + 0x18);
      }
      else {
        FUN_0c130d20(6,0x2cb76968,0x2cb767a4,*(undefined2 *)(iVar2 + 0x18));
        iVar4 = *(int *)(param_1 + 0x14);
        asStack_12c[uVar7 * 0xe + 2] = *(short *)(iVar4 + iVar6 + 0x18);
      }
      bVar10 = iVar9 != iVar6;
      uVar7 = uVar7 + 1 & 0xff;
      iVar6 = iVar6 + 0x38;
    } while ((bVar10) && (uVar7 != 10));
  }
LAB_0c394944:
  uStack_143 = (undefined1)uVar7;
  FUN_0c2297a0(uRam2010af6c,&uStack_144,uRam2cd113d0);
  return;
}


