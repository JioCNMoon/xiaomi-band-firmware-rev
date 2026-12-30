// FUN_0c33a930 @ 0xc33a930  (thumb)

void FUN_0c33a930(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = iRam200d5494;
  if (iRam200d5494 != 0) {
    for (iVar3 = *(int *)(iRam200d5494 + 4); iVar3 != iVar1; iVar3 = *(int *)(iVar3 + 4)) {
      if ((*(int *)(iVar3 + 0xc) == 0) ||
         (pcVar4 = *(code **)(*(int *)(iVar3 + 0xc) + 0x3c), pcVar4 == (code *)0x0)) {
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 != 0) {
          FUN_0c06b0e8(3,0x2c6f8c9e,0x2c6fd482);
        }
      }
      else {
        (*pcVar4)(*(undefined4 *)(iVar3 + 8),param_1,param_2,param_3,param_4);
      }
    }
  }
  return;
}


