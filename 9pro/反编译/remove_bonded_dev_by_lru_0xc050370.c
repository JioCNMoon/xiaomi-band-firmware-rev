// remove_bonded_dev_by_lru @ 0xc050370  (thumb)

int remove_bonded_dev_by_lru(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uStack_19;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  uStack_18 = *(undefined4 *)(iVar1 + 8);
  uStack_14 = (ushort)*(byte *)(iVar1 + 4);
  uStack_12 = 7;
  uStack_19 = param_2;
  iVar1 = func_0x0c45ea90(*(undefined4 *)(iVar1 + 0xc),&uStack_18,&uStack_19,param_3,param_4);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c5dbef3,iVar1);
  }
  return iVar1;
}


