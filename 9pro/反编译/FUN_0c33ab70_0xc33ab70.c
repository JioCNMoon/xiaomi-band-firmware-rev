// FUN_0c33ab70 @ 0xc33ab70  (thumb)

void FUN_0c33ab70(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  
  iVar1 = iRam200d5494;
  if (iRam200d5494 != 0) {
    for (iVar4 = *(int *)(iRam200d5494 + 4); iVar4 != iVar1; iVar4 = *(int *)(iVar4 + 4)) {
      if ((*(int *)(iVar4 + 0xc) == 0) ||
         (pcVar3 = *(code **)(*(int *)(iVar4 + 0xc) + 0x58), pcVar3 == (code *)0x0)) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c6f8de6,0x2c6fc9f5);
        }
      }
      else {
        (*pcVar3)(*(undefined4 *)(iVar4 + 8),param_1);
      }
    }
  }
  return;
}


