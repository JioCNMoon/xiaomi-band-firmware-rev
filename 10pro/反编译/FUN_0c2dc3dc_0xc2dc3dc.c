// FUN_0c2dc3dc @ 0xc2dc3dc  (thumb)

undefined4 FUN_0c2dc3dc(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(*(int *)*param_1 + 4) + 0x38);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffef;
}


