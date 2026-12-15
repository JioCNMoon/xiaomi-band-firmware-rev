// FUN_0c95c02c @ 0xc95c02c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c95c02c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *apuStack_24 [3];
  uint uStack_4;
  
  if (*(int *)(param_1 + 0xf8) == 0) {
    iVar1 = FUN_0ca6c144(0,param_1 + 0xe8,&UNK_0c95c881,param_1);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,_FUN_0c95c168,iVar1);
    }
  }
  else {
    FUN_0ca4ef40(3,0,_FUN_0c95c160);
  }
  uVar3 = *(uint *)(param_1 + 0x44);
  uStack_4 = uVar3;
  switch(uVar3) {
  case 1:
  case 6:
    iVar1 = *(int *)(param_1 + 0xe0);
    break;
  default:
    FUN_0ca4ef40(3,0,_FUN_0c95c170);
    iVar1 = *(int *)(param_1 + 0xe0);
    uStack_4 = uVar3;
    break;
  case 3:
    iVar1 = *(int *)(param_1 + 0xe0);
    goto joined_r0x0c95c068;
  case 4:
code_r0x0c95c062:
    iVar1 = *(int *)(param_1 + 0xe0);
    uStack_4 = uVar3;
joined_r0x0c95c068:
    uVar2 = _FUN_0c95c160;
    if (iVar1 != 0) goto code_r0x0ca4ef40;
    goto LAB_0c95c0ae;
  case 5:
    if (9 < *(int *)(param_1 + 0x58)) {
      uVar3 = (uint)*(byte *)(param_1 + 0x40);
      if (uVar3 == 0) {
        return;
      }
      goto code_r0x0c95c062;
    }
    uStack_4 = FUN_0ca6c144(0,param_1 + 0xd0,0xc95c029,param_1);
    uVar2 = _FUN_0c95c168;
    goto joined_r0x0c95c114;
  }
  uVar2 = _FUN_0c95c160;
  if (iVar1 == 0) {
LAB_0c95c0ae:
    uStack_4 = FUN_0ca6c144(0,param_1 + 0xd0,0xc95c029,param_1);
    uVar2 = _FUN_0c95c168;
joined_r0x0c95c114:
    _FUN_0c95c168 = uVar2;
    if (uStack_4 == 0) {
      return;
    }
  }
code_r0x0ca4ef40:
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,uVar2,apuStack_24);
  }
  return;
}


