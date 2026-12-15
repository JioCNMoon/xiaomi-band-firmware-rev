// FUN_0c95c01c @ 0xc95c01c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95c01c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *apuStack_48 [3];
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  uVar2 = _FUN_0c95c174;
  uStack_24 = param_3;
  uStack_20 = param_4;
  if (param_1 == 0) goto code_r0x0ca4ef40;
  if (*(int *)(param_1 + 0xf8) == 0) {
    iVar1 = FUN_0ca6c144(0,param_1 + 0xe8,&UNK_0c95c881,param_1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c95c168,iVar1);
    }
  }
  else {
    FUN_0ca4ef40(3,0,_FUN_0c95c160);
  }
  param_4 = *(uint *)(param_1 + 0x44);
  uVar2 = _FUN_0c95c160;
  switch(param_4) {
  case 1:
  case 6:
    iVar1 = *(int *)(param_1 + 0xe0);
    break;
  default:
    FUN_0ca4ef40(3,0,_FUN_0c95c170);
    iVar1 = *(int *)(param_1 + 0xe0);
    uVar2 = _FUN_0c95c160;
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0xe0);
    goto joined_r0x0c95c068;
  case 4:
code_r0x0c95c062:
    iVar1 = *(int *)(param_1 + 0xe0);
joined_r0x0c95c068:
    if (iVar1 != 0) goto code_r0x0ca4ef40;
    goto LAB_0c95c0ae;
  case 5:
    if (9 < *(int *)(param_1 + 0x58)) {
      param_4 = (uint)*(byte *)(param_1 + 0x40);
      if (param_4 == 0) {
        return;
      }
      goto code_r0x0c95c062;
    }
    param_4 = FUN_0ca6c144(0,param_1 + 0xd0,0xc95c029,param_1);
    uVar2 = _FUN_0c95c168;
    goto joined_r0x0c95c114;
  }
  _FUN_0c95c160 = uVar2;
  if (iVar1 == 0) {
LAB_0c95c0ae:
    param_4 = FUN_0ca6c144(0,param_1 + 0xd0,0xc95c029,param_1);
    uVar2 = _FUN_0c95c168;
joined_r0x0c95c114:
    _FUN_0c95c168 = uVar2;
    if (param_4 == 0) {
      return;
    }
  }
code_r0x0ca4ef40:
  uStack_28 = param_4;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_48[0] = &uStack_28;
    FUN_0c9fbb04(3,0,uVar2,apuStack_48);
  }
  return;
}


