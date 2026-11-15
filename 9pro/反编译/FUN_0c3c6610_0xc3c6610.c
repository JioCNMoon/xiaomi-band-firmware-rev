//  @ 0xc3c6610  (thumb)

uint FUN_0c3c6610(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = iRam200a1dd0;
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar2 = 0;
    if (uRam200a1dd8 <= param_2) {
      param_2 = (uint)uRam200a1dd8;
    }
    for (iVar3 = *(int *)(iRam200a1dd0 + 4);
        (uVar4 = uVar2 & 0xffff, uVar4 < param_2 && (iVar3 != iVar1)); iVar3 = *(int *)(iVar3 + 4))
    {
      *(int *)(param_1 + uVar2 * 4) = iVar3;
      uVar2 = uVar2 + 1;
    }
  }
  return uVar4;
}


