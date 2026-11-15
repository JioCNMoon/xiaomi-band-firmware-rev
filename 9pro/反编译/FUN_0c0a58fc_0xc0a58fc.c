//  @ 0xc0a58fc  (thumb)

undefined4 FUN_0c0a58fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = func_0x0c4521d4(param_1,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = func_0x0c4848d8(param_1 + 8);
    if (0x7f < uVar2) {
      iVar3 = param_1 + 0x14;
      iVar1 = func_0x0c484816(iVar3,0);
      if (((iVar1 != 0) && (uVar2 = func_0x0c4848d8(iVar3), 1 < uVar2)) &&
         (iVar1 = func_0x0c484a9e(iVar3,param_1 + 8), iVar1 < 0)) {
        return 0;
      }
    }
  }
  return 0xffffbe00;
}


