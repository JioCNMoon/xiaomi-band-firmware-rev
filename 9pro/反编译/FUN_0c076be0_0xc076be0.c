// FUN_0c076be0 @ 0xc076be0  (thumb)

undefined4 FUN_0c076be0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 == (undefined4 *)param_1[4]) {
    uVar1 = (**(code **)(*param_1 + 0x28))();
  }
  else {
    param_1[3] = (int)(puVar2 + 1);
    uVar1 = *puVar2;
  }
  return uVar1;
}


