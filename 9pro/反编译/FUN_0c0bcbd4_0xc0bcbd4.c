// FUN_0c0bcbd4 @ 0xc0bcbd4  (thumb)

uint FUN_0c0bcbd4(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_4 == 0) && (*(uint *)(param_1 + 4) < param_2)) {
    uVar2 = 1;
  }
  else {
    iVar3 = *(int *)(param_1 + 0xc) + -1;
    if (*(uint *)(param_1 + 8) != param_2) {
      FUN_0c2fe1f4(iVar3,param_2,param_2,0,0);
    }
    if (param_4 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0;
      do {
        iVar1 = FUN_0c2ff458(iVar3,param_3 + uVar2,param_4 - uVar2);
        if (iVar1 < 1) {
          return uVar2;
        }
        uVar2 = uVar2 + iVar1;
      } while (uVar2 < param_4);
    }
  }
  return uVar2;
}


