// app_data_update @ 0xc7db3b1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int app_data_update(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_88 [2];
  undefined4 uStack_84;
  undefined1 *puStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [64];
  int iStack_38;
  
  func_0x0c596e18(auStack_78,0,0x58);
  uStack_84 = *(undefined4 *)(*_DAT_0c7db45c + 4);
  iVar1 = *(int *)(*_DAT_0c7db45c + 0x1c);
  uStack_7c = 2;
  auStack_88[0] = param_2;
  puStack_80 = auStack_78;
  (**(code **)(iVar1 + 0x7c))(iVar1,auStack_88);
  uVar2 = func_0x0c909348(_DAT_0c7db460);
  iVar1 = func_0x0c909348(_DAT_0c7db464);
  iVar3 = func_0x0c88ee44(param_1);
  if (((iVar3 != 0) && (func_0x0c88eedc(iVar3,uVar2,_DAT_0c7db468,auStack_78), iStack_38 != 0)) &&
     (iVar1 != 0)) {
    func_0x0c88eedc(iVar3,iVar1,_DAT_0c7db468,iStack_38);
    func_0x0c88eeac(iVar3,1,0xffffff);
    iVar1 = func_0x0c597210(iVar3,1);
    if (iVar1 != 0) {
      iVar4 = func_0x0c596100(iVar1,0,0x12);
      func_0x0c5975c0(iVar1,iVar4 + 6,0);
    }
  }
  return iVar3;
}


