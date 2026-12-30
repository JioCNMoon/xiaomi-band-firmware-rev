// FUN_0c14c484 @ 0xc14c484  (thumb)

void FUN_0c14c484(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (*(uint *)(param_3 + 0x30) <= uVar2) break;
    puVar1 = (undefined4 *)(*(int *)(param_3 + 0x2c) + uVar2 * 8);
    uVar2 = uVar2 + 1;
    FUN_0c14c1a0(param_1,puVar1,*puVar1,puVar1[1]);
  }
  FUN_0c14ad54();
  return;
}


