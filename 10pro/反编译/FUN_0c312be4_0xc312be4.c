// FUN_0c312be4 @ 0xc312be4  (thumb)

undefined4 FUN_0c312be4(int param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 4) != 0)) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 4) + 8), pcVar2 != (code *)0x0)) {
    uVar1 = (*pcVar2)();
    return uVar1;
  }
  return 0xffffffea;
}


