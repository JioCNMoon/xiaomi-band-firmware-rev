// FUN_0c076f7e @ 0xc076f7e  (thumb)

int FUN_0c076f7e(byte *param_1,undefined1 param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_11;
  
  if ((int)((uint)*param_1 << 0x1f) < 0) {
    uVar2 = *(uint *)(param_1 + 4);
    param_1 = *(byte **)(param_1 + 8);
  }
  else {
    uVar2 = (uint)(*param_1 >> 1);
    param_1 = param_1 + 1;
  }
  if ((param_3 < uVar2) &&
     (uStack_11 = param_2, iVar1 = FUN_0c076f62(param_1 + param_3,uVar2 - param_3,&uStack_11),
     iVar1 != 0)) {
    iVar1 = iVar1 - (int)param_1;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


