// refreshDisplaySize @ 0xc678a75  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 refreshDisplaySize(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = _DAT_0c678b04;
  if (*_DAT_0c678b04 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c678b18,_DAT_0c678b10,_DAT_0c678b0c);
  }
  else if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c678b1c,_DAT_0c678b10,_DAT_0c678b0c);
  }
  else if (param_2 < 5) {
    if (*(int *)(*_DAT_0c678b04 + 0x10) != 0) {
      uVar2 = func_0x0c5f6ed4();
      iVar3 = *(int *)(*piVar1 + 0x10);
      func_0x0c5f6f20(uVar2,0,*(undefined4 *)(iVar3 + param_2 * 0x28),
                      *(undefined4 *)(iVar3 + param_2 * 0x28 + 0xc),0,0,0);
      func_0x0c595e50(uVar2,_DAT_0c678b08,7,
                      *(undefined4 *)(*(int *)(*piVar1 + 0x10) + param_2 * 0x28 + 0x20));
      return uVar2;
    }
    func_0x0ca4ef40(3,0,_DAT_0c678b14,_DAT_0c678b10,_DAT_0c678b0c);
  }
  return 0;
}


