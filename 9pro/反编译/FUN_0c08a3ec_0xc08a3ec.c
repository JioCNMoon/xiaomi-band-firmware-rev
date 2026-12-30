// FUN_0c08a3ec @ 0xc08a3ec  (thumb)

undefined4 FUN_0c08a3ec(undefined4 *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(*(int *)*param_1 + 4) + 0x38);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffef;
  }
  else {
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


