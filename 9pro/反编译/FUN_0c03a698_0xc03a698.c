// FUN_0c03a698 @ 0xc03a698  (thumb)

undefined4 FUN_0c03a698(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0x1c) + 0xc);
  if (pcVar2 == (code *)0x0) {
    uVar1 = 0xffffffda;
  }
  else {
    uVar1 = (*pcVar2)();
  }
  return uVar1;
}


