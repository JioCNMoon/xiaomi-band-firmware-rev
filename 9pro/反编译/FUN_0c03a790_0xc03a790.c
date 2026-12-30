// FUN_0c03a790 @ 0xc03a790  (thumb)

undefined4 FUN_0c03a790(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x18) + 0xc);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


