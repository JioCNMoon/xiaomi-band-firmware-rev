//  @ 0xc3e8b64  (thumb)

undefined4 FUN_0c3e8b64(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined8 uVar3;
  uint uStack_14;
  
  iVar1 = FUN_0c3e7720(param_1,1);
  iVar2 = func_0x0c0ffea4(param_1,2);
  if (iVar2 < 1) {
    iVar1 = *(int *)(iVar1 + 0x24);
  }
  else {
    iVar1 = view_value_get_by_index(param_1,2);
  }
  if ((iVar1 == 0) || (uVar3 = func_0x0c1c4020(iVar1,&uStack_14), (int)uVar3 != 1)) {
    func_0x0c106ea8(param_1);
    func_0x0c106ea8(param_1);
  }
  else {
    func_0x0c107540(param_1,(int)((ulonglong)uVar3 >> 0x20),(uStack_14 << 0xb) >> 0x15,0);
    func_0x0c107540(param_1,extraout_r1,uStack_14 >> 0x15,0);
  }
  return 2;
}


