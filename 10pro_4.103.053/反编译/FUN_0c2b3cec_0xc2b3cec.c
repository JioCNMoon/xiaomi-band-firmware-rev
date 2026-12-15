// FUN_0c2b3cec @ 0xc2b3cec  (thumb)

int FUN_0c2b3cec(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  *param_2 = 0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if ((*param_1 == 0xbab1e) && (bVar1 = *(byte *)((int)param_1 + 0x10d), (bVar1 & 4) == 0)) {
    piVar4 = param_1 + 5;
    iVar2 = FUN_0c2adab0(piVar4);
    if (iVar2 != 0) {
      iVar2 = *(int *)param_1[5];
      FUN_0c2ad9f0(piVar4,(int *)param_1[5],bVar1 & 4);
      FUN_0c2adab0(piVar4);
      uVar3 = FUN_0c2ca57c();
      *param_2 = uVar3;
      return iVar2 + 0xc;
    }
  }
  return 0;
}


