// FUN_0c8a3728 @ 0xc8a3728  (thumb)

uint FUN_0c8a3728(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = iRam200eb200;
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = (uint)uRam200eb208;
  if (param_2 <= uRam200eb208) {
    uVar2 = param_2;
  }
  iVar3 = *(int *)(iRam200eb200 + 4);
  if (uVar2 != 0) {
    if (iRam200eb200 == iVar3) {
      uVar2 = 0;
    }
    else {
      uVar4 = 0;
      piVar5 = (int *)(param_1 + -4);
      while( true ) {
        uVar4 = uVar4 + 1 & 0xffff;
        piVar5 = piVar5 + 1;
        *piVar5 = iVar3;
        iVar3 = *(int *)(iVar3 + 4);
        if (uVar2 == uVar4) break;
        if (iVar1 == iVar3) {
          return uVar4;
        }
      }
    }
  }
  return uVar2;
}


