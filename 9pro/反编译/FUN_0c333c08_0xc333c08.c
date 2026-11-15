//  @ 0xc333c08  (thumb)

void FUN_0c333c08(int param_1,undefined4 param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (((param_1 != 0) && (iVar2 = FUN_0c330f78(*param_3), iVar2 != 0)) &&
     (iVar3 = param_3[2], (int)((uint)*(byte *)(iVar2 + 0x18) << 0x19) < 0)) {
    bVar1 = *(byte *)((uint)*(ushort *)(iVar3 + 2) + iVar3 + 4) >> 4;
    *(byte *)(param_3 + 3) = bVar1;
    if (bVar1 - 4 < 6) {
      if (param_3[1] == 0) {
        param_3[1] = *(undefined4 *)*puRam200d5140;
      }
      func_0x0c30e976(iVar2 + 0x20,param_3);
      if (*(undefined4 **)(iVar2 + 0x20) == param_3) {
        FUN_0c333bbc(iVar2 + 0x10);
        return;
      }
    }
    else {
      func_0x0c31a1a8(iVar3,*(undefined2 *)(iVar2 + 0x10));
      param_3[2] = 0;
    }
  }
  func_0x0c070790(param_3[2]);
  func_0x0c070790(param_3 + -1);
  return;
}


