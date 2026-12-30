// FUN_0c21779c @ 0xc21779c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c21779c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined *puStack_60;
  undefined *puStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  
  if ((*(char *)(iRam200cadd8 + 0x2c) == '\x01') &&
     (lVar7 = FUN_0c3e1a1c(), iVar1 = iRam200cadd8,
     lVar7 = lVar7 - *(longlong *)(iRam200cadd8 + 0x30),
     (int)(uint)((uint)lVar7 < 500) <= (int)((ulonglong)lVar7 >> 0x20))) {
    iVar6 = *(int *)(iRam200cadd8 + 0x24);
    if (param_1 == 0) {
      if (iVar6 == 0) {
        return;
      }
    }
    else {
      iVar3 = FUN_0c1d7f7a(_FUN_0c21789c);
      if (iVar3 + -1 <= iVar6) {
        return;
      }
    }
    if (param_1 == 0) {
      iVar3 = -1;
    }
    else {
      iVar3 = 1;
    }
    *(int *)(iVar1 + 0x24) = iVar3 + iVar6;
    uVar5 = *(undefined4 *)(iVar1 + 8);
    uVar8 = FUN_0c3e1a1c();
    *(undefined8 *)(iVar1 + 0x30) = uVar8;
    iVar1 = interconnect_state_clear(uVar5);
    iVar3 = 0xf;
    for (iVar6 = 0; iVar6 < iVar1; iVar6 = iVar6 + 1) {
      uVar2 = FUN_0c1c073c(uVar5,iVar6);
      iVar4 = iVar3;
      if (*(int *)(iRam200cadd8 + 0x24) <= iVar6) {
        iVar4 = iVar3 + 0x10;
      }
      FUN_0c43392c(uVar2,0,0x7fffffff,iVar4);
      iVar3 = iVar3 + 0x77;
    }
    iVar1 = FUN_0c216be0();
    FUN_0c1d8710(uVar5,&UNK_0c2978b1);
    iVar6 = FUN_0c1bbd02(uVar5);
    if (iVar6 - iVar1 != 0) {
      FUN_0c1d9218(&uStack_6c);
      puStack_60 = &UNK_0c29778d;
      uStack_40 = 0x14a;
      uStack_6c = uVar5;
      iStack_44 = FUN_0c1bbd02(uVar5);
      iStack_4c = -iStack_44;
      iStack_44 = (iVar6 - iVar1) - iStack_44;
      puStack_68 = &UNK_0c2978b1;
      puStack_50 = &UNK_0c25831f;
      iStack_48 = iStack_4c;
      iVar1 = FUN_0c1c0ad4(uVar5,9,&uStack_6c);
      if (iVar1 == 1) {
        FUN_0c1dbb58(&uStack_6c);
      }
    }
  }
  return;
}


