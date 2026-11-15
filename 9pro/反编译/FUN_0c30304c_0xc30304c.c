//  @ 0xc30304c  (thumb)

undefined4 FUN_0c30304c(int param_1,undefined4 *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStack_24 [8];
  
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar11 = *(int *)(iVar10 + 8);
  if ((iVar11 == 0) && (iVar2 = func_0x0c3078d0(0), iVar2 < 0)) {
    FUN_0c2ff1ae(0xffffffdc);
  }
  else {
    FUN_0c3029d4();
    if (((iVar11 != 0) || (iVar11 = func_0x0c307788(0,auStack_24), iVar11 != 0)) &&
       (*(int *)(iVar11 + 0xe4) != 0)) {
      iVar6 = *(int *)(iVar11 + 0xdd0);
      iVar4 = *(int *)(iVar11 + 0xd70);
      iVar2 = 0;
      for (iVar7 = 0; iVar7 < *(int *)(iVar11 + 0xdb8); iVar7 = iVar7 + 1) {
        if (*(int *)(iVar7 * 0x1c + *(int *)(iVar11 + 0xdb4) + 0xc) != 0) {
          iVar2 = iVar2 + 1;
        }
      }
      iVar12 = *(int *)(iVar11 + 0xc);
      iVar8 = *(int *)(iVar11 + 0x1c);
      iVar7 = func_0x0c30737e(iVar11);
      uVar5 = (((iVar4 + iVar6) - iVar2) - (iVar8 * iVar12 + iVar12)) - iVar12 * iVar7;
      uVar9 = *(uint *)(iVar11 + 0xc0);
      uVar5 = uVar5 & ~((int)uVar5 >> 0x1f);
      lVar1 = (ulonglong)uVar9 * (ulonglong)uVar5;
      FUN_0c302580();
      func_0x0c4349c0(param_2,0,0x38);
      *param_2 = 0x5941ff53;
      param_2[1] = 0xff;
      param_2[2] = *(undefined4 *)(iVar10 + 0x10);
      param_2[4] = *(int *)(iVar10 + 0x14) + -5;
      param_2[5] = 0;
      uVar13 = func_0x0c486984((int)lVar1,
                               uVar9 * ((int)uVar5 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20),
                               *(undefined4 *)(iVar10 + 0x10),0);
      *(undefined8 *)(param_2 + 6) = uVar13;
      *(undefined8 *)(param_2 + 8) = uVar13;
      return 0;
    }
    FUN_0c2ff1ae(0xffffffea);
    FUN_0c302580();
  }
  uVar3 = FUN_0c2ff1be();
  return uVar3;
}


