// FUN_0c2569ae @ 0xc2569ae  (thumb)

int FUN_0c2569ae(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if ((*param_1 == 0xbab1e) && (bVar1 = *(byte *)((int)param_1 + 0x10d), (bVar1 & 4) == 0)) {
    piVar4 = param_1 + 5;
    iVar2 = FUN_0c250508(piVar4);
    if (iVar2 != 0) {
      iVar2 = *(int *)param_1[5];
      FUN_0c250450(piVar4,(int *)param_1[5],bVar1 & 4);
      FUN_0c250508(piVar4);
      uVar3 = FUN_0c26d2a8();
      *param_2 = uVar3;
      return iVar2 + 0xc;
    }
  }
  return 0;
}


