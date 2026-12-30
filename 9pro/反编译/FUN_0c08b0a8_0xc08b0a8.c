// FUN_0c08b0a8 @ 0xc08b0a8  (thumb)

undefined4
FUN_0c08b0a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1 + 1;
  FUN_0c08b070(puVar3,0x200980ec,param_3,param_4,param_4);
  param_1[0x12] = &UNK_0c1096bb;
  param_1[0x13] = &UNK_0c109b93;
  param_1[0x20] = param_2;
  param_1[0x17] = 0x20;
  iVar1 = FUN_0c08a9b8(puVar3,0x80);
  param_1[0x15] = iVar1;
  if (iVar1 == 0) {
    FUN_0c4776c8(puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0c08a8ca(iVar1,param_1[0x17] << 2);
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 1;
    param_1[0x27] = 0;
    param_1[0x28] = 2;
    param_1[0x29] = 0;
    param_1[0x2a] = 0xfa782dcb;
    (*(code *)((undefined4 *)*param_1)[0xe])(*(undefined4 *)*param_1,&UNK_0c109e2b);
    (*(code *)((undefined4 *)*param_1)[0xf])(*(undefined4 *)*param_1,&UNK_0c109e2b);
    uVar2 = 0;
  }
  return uVar2;
}


