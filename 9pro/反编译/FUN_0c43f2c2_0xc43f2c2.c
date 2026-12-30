// FUN_0c43f2c2 @ 0xc43f2c2  (thumb)

void FUN_0c43f2c2(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = param_1 + 0x24;
  do {
    uVar2 = FUN_0c487f48(*param_1);
    *param_1 = uVar2;
    param_1 = param_1 + 1;
  } while (param_1 != puVar1);
  return;
}


