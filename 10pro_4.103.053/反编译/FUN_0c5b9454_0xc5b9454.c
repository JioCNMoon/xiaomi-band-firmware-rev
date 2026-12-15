// FUN_0c5b9454 @ 0xc5b9454  (thumb)

undefined4 * FUN_0c5b9454(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  
  puVar4 = &uStack_20;
  FUN_0c5b4c84();
  *param_1 = 0x2cdbed44;
  uVar1 = FUN_0c54f0e0(param_2);
  param_1[7] = uVar1;
  param_1[2] = 0xffffffff;
  uVar1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  param_1[8] = param_2;
  uVar5 = 0;
  puStack_1c = param_1 + 2;
  uStack_20 = 0xc5b9269;
  iVar2 = FUN_0c560fb0(param_1 + 7);
  param_1[6] = iVar2;
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc38a90,0x2cc3898c,*puVar3,uVar1,puVar4,uVar5);
  }
  param_1[0xf] = param_2;
  param_1[0x10] = 0xc5b91b1;
  param_1[0x11] = 0xc5b9049;
  param_1[0x12] = param_1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  return param_1;
}


