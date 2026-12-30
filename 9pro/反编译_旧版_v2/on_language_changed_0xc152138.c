// on_language_changed @ 0xc152138  (thumb)

undefined4 on_language_changed(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uStack_14;
  
  uVar3 = (uint)(*(int *)(param_2 + 0x28) * 3) >> 1;
  if ((int)uVar3 < (int)param_3) {
    uVar3 = param_3;
  }
  iVar1 = FUN_0c14e3dc(param_1,*(undefined4 *)(param_2 + 0x2c),uVar3 << 3,&uStack_14);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(uint *)(param_2 + 0x28) = uVar3 + (uStack_14 >> 3);
    *(int *)(param_2 + 0x2c) = iVar1;
    uVar2 = 0;
  }
  return uVar2;
}


