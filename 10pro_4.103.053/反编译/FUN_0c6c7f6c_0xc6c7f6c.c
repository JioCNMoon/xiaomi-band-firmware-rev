// FUN_0c6c7f6c @ 0xc6c7f6c  (thumb)

void FUN_0c6c7f6c(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_188 [2];
  undefined2 uStack_180;
  ushort uStack_178;
  int iStack_174;
  
  func_0x0c596e18(auStack_188,0,0x160);
  param_1 = param_1 + 0x10;
  auStack_188[0] = 0x41d02;
  uStack_180 = 10;
  uStack_178 = func_0x0c595b18(param_1);
  iStack_174 = FUN_0ca58054((uint)uStack_178 << 4);
  if (iStack_174 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6c4b8,0x2cc6cf4c,0x2cdd1d18);
LAB_0c6c8072:
    if (iStack_174 == 0) {
      return;
    }
  }
  else {
    iVar2 = func_0x0c597308(param_1);
    if (iVar2 != 0) {
      iVar6 = 0;
      do {
        iVar3 = (**(code **)(iRam200eb21c + 0xc))(iVar2);
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc6cab8,0x2cc6cf4c,0x2cdd1d18,iVar2);
          goto LAB_0c6c8072;
        }
        bVar1 = *(byte *)(iVar3 + 0x16);
        *(undefined4 *)(iStack_174 + iVar6) = *(undefined4 *)(iVar3 + 0xc);
        iVar7 = iStack_174 + iVar6;
        uVar4 = (**(code **)(iVar3 + 0x24))();
        *(undefined4 *)(iVar7 + 4) = uVar4;
        *(undefined1 *)(iStack_174 + iVar6 + 8) = 1;
        if ((bVar1 & 1) == 0) {
          bVar5 = *(byte *)(iVar2 + 0x80) & 1;
        }
        else {
          bVar5 = 0;
        }
        *(byte *)(iStack_174 + iVar6 + 9) = bVar5;
        *(undefined1 *)(iStack_174 + iVar6 + 10) = 1;
        *(byte *)(iStack_174 + iVar6 + 0xb) = (byte)(((uint)bVar1 << 0x1f) >> 0x1f);
        if ((int)((uint)*(byte *)(iVar2 + 0x80) << 0x1f) < 0) {
          uVar4 = 0x2cbf9550;
        }
        else {
          uVar4 = 0x2cc0915c;
        }
        FUN_0ca4ef40(6,0,0x2cc6c6e8,0x2cc6cf4c,0x2cdd1d18,iVar2,uVar4);
        iVar2 = func_0x0c597628(param_1,iVar2);
        iVar6 = iVar6 + 0x10;
      } while (iVar2 != 0);
    }
    FUN_0c8ee6ac(auStack_188,0);
    if (iStack_174 == 0) {
      return;
    }
  }
  FUN_0ca57f88();
  return;
}


