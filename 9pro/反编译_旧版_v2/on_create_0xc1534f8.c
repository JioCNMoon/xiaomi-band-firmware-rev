// on_create @ 0xc1534f8  (thumb)

undefined4 on_create(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  iVar1 = on_language_changed(param_1,param_2,0);
  if ((iVar1 == 0) &&
     ((uVar5 = *(uint *)(param_2 + 0x30),
      *(int *)(*(int *)(param_2 + 0x18) + 0x28) + uVar5 <=
      *(uint *)(*(int *)(param_2 + 0x18) + 0x24) ||
      (iVar1 = FUN_0c14e1cc(param_1,param_2 + 0x18,param_2), iVar1 == 0)))) {
    puVar6 = *(undefined4 **)(param_2 + 0x2c);
    for (uVar4 = 0; uVar4 != uVar5; uVar4 = uVar4 + 1) {
      puVar2 = (undefined4 *)reset_setting(param_1,param_2,uVar4 | 0x80000000,7);
      uVar3 = puVar6[1];
      *puVar2 = *puVar6;
      puVar2[1] = uVar3;
      puVar6 = puVar6 + 2;
    }
    FUN_0c14ad84(param_1,*(undefined4 *)(param_2 + 0x2c));
    *(undefined4 *)(param_2 + 0x2c) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(byte *)(param_2 + 5) = *(byte *)(param_2 + 5) & 0xf7;
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


