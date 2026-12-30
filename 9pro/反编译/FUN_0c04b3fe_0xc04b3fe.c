// FUN_0c04b3fe @ 0xc04b3fe  (thumb)

bool FUN_0c04b3fe(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_4;
  for (iVar1 = 2; iVar1 < param_2 + -2; iVar1 = iVar1 + 1) {
    uVar2 = *(byte *)(param_1 + iVar1) + uVar3;
    uVar3 = uVar2 & 0xff;
    param_4 = param_4 + (uVar2 & 0xff) & 0xff;
  }
  if (*(byte *)(param_2 + param_1 + -2) == uVar3) {
    bVar4 = *(byte *)(param_2 + param_1 + -1) == param_4;
  }
  else {
    bVar4 = false;
  }
  return bVar4;
}


