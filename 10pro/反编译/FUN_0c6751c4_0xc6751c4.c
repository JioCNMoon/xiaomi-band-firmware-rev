// FUN_0c6751c4 @ 0xc6751c4  (thumb)

int FUN_0c6751c4(int param_1,byte param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar3 = param_1 + 0xc;
  uStack_14 = 0;
  uStack_1c = (uint)param_2;
  uStack_18 = param_3;
  callback(iVar3);
  iVar1 = FUN_0c144230(*(undefined4 *)(param_1 + 0x18),&uStack_1c,0xc,1);
  if (-1 < iVar1) {
    evt_sendconfirm(iVar3);
    return iVar1;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  FUN_0c130d20(7,0x2cc17564,*puVar2);
  evt_sendconfirm(iVar3);
  return iVar1;
}


