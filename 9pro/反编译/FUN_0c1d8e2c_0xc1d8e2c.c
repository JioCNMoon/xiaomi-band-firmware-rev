// FUN_0c1d8e2c @ 0xc1d8e2c  (thumb)

undefined4 FUN_0c1d8e2c(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if ((param_2 != param_4) && (param_2 <= *(ushort *)(param_1 + 0x30))) {
    uVar3 = 0;
    for (uVar4 = 0; param_2 != uVar4; uVar4 = uVar4 + 1) {
      uVar2 = uVar3 + 1 & 0xffff;
      iVar1 = func_0x0c434c78(*(undefined4 *)(*(int *)(param_1 + 0x24) + uVar2 * 4),0x2c62929c);
      if (iVar1 == 0) {
        uVar2 = uVar3 + 2 & 0xffff;
      }
      uVar3 = uVar2;
    }
    if (*(ushort *)(param_1 + 0x30) != param_2) {
      return *(undefined4 *)(*(int *)(param_1 + 0x24) + uVar3 * 4);
    }
  }
  return 0;
}


