// FUN_0c544dd0 @ 0xc544dd0  (thumb)

int FUN_0c544dd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x48);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2bc28,0x2cdbb8b4,0x42e);
    iVar4 = -9;
  }
  else {
    iVar1 = FUN_0ca2ac70(*(undefined4 *)(iVar4 + 0x1f8));
    if (iVar1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc2bc54,0x2cdbb8b4,0x433,iVar4,*puVar2);
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
    iVar4 = 0;
  }
  return iVar4;
}


