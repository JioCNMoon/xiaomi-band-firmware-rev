// setlogmask @ 0xc7e7815  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void setlogmask(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = func_0x0c596998();
  if (iVar1 != 7) {
    return;
  }
  uVar2 = func_0x0c5971f8(param_1);
  iVar1 = func_0x0c596728(uVar2,1);
  if ((*_DAT_0c7e786c != 0) && (iVar3 = *(int *)(*_DAT_0c7e786c + 0x14), iVar3 != 0)) {
    (**(code **)(iVar3 + 0x18))(iVar3,iVar1);
  }
  uVar2 = _DAT_0c7e7874;
  if (iVar1 != 0) {
    uVar2 = _DAT_0c7e7870;
  }
  func_0x0ca4ef40(6,0,_DAT_0c7e7880,_DAT_0c7e787c,_DAT_0c7e7878,uVar2);
  return;
}


