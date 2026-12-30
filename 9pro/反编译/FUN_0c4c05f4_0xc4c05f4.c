// FUN_0c4c05f4 @ 0xc4c05f4  (thumb)

undefined4 FUN_0c4c05f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  uVar1 = FUN_0c4c03cc();
  for (uVar4 = 0; uVar4 < uRam200edda8; uVar4 = uVar4 + 1) {
    iVar2 = *(int *)(iRam200edda4 + uVar4 * 8);
    if ((iVar2 != 0) && (pcVar3 = *(code **)(iVar2 + 0x10), pcVar3 != (code *)0x0)) {
      (*pcVar3)(param_1,0x200aee10,param_3,pcVar3,param_4);
    }
  }
  return uVar1;
}


