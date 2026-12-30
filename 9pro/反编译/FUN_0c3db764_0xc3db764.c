// FUN_0c3db764 @ 0xc3db764  (thumb)

int FUN_0c3db764(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  piVar1 = (int *)FUN_0c3db62c();
  if ((piVar1 == (int *)0x0) || (uVar2 = FUN_0c1d7f7a(), uVar2 <= param_3)) {
    iVar3 = 0;
  }
  else {
    iVar3 = piVar1[1];
    while ((iVar3 != 0 && (bVar4 = param_3 != 0, param_3 = param_3 - 1, bVar4))) {
      iVar3 = *(int *)(*piVar1 + iVar3 + 4);
    }
  }
  return iVar3;
}


