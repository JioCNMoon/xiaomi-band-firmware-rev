// check_update_volume @ 0xc3c4add  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void check_update_volume(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = _DAT_0c3c4b30;
  uVar1 = _DAT_0c3c4b2c;
  func_0x0c3c2024(1,_DAT_0c3c4b34,_DAT_0c3c4b2c,0x4b7,_DAT_0c3c4b30,_DAT_0c3c4b2c);
  iVar3 = func_0x0ca57f5c(0x58,1);
  if (iVar3 == 0) {
    func_0x0c3c2048(3,_DAT_0c3c4b38,uVar1,0x4ba,uVar2,uVar1);
    return;
  }
  if (param_2 == 0) {
    func_0x0ca4ef74(3,_DAT_0c3a099c);
    return;
  }
  *(int *)(param_2 + 4) = iVar3;
  return;
}


