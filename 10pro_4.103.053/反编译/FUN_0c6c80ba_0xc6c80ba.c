// FUN_0c6c80ba @ 0xc6c80ba  (thumb)

void FUN_0c6c80ba(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_194 [12];
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  
  func_0x0c596e18(auStack_188,0,0x160);
  auStack_188[0] = 0x41e02;
  uStack_180 = 10;
  func_0x0c597580(auStack_194,0x81);
  if ((param_2 == (ushort *)0x0) || (uVar1 = *param_2, uVar1 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc6c6f8,0x2cc6cf4c,0x2cdd1cf8);
  }
  else {
    iVar6 = param_4 + 0x10;
    uVar2 = func_0x0c595b18(iVar6);
    if (uVar1 == uVar2) {
      if (*param_2 != 0) {
        uVar2 = 0;
        do {
          iVar8 = uVar2 * 0x10;
          iVar4 = (**(code **)(iRam200eb21c + 0xc))(*(undefined4 *)(*(int *)(param_2 + 2) + iVar8));
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc6cb14,0x2cc6cf4c,0x2cdd1cf8,
                         *(undefined4 *)(*(int *)(param_2 + 2) + iVar8));
            goto LAB_0c6c80fc;
          }
          iVar3 = func_0x0c5971d0(auStack_194);
          if (iVar3 == 0) {
            FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1cf8);
            goto LAB_0c6c80fc;
          }
          func_0x0c596e18(iVar3,0,0x81);
          FUN_0ca4ecfc(iVar3,*(undefined4 *)(iVar4 + 0xc),0x80);
          uVar7 = (uint)*(byte *)(*(int *)(param_2 + 2) + iVar8 + 8);
          if (uVar7 != 0) {
            uVar7 = (uint)*(byte *)(*(int *)(param_2 + 2) + iVar8 + 9);
          }
          *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe | (byte)uVar7 & 1;
          uVar2 = uVar2 + 1;
          if ((*(byte *)(iVar4 + 0x16) & 1) != 0) {
            uVar7 = 0;
          }
          iVar4 = (uVar7 & 1) << 0x1f;
          bVar9 = -1 < iVar4;
          if (bVar9) {
            iVar4 = 0x2cc0915c;
          }
          *(byte *)(iVar3 + 0x80) = *(byte *)(iVar3 + 0x80) & 0xfe | (byte)(uVar7 & 1);
          if (!bVar9) {
            iVar4 = 0x2cbf9550;
          }
          FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1cf8,iVar3,iVar4);
        } while (uVar2 < *param_2);
      }
      iVar4 = FUN_0c6c70e0(auStack_194);
      if (iVar4 != 0) {
        FUN_0c6c70d0(param_4,1);
        FUN_0c8ee6ac(auStack_188,0);
        func_0x0c596ba8(iVar6,0);
        while (iVar4 = func_0x0c597308(auStack_194), iVar4 != 0) {
          uVar5 = func_0x0c597308(auStack_194);
          func_0x0c5960c8(auStack_194,iVar6,uVar5,0);
        }
        func_0x0c596ba8(auStack_194,0);
        FUN_0c6c6bd0(param_4);
        FUN_0c6c882c(param_4,1,0);
        return;
      }
    }
    else {
      uVar1 = *param_2;
      uVar5 = func_0x0c595b18(iVar6);
      FUN_0ca4ef40(3,0,0x2cc6cad4,0x2cc6cf4c,0x2cdd1cf8,uVar1,uVar5);
    }
  }
LAB_0c6c80fc:
  uStack_180 = CONCAT11(uStack_180._1_1_,3);
  FUN_0c8ee6ac(auStack_188,0);
  func_0x0c596ba8(auStack_194,0);
  return;
}


