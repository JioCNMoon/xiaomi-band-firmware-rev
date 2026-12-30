// FUN_0c2dc3c4 @ 0xc2dc3c4  (thumb)

undefined4 FUN_0c2dc3c4(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(*(int *)*param_1 + 4) + 0x30);
  if (pcVar2 != (code *)0x0) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffef;
}


