// FUN_0c497e80 @ 0xc497e80  (thumb)

void FUN_0c497e80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  
  uVar1 = func_0x0c4349d0();
  iVar2 = iRam200e2940 + iRam200e2950 * 0x20;
  if (*(int *)(iVar2 + 0x14) == 0) {
    FUN_0c06b0e8(3,0x2c7a1236,0x2c7a0f4b,*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14)
                 ,param_2,param_3);
  }
  else {
    FUN_0c497e38();
    pcVar3 = *(code **)(iRam200e2950 * 4 + 0x200e2944);
    if (pcVar3 != (code *)0x0) {
      iVar2 = FUN_0c497d18();
      (*pcVar3)(iVar2 - iRam200e2958);
    }
  }
  (*(code *)0x27f367)(uVar1);
  return;
}


