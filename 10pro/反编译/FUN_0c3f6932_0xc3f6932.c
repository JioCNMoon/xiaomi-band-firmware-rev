// FUN_0c3f6932 @ 0xc3f6932  (thumb)

int FUN_0c3f6932(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uStack_24;
  undefined3 uStack_23;
  undefined4 uStack_20;
  uint uStack_1c;
  
  iVar1 = FUN_0c110a98(param_4,0x426,0x1a4);
  if (-1 < iVar1) {
    uStack_20 = param_1[1];
    _uStack_24 = CONCAT31((int3)((uint)*param_1 >> 8),0x19);
    uStack_1c = param_1[2] & 0xffff0000;
    iVar2 = FUN_0c112640(iVar1,&uStack_24,0xc);
    if (iVar2 == 0xc) {
      iVar3 = param_1[3];
      iVar2 = FUN_0c112640(iVar1,param_1[4],iVar3);
      if (iVar3 == iVar2) {
        FUN_0c0f9e48(iVar1);
        return 0;
      }
      FUN_0c0f9e48(iVar1);
    }
    else {
      FUN_0c0f9e48(iVar1);
    }
    iVar1 = -1;
  }
  return iVar1;
}


