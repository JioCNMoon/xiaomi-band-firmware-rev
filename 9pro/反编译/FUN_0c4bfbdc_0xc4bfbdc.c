// FUN_0c4bfbdc @ 0xc4bfbdc  (thumb)

void FUN_0c4bfbdc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  for (uVar3 = 0; uVar3 < uRam200edda8; uVar3 = uVar3 + 1) {
    iVar1 = *(int *)(iRam200edda4 + uVar3 * 8);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 8), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1,param_2);
    }
  }
  return;
}


