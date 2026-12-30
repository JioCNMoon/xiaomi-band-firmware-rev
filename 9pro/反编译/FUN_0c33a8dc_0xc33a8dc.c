// FUN_0c33a8dc @ 0xc33a8dc  (thumb)

void FUN_0c33a8dc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar1 = iRam200d5494;
  if (iRam200d5494 != 0) {
    for (iVar4 = *(int *)(iRam200d5494 + 4); iVar4 != iVar1; iVar4 = *(int *)(iVar4 + 4)) {
      if ((*(int *)(iVar4 + 0xc) == 0) ||
         (pcVar3 = *(code **)(*(int *)(iVar4 + 0xc) + 0x14), pcVar3 == (code *)0x0)) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c6f8c6c,0x2c6fd2a0);
        }
      }
      else {
        (*pcVar3)(*(undefined4 *)(iVar4 + 8),param_1);
      }
    }
  }
  return;
}


