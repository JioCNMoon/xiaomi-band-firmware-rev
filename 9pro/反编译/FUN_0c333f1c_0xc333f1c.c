// FUN_0c333f1c @ 0xc333f1c  (thumb)

void FUN_0c333f1c(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c46a728(*(undefined4 *)(*piRam200d5144 + 8));
  if (uVar1 < 0x1e) {
    uVar1 = *param_3 & 0x1f;
    if ((0x80000001U >> uVar1 & 1) != 0) {
      uVar1 = 1;
    }
    while (iVar2 = FUN_0c333ef8(uVar1), iVar2 != 0) {
      uVar1 = uVar1 % 0x1e + 1;
    }
    *param_3 = (byte)uVar1;
    iVar2 = *piRam200d5144;
    uVar3 = FUN_0c30e73e(0xc);
    FUN_0c30e788(iVar2 + 8,uVar3);
    func_0x0c4349f0(uVar3,param_3,0xc);
  }
  else {
    *param_3 = 0;
  }
  FUN_0c331300(*(undefined4 *)(param_3 + 8),5,param_3);
  return;
}


