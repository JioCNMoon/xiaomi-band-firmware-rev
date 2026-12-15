// FUN_0c7803ec @ 0xc7803ec  (thumb)

undefined4 FUN_0c7803ec(int param_1,uint param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_4 < 0xcbc) {
    return 0xfffffff9;
  }
  param_2 = param_2 >> 4;
  func_0x0c596e18(param_3,0,0xcbc,param_4,param_4);
  uVar4 = param_2;
  if (0xa2 < param_2) {
    uVar4 = 0xa3;
  }
  if (param_2 != 0) {
    uVar3 = 0;
    param_2 = 0;
    do {
      iVar2 = FUN_0c77fd5c(*(undefined4 *)(param_1 + 4));
      if (iVar2 != 0) {
        uVar1 = FUN_0c77fdc8();
        iVar2 = param_3 + param_2 * 0x14;
        *(ushort *)(param_3 + param_2 * 0x14) = CONCAT11(uVar1,uVar1);
        *(undefined1 *)(iVar2 + 2) = 0;
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(param_1 + 8);
        *(ushort *)(iVar2 + 0x10) = *(ushort *)(iVar2 + 0x10) & 0xc000 | 2;
        param_2 = param_2 + 1;
      }
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 0x10;
    } while (uVar3 < uVar4);
    if (0xa2 < param_2) {
      return 0xcbc;
    }
  }
  FUN_0c7801a4(param_3,param_2);
  return 0xcbc;
}


