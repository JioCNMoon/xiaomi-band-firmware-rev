// FUN_0c315eb0 @ 0xc315eb0  (thumb)

void FUN_0c315eb0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  
  iVar1 = FUN_0c3158cc(param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0c071170(6);
    func_0x0c4349f0(uVar2,param_2,6);
    uVar2 = FUN_0c310e10(uVar2,0,0x30a7c433);
    FUN_0c312aa4(param_1,uVar2);
  }
  else {
    iVar1 = FUN_0c071170(7);
    func_0x0c4349f0(iVar1,param_2,6);
    bVar3 = *(byte *)(param_1 + 0x102) & 1;
    if ((*(byte *)(param_1 + 0x102) & 1) != 0) {
      bVar3 = (byte)(((uint)*(byte *)(param_1 + 0xf9) << 0x1c) >> 0x1f);
    }
    *(byte *)(iVar1 + 6) = bVar3;
    FUN_0c30fba8(param_1,0,iVar1,7,0x7a);
  }
  return;
}


