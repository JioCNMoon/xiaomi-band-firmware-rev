// FUN_0c312bc0 @ 0xc312bc0  (thumb)

undefined4 FUN_0c312bc0(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 0x10), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffea;
}


