// board_temp @ 0xc7dadfd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int board_temp(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 uStack_80;
  undefined2 uStack_7e;
  undefined2 uStack_7c;
  undefined2 uStack_7a;
  undefined1 *puStack_78;
  undefined2 uStack_74;
  undefined2 uStack_72;
  undefined1 auStack_70 [88];
  
  iVar1 = func_0x0c5965a8();
  if (iVar1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c7dae80,_DAT_0c7dae7c,_DAT_0c7dae78);
  }
  else {
    func_0x0c596e18(auStack_70,0,0x58);
    uStack_7e = 0;
    uStack_74 = 0;
    uStack_72 = 0;
    iVar2 = *(int *)(*_DAT_0c7dae74 + 0x1c);
    uVar3 = *(undefined4 *)(*_DAT_0c7dae74 + 4);
    uStack_7c = (undefined2)uVar3;
    uStack_7a = (undefined2)((uint)uVar3 >> 0x10);
    uStack_80 = param_2;
    puStack_78 = auStack_70;
    (**(code **)(iVar2 + 0x7c))(iVar2,&uStack_80);
    func_0x0c5963e8(iVar1,auStack_70);
    func_0x0c597290(iVar1,9,0,4);
  }
  return iVar1;
}


